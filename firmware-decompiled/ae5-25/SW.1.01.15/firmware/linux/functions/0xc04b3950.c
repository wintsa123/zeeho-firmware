// 功能：功能未能确认；可见对 blkdev_ioctl 的调用。
// 名称：block_ioctl
// 地址：0xc04b3950
// 组件：Linux
// 反编译器：Ghidra 12.2

void block_ioctl(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x1c) << 0x14 < 0) {
    uVar1 = *(uint *)(param_1 + 0x20) | 0x40;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x20) & 0xffffffbf;
  }
  blkdev_ioctl(**(int **)(param_1 + 0x8c) + -0x70,uVar1,param_2,param_3);
  return;
}
