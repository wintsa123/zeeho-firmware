// 功能：构造 _Hash_node_value_base 对象。
// 名称：_Hash_node_value_base
// 地址：0x3cd882
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> > >::_Hash_node_value_base() */

_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
* __thiscall
std::__detail::
_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
::_Hash_node_value_base
          (_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
           *this)

{
  _Hash_node_base::_Hash_node_base((_Hash_node_base *)this);
  return this;
}
