// 功能：返回表达式 param_1 >> 0x18 | param_2 << 8 的值。
// 名称：__gnu_fractdaha2
// 地址：0x420d4b58
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractdaha2(uint param_1,int param_2)

{
  return param_1 >> 0x18 | param_2 << 8;
}
