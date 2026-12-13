// 功能：将调用转交给 __cancel_work。
// 名称：cancel_delayed_work
// 地址：0xc042be70
// 组件：Linux
// 反编译器：Ghidra 12.2

void cancel_delayed_work(undefined4 param_1)

{
  __cancel_work(param_1,1);
  return;
}
