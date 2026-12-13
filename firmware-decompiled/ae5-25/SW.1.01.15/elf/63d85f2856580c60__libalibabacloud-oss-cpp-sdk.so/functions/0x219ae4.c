// 功能：调用 FUN_00219e7e 并返回其结果。
// 名称：_M_valptr
// 地址：0x219ae4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<unsigned long long>::_M_valptr() */

undefined4 __thiscall
std::_Rb_tree_node<unsigned_long_long>::_M_valptr(_Rb_tree_node<unsigned_long_long> *this)

{
  undefined4 uVar1;

  uVar1 = FUN_00219e7e(this + 0x10);
  return uVar1;
}
