// 功能：调用 FUN_0018177a 并返回其结果。
// 名称：_M_valptr
// 地址：0x180e72
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >::_M_valptr()
   const */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::_M_valptr
          (_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *this)

{
  undefined4 uVar1;

  uVar1 = FUN_0018177a(this + 0x10);
  return uVar1;
}
