// 功能：通过过程链接表转发对 std::_Tuple_impl::_Tuple_impl 的调用。
// 名称：_Tuple_impl
// 地址：0x93e2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::_Tuple_impl
          (_Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>> *this,
          _Tuple_impl *param_1)

{
  _Tuple_impl(this,param_1);
  return;
}
