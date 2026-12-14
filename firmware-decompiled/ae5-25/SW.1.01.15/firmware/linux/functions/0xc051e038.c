// 功能：按分区起始扇区对齐累计下层限制：取块设备队列 limits 并把分区偏移传给 blk_stack_limits 作为拓扑对齐基准。
// 名称：bdev_stack_limits
// 地址：0xc051e038
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdev_stack_limits(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;

  uVar1 = **(uint **)(param_2 + 0x3c);
  blk_stack_limits(param_1,*(int *)(*(int *)(param_2 + 0x48) + 0x20c) + 0x2f0,param_3 + uVar1,
                   (*(uint **)(param_2 + 0x3c))[1] + param_4 + (uint)CARRY4(param_3,uVar1));
  return;
}
