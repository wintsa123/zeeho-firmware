// 功能：返回 std::set<string> 红黑树结点的 const string 值指针。
// 名称：_M_valptr
// 地址：0xd01b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::__cxx11::string >::_M_valptr() const */

undefined4 __thiscall
std::_Rb_tree_node<std::__cxx11::string>::_M_valptr(_Rb_tree_node<std::__cxx11::string> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_membuf<std::__cxx11::string>::_M_ptr
                    ((__aligned_membuf<std::__cxx11::string> *)(this + 0x10));
  return uVar1;
}
