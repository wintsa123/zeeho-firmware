// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、strlen、__android_log_print、strtol，使用字符串 "goc_app"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031b40
// 地址：0x31b40
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00031b40(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    sVar3 = strlen(param_2);
  }
  else {
    __android_log_print(4,"goc_app","%s\n","ON_AVRCP_GET_MEDIA_PLAYER_LIST");
    sVar3 = strlen(param_2);
  }
  if (sVar3 == 4) {
    lVar4 = strtol(param_2 + 2,(char **)0x0,10);
    param_2[2] = '\0';
    lVar5 = strtol(param_2,(char **)0x0,10);
    avrcp_get_media_player_list_offset_via_callback
              (param_1,lVar5 - 1U & 0xffff,lVar4 - 1U & 0xffff,send_player_info + 1);
  }
  else {
    avrcp_get_media_player_list(param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00021644("OK");
  return;
}
