// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：ehci_disable_PSE
// 地址：0x1017c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_disable_PSE(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x1c0) & 0xffffffef;
  *(uint *)(param_1 + 0x1c0) = uVar1;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    **(uint **)(param_1 + 0xa8) = uVar1;
  }
  DataSynchronizationBarrier(0xf);
  return;
}
