// 功能：从参数相关的表达式中提取最低位。
// 名称：vt_get_kbd_mode_bit
// 地址：0xc055e56c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vt_get_kbd_mode_bit(int param_1,uint param_2)

{
  return (int)((byte)(&DAT_c0848340)[param_1 * 5] & 0x1f) >> (param_2 & 0xff) & 1;
}
