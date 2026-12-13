// 功能：返回表达式 (param_1 >> 4) * 10 + (param_1 & 0xf) 的值。
// 名称：_bcd2bin
// 地址：0xc0536388
// 组件：Linux
// 反编译器：Ghidra 12.2

int _bcd2bin(uint param_1)

{
  return (param_1 >> 4) * 10 + (param_1 & 0xf);
}
