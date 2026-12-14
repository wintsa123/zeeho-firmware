// 功能：实现 ehci_iaa_watchdog：处理相关业务逻辑；调用 DataSynchronizationBarrier、FUN_00014ca0，根据条件分支处理，读写参数对象字段。
// 名称：ehci_iaa_watchdog
// 地址：0x14cd4
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_iaa_watchdog(int param_1)

{
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0xb8) << 0x1c)) || (*(int *)(param_1 + 0xb4) != 2)) {
    return;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  if (((*(int *)(*(int *)(param_1 + 0xa8) + 4) << 0x1a < 0) ||
      (-1 < **(int **)(param_1 + 0xa8) << 0x19)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a))) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0xa8) + 4) = 0x20;
    FUN_00014ca0();
  }
  else {
    FUN_00014ca0();
  }
  return;
}
