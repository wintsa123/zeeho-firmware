// 功能：通过过程链接表转发对 std::__detail::_Hashtable_alloc::_M_allocate_node 的调用。
// 名称：_M_allocate_node<std::__cxx11::string,std::__cxx11::string>
// 地址：0x30f0a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
::_M_allocate_node<std::__cxx11::string,std::__cxx11::string>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
           *this,string *param_1,string *param_2)

{
  _Hash_node *p_Var1;

  p_Var1 = _M_allocate_node<std::__cxx11::string,std::__cxx11::string>(this,param_1,param_2);
  return p_Var1;
}
