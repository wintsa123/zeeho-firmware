// 功能：功能未能确认；可见对 blk_stack_limits、CARRY4 的调用。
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
