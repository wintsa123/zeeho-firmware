// 功能：将调用转交给 single_open。
// 名称：softirqs_open
// 地址：0xc04c9c64
// 组件：Linux
// 反编译器：Ghidra 12.2

void softirqs_open(undefined4 param_1,undefined4 param_2)

{
  single_open(param_2,0xc04c9c75,0);
  return;
}
