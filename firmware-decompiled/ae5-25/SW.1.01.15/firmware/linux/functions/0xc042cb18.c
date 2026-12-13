// 功能：将调用转交给 __cancel_work。
// 名称：cancel_work
// 地址：0xc042cb18
// 组件：Linux
// 反编译器：Ghidra 12.2

void cancel_work(undefined4 param_1)

{
  __cancel_work(param_1,0);
  return;
}
