// 功能：调用 _M_valptr 并返回其结果。
// 名称：_M_v
// 地址：0xd05d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::__cxx11::string >::_M_v() */

undefined4 __thiscall
std::__detail::_Hash_node_value_base<std::__cxx11::string>::_M_v
          (_Hash_node_value_base<std::__cxx11::string> *this)

{
  undefined4 uVar1;

  uVar1 = _M_valptr(this);
  return uVar1;
}
