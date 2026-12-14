// 功能：实现 default_error_condition：输出日志或调试信息；调用 std::_V2::error_category::default_error_condition，读写参数对象字段，返回处理结果。
// 名称：default_error_condition
// 地址：0x41cbae6c
// 组件：libstdc++.so.6.0.28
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
