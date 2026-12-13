// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::operator= 的调用。
// 名称：operator=
// 地址：0x9ba38
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::operator=
          (__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this,
          __uniq_ptr_impl *param_1)

{
  operator=(this,param_1);
  return;
}
