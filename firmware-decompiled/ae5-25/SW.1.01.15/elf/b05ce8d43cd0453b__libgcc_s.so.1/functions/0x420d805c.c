// 功能：返回表达式 (param_1 & 0xffff) >> 8 的值。
// 名称：__gnu_fractunsuhaqi
// 地址：0x420d805c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractunsuhaqi(uint param_1)

{
  return (param_1 & 0xffff) >> 8;
}
