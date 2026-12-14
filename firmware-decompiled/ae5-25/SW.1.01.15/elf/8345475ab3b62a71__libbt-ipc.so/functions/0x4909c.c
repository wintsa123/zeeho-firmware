// 功能：拉取 AVRCP 封面图片：检查文件存在与句柄，连接远端后调用 lib_bip_pull_cover_art 并记录状态。
// 名称：coverart_pull_image
// 地址：0x4909c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void coverart_pull_image(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = DAT_00126c48;
  if (param_1 == (char *)0x0) {
    return;
  }
  strcpy(&DAT_00126d68,&DAT_00126c68);
  strcat(&DAT_00126d68,param_1);
  sVar1 = strlen(&DAT_00126d68);
  *(undefined4 *)(&DAT_00126d68 + sVar1) = 0x67706a2e;
  (&DAT_00126d6c)[sVar1] = 0;
  uVar2 = jpeg_sanity_check(&DAT_00126d68);
  bw_debug(0,"%s,stat:%u,handle:%s,exist:%d","coverart_pull_image",iVar3,param_1,uVar2);
  DAT_00126d68 = 0;
  strcat(&DAT_00126d68,&DAT_00126c68);
  strcat(&DAT_00126d68,param_1);
  sVar1 = strlen(&DAT_00126d68);
  *(undefined4 *)(&DAT_00126d68 + sVar1) = 0x67706a2e;
  (&DAT_00126d6c)[sVar1] = 0;
  iVar3 = jpeg_sanity_check(&DAT_00126d68);
  if (iVar3 != 0) {
    AT_INDICATE_AVRC_COVERART_HANDLE(&DAT_00126c4c,&DAT_00126c68,param_1);
    return;
  }
  if (DAT_00126c48 == 1) {
    coverart_connect_remote();
    return;
  }
  if (DAT_00126c48 == 3) {
    MessageCancel(0x3e);
    iVar3 = lib_bip_pull_cover_art(param_1);
    if (iVar3 != 0) {
      strcpy(&DAT_00126c54,param_1);
      coverart_set_state(4);
      return;
    }
  }
  return;
}
