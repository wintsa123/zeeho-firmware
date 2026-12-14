// 功能：获取 AVRCP 浏览目录接口：调用 lib_avbp_ct_browse_file_system 浏览指定文件夹内容。
// 名称：btAPI_AVRCP_CT_BROWSING_GetFolder
// 地址：0x48b34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_BROWSING_GetFolder(int param_1,int param_2)

{
  int iVar1;

  if (DAT_00126c30 != 3) {
    return 0x53;
  }
  iVar1 = lib_avbp_ct_browse_file_system(DAT_00126c2c,param_1 + -1,param_2 + -1,1);
  bw_debug(0,"%s,result:0x%02x","btAPI_AVRCP_CT_BROWSING_GetFolder",iVar1);
  if (iVar1 == 0) {
    browsing_set_state(4);
    return 0x50;
  }
  return 0x51;
}
