// 功能：_Node_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0x3b2704
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, false,
   true>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::__detail::
_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
::operator->(_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>
             *this)

{
  undefined4 uVar1;

  uVar1 = _Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
          ::_M_valptr(*(_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
                        **)this);
  return uVar1;
}
