// 功能：将调用转交给 try_to_wake_up。
// 名称：default_wake_function
// 地址：0xc0434288
// 组件：Linux
// 反编译器：Ghidra 12.2

void default_wake_function(int param_1)

{
  try_to_wake_up(*(undefined4 *)(param_1 + 4));
  return;
}
