// 功能：功能未能确认；可见对 std::_Rb_tree_header::_Rb_tree_header 的调用。
// 名称：FUN_001c4ea0
// 地址：0x1c4ea0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001c4ea0(int param_1)

{
  FUN_001c6cf2(param_1);
  FUN_001c6d0a(param_1);
  std::_Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(param_1 + 4));
  return param_1;
}
