// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：ft_lzwstate_reset
// 地址：0x4caf4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_lzwstate_reset(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[0xd] = 9;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[0x17] = 0;
  *param_1 = 0;
  return;
}
