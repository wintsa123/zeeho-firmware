// 功能：对 _Hash_node<string,true> 对象做 std::addressof 并返回地址（pointer_traits 的 pointer_to）。
// 名称：pointer_to
// 地址：0xd1dbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<std::__detail::_Hash_node<std::__cxx11::string,
   true>*>::pointer_to(std::__detail::_Hash_node<std::__cxx11::string, true>&) */

_Hash_node *
std::pointer_traits<std::__detail::_Hash_node<std::__cxx11::string,true>*>::pointer_to
          (_Hash_node *param_1)

{
  _Hash_node *p_Var1;

  p_Var1 = addressof<std::__detail::_Hash_node<std::__cxx11::string,true>>(param_1);
  return p_Var1;
}
