// 功能：功能未能确认；可见对 MessageSendLater、MessageInQueue 的调用。
// 名称：FUN_00047158
// 地址：0x47158
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00047158(int param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 1) {
    uVar2 = (uint)*(ushort *)(theAPP._0_4_ + 0xbc);
    if ((int)(uVar2 << 0x19) < 0) {
      MessageSendLater(0x39,0,500);
      uVar2 = (uint)*(ushort *)(theAPP._0_4_ + 0xbc);
    }
    if ((((uVar2 & 0xfff) >> 6 & 0xe) != 0) && (iVar1 = MessageInQueue(0x3a), iVar1 == 0)) {
      MessageSendLater(0x3a,0,((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x3ff) >> 7) * 1000 + 200);
    }
    iVar1 = a2dp_sink_get_state();
    if (iVar1 == 5) {
      MessageCancel(0x36);
      return;
    }
  }
  else {
    MessageCancel(0x39);
    if (((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x380) != 0) &&
       (iVar1 = MessageInQueue(0x3a), iVar1 == 0)) {
      MessageSendLater(0x3a,0,((*(ushort *)(theAPP._0_4_ + 0xbc) & 0x3ff) >> 7) * 1000 + 200);
      return;
    }
  }
  return;
}
