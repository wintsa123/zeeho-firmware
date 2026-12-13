// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x31c 处的操作。
// 名称：blk_queue_io_min
// 地址：0xc051da7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_io_min(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x314);
  *(uint *)(param_1 + 0x31c) = param_2;
  if (param_2 < uVar1) {
    *(uint *)(param_1 + 0x31c) = uVar1;
    param_2 = uVar1;
  }
  if (param_2 < *(uint *)(param_1 + 0x310)) {
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x310);
  }
  return;
}
