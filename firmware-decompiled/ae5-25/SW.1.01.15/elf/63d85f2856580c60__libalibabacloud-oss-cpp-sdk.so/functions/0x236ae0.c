// 功能：实现 _M_create_nodes：初始化、分配或创建对象并建立所需关联；调用 _M_allocate_node，包含循环遍历。
// 名称：_M_create_nodes
// 地址：0x236ae0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >
   >::_M_create_nodes(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**) */

void __thiscall
std::
_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
::_M_create_nodes(_Deque_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>
                  *this,_StateSeq **param_1,_StateSeq **param_2)

{
  _StateSeq *p_Var1;
  _StateSeq **local_c;

  for (local_c = param_1; local_c < param_2; local_c = local_c + 1) {
    p_Var1 = (_StateSeq *)_M_allocate_node(this);
    *local_c = p_Var1;
  }
  return;
}
