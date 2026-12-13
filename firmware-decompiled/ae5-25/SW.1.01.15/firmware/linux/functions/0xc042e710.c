// 功能：将调用转交给 __change_pid。
// 名称：detach_pid
// 地址：0xc042e710
// 组件：Linux
// 反编译器：Ghidra 12.2

void detach_pid(undefined4 param_1,undefined4 param_2)

{
  __change_pid(param_1,param_2,0);
  return;
}
