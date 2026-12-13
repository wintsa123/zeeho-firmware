// 功能：构造 _Hash_node_value_base 对象。
// 名称：_Hash_node_value_base
// 地址：0x2ed32c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<std::__cxx11::string const, std::__cxx11::string >
   >::_Hash_node_value_base() */

_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>> * __thiscall
std::__detail::_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
_Hash_node_value_base
          (_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *this)

{
  _Hash_node_base::_Hash_node_base((_Hash_node_base *)this);
  return this;
}
