// 功能：返回表达式 (param_1 & 0x7fffffff) >> 0xf 的值。
// 名称：__gnu_fractdauhq
// 地址：0x420d4b70
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractdauhq(uint param_1)

{
  return (param_1 & 0x7fffffff) >> 0xf;
}
