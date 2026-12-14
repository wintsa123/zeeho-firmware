// 功能：AVRCP 浏览播放曲目接口：已连接浏览服务时调用 lib_avrcp_controller_play_item_for_scope 播放指定项。
// 名称：btAPI_AVRCP_CT_BROWSING_PlayItem
// 地址：0x487f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_BROWSING_PlayItem(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_00126c30 != 3) {
    return 0x53;
  }
  iVar1 = lib_avrcp_controller_play_item_for_scope(DAT_00126c2c,param_1,0,1);
  bw_debug(0,"%s,result:0x%02x","btAPI_AVRCP_CT_BROWSING_PlayItem",iVar1);
  if (iVar1 == 0) {
    uVar2 = 0x50;
  }
  else {
    uVar2 = 0x51;
  }
  return uVar2;
}
