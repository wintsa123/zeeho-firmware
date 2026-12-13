// 功能：返回表达式 param_1 >> 0xf | param_2 << 0x11 的值。
// 名称：__gnu_fractdausa
// 地址：0x420d4b8c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractdausa(uint param_1,int param_2)

{
  return param_1 >> 0xf | param_2 << 0x11;
}
