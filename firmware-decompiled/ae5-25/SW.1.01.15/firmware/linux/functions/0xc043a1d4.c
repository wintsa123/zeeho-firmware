// 功能：功能未能确认；可见对 default_wake_function 的调用。
// 名称：woken_wake_function
// 地址：0xc043a1d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void woken_wake_function(uint *param_1)

{
  *param_1 = *param_1 | 2;
  default_wake_function();
  return;
}
