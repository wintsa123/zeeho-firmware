// 功能：返回表达式 (param_1 & 0x7fff) >> 7 的值。
// 名称：__gnu_fractsauqq
// 地址：0x420d4a84
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractsauqq(uint param_1)

{
  return (param_1 & 0x7fff) >> 7;
}
