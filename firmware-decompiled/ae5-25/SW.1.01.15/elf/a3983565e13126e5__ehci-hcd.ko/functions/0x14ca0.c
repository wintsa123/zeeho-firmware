// 功能：功能未能确认；可见对 DataSynchronizationBarrier、end_unlink_async 的调用。
// 名称：FUN_00014ca0
// 地址：0x14ca0
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_00014ca0(int param_1)

{
  if (((int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1d) < 0) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x1c5) << 0x1a))) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0xc0) + 4)
    ;
  }
  *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xf7;
  end_unlink_async();
  return;
}
