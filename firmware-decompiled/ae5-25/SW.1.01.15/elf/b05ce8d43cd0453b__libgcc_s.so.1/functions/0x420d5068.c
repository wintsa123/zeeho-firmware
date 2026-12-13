// 功能：返回表达式 param_1 >> 0x19 | param_2 << 7 的值。
// 名称：__gnu_fractudaha
// 地址：0x420d5068
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractudaha(uint param_1,int param_2)

{
  return param_1 >> 0x19 | param_2 << 7;
}
