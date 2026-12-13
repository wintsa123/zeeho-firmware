// 功能：功能未能确认；可见对 std::_Rb_tree_header::_M_reset 的调用。
// 名称：FUN_001c6f28
// 地址：0x1c6f28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c6f28(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001c6d74(param_1);
  FUN_001c6d36(param_1,uVar1);
  std::_Rb_tree_header::_M_reset((_Rb_tree_header *)(param_1 + 4));
  return;
}
