// 功能：功能未能确认。
// 名称：default_error_condition
// 地址：0x2644d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_V2::error_category::default_error_condition(int) const */

void std::_V2::error_category::default_error_condition(int param_1)

{
  undefined4 in_r1;
  undefined4 in_r2;

  *(undefined4 *)param_1 = in_r2;
  *(undefined4 *)(param_1 + 4) = in_r1;
  return;
}
