// 功能：返回表达式 (param_1 & 0xffffff) >> 8 的值。
// 名称：__gnu_fractsaha2
// 地址：0x420d4a70
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractsaha2(uint param_1)

{
  return (param_1 & 0xffffff) >> 8;
}
