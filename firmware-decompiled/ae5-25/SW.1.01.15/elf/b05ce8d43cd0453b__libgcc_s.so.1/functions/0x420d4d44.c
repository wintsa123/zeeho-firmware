// 功能：返回表达式 (param_1 & 0xffff) >> 1 的值。
// 名称：__gnu_fractuhqsa
// 地址：0x420d4d44
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractuhqsa(uint param_1)

{
  return (param_1 & 0xffff) >> 1;
}
