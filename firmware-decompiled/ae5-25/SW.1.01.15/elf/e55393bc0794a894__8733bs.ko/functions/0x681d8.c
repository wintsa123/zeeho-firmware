// 功能：判断是否为 alpha。
// 名称：is_alpha
// 地址：0x681d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool is_alpha(byte param_1)

{
  return (byte)((param_1 & 0xdf) + 0xbf) < 0x1a;
}
