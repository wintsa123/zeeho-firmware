// 功能：构造 _Hash_node 对象。
// 名称：_Hash_node
// 地址：0x3c78a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node<std::pair<std::__cxx11::string const, std::__cxx11::string >,
   true>::_Hash_node() */

_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true> * __thiscall
std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>::
_Hash_node(_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true> *this)

{
  _Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
  _Hash_node_value_base
            ((_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             this);
  return this;
}
