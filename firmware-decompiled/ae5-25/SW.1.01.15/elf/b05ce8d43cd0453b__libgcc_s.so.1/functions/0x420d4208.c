// 功能：返回表达式 param_1 >> (param_2 & 0xff) 的值。
// 名称：__gnu_ashrsa3
// 地址：0x420d4208
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_ashrsa3(int param_1,uint param_2)

{
  return param_1 >> (param_2 & 0xff);
}
