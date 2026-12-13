// 功能：功能未能确认；可见使用数据同步屏障的操作。
// 名称：ehci_poll_ASS
// 地址：0x13680
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_poll_ASS(int param_1)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0xb4) != 2) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x1c0) & 0x20;
  DataSynchronizationBarrier(0xf);
  if ((uVar2 * 0x400 != (*(uint *)(*(int *)(param_1 + 0xa8) + 4) & 0x8000)) &&
     (iVar1 = *(int *)(param_1 + 0x9c), *(int *)(param_1 + 0x9c) = iVar1 + 1, iVar1 < 2)) {
    FUN_00010bd4(param_1,0,1);
    return;
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  if (uVar2 == 0) {
    if (*(int *)(param_1 + 0xdc) != 0) {
      uVar2 = *(uint *)(param_1 + 0x1c0) | 0x20;
      *(uint *)(param_1 + 0x1c0) = uVar2;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        **(uint **)(param_1 + 0xa8) = uVar2;
      }
      DataSynchronizationBarrier(0xf);
    }
  }
  else if (*(int *)(param_1 + 0xdc) == 0) {
    FUN_00010bd4(param_1,10,1);
    return;
  }
  return;
}
