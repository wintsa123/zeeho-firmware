// 功能：返回表达式 (param_1 & 0xffff) >> 1 的值。
// 名称：__gnu_satfractuhaha
// 地址：0x420d64b8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractuhaha(uint param_1)

{
  return (param_1 & 0xffff) >> 1;
}
