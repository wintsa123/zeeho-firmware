// 功能：初始化队列 limits 默认值：设置最大扇区、最大段数、段大小、段边界、最小/对齐 I/O 等字段，形成通用块设备初始限制。
// 名称：blk_set_default_limits
// 地址：0xc051d954
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_set_default_limits(undefined4 *param_1)

{
  param_1[0x12] = 0x80;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[3] = 0xff;
  param_1[6] = 0xff;
  param_1[7] = 0x10000;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0x10000;
  param_1[8] = 0x200;
  param_1[9] = 0x200;
  param_1[0xb] = 0x200;
  return;
}
