// 功能：将调用转交给 __wake_up。
// 名称：con_unthrottle
// 地址：0xc055fb2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void con_unthrottle(int param_1)

{
  __wake_up(*(int *)(param_1 + 0x168) + 0x170,1,1,0);
  return;
}
