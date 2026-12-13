// 功能：调用 _M_valptr 并返回其结果。
// 名称：_M_v
// 地址：0x3be4a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node_value_base<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> > >::_M_v() */

undefined4 __thiscall
std::__detail::
_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
::_M_v(_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
       *this)

{
  undefined4 uVar1;

  uVar1 = _M_valptr(this);
  return uVar1;
}
