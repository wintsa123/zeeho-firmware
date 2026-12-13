// 功能：功能未能确认；可见函数指针操作。
// 名称：default_error_condition
// 地址：0x41cbb0a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::error_code::default_error_condition() const */

void std::error_code::default_error_condition(void)

{
  int in_r1;

  (**(code **)(**(int **)(in_r1 + 4) + 0x14))();
  return;
}
