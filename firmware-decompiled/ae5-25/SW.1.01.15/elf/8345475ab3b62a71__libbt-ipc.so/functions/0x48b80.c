// 功能：设置 AVRCP 浏览当前文件夹接口：校验 UID 后调用 lib_avbp_ct_change_path 切换目录。
// 名称：btAPI_AVRCP_CT_BROWSING_SetFolder
// 地址：0x48b80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
btAPI_AVRCP_CT_BROWSING_SetFolder
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_00126c30 == 3) {
    iVar2 = mem_is_zero(param_1,8,param_3,3,param_4);
    if (iVar2 == 0) {
      iVar2 = lib_avbp_ct_change_path(DAT_00126c2c,1,param_1);
    }
    else {
      iVar2 = lib_avbp_ct_change_path(DAT_00126c2c,0);
    }
    bw_debug(0,"%s,result:0x%02x","btAPI_AVRCP_CT_BROWSING_SetFolder",iVar2);
    uVar1 = 0x51;
    if (iVar2 == 0) {
      browsing_set_state(4);
      return 0x50;
    }
  }
  else {
    uVar1 = 0x53;
  }
  return uVar1;
}
