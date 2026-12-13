// 功能：功能未能确认；可见对 app_is_profile_enabled、MessageInQueue 的调用。
// 名称：btAPI_AVRCP_CT_Get_TRACK_Status
// 地址：0x47a7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_Get_TRACK_Status(void)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = app_is_profile_enabled(0x20);
  if ((iVar2 != 0) && (DAT_001265a8 != 1)) {
    return 0x53;
  }
  if (((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x380) != 0) &&
     (iVar2 = MessageInQueue(0x3a), iVar2 == 0)) {
    MessageSendLater(0x3a,0,((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x3ff) >> 7) * 1000 + 200);
  }
  uVar1 = avrcp_ct_perform_operation(0x20);
  return uVar1;
}
