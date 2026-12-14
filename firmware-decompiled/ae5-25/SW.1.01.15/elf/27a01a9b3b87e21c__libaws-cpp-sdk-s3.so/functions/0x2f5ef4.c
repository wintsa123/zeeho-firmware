// 功能：实现 _M_valptr：处理相关业务逻辑；调用 _M_ptr。
// 名称：_M_valptr
// 地址：0x2f5ef4
// 组件：libaws-cpp-sdk-s3.so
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
