// 功能：为栈叠块设备初始化宽松 limits：将各项上限设为可接受下层设备的最大值，关闭需由下层继承的约束，供后续 blk_stack_limits 合并。
// 名称：blk_set_stacking_limits
// 地址：0xc051d994
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_set_stacking_limits(undefined4 *param_1)

{
  param_1[0x12] = 0xffff;
  param_1[0x13] = 0x1010000;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[8] = 0x200;
  param_1[9] = 0x200;
  param_1[0xb] = 0x200;
  return;
}
