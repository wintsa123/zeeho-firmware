// 功能：功能未能确认；可见对 std::_Rb_tree_decrement 的调用。
// 名称：FUN_001c4d6a
// 地址：0x1c4d6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c4d6a(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_decrement((_Rb_tree_node_base *)*param_1);
  *param_1 = uVar1;
  return param_1;
}
