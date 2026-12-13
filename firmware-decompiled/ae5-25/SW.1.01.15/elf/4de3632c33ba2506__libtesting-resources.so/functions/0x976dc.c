// 功能：通过过程链接表转发对 std::_Tuple_impl::_M_assign 的调用。
// 名称：_M_assign<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>
// 地址：0x976dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::
_M_assign<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>
          (_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *this,
          _Tuple_impl *param_1)

{
  _M_assign<std::__cxx11::string*,std::default_delete<std::__cxx11::string>>(this,param_1);
  return;
}
