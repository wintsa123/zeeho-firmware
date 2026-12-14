// 功能：返回哈希节点 _Hash_node_value_base<std::pair<std::string const, std::string >> 中 _M_storage._M_value 的const 地址（即 pair<哈希表> 的存储位置）。
// 名称：_M_valptr
// 地址：0x3cde5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<std::__cxx11::string const, std::__cxx11::string >
   >::_M_valptr() const */

undefined4 __thiscall
std::__detail::_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
_M_valptr(_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_buffer<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
          _M_ptr((__aligned_buffer<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 (this + 4));
  return uVar1;
}
