// 功能：返回表达式 param_1 >> (0x1fU - param_2 & 0xff) 的值。
// 名称：FUN_000a4b18
// 地址：0xa4b18
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000a4b18(int param_1,int param_2)

{
  return param_1 >> (0x1fU - param_2 & 0xff);
}
