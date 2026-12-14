// 功能：块设备 ioctl 入口：根据文件是否以独占方式打开（FMODE_EXCL）调整标志，取 file->private_data 的 bdev 后交给 blkdev_ioctl 处理命令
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
