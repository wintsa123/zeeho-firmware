// 功能：判断是否为 decimal。
// 名称：is_decimal
// 地址：0x681aa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool is_decimal(char param_1)

{
  return (byte)(param_1 - 0x30U) < 10;
}
