// 功能：判断是否为 decimal。
// 名称：is_decimal
// 地址：0x698f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool is_decimal(char param_1)

{
  return (byte)(param_1 - 0x30U) < 10;
}
