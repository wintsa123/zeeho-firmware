// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl
// 地址：0x96ee4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
__uniq_ptr_impl(__uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                *this,stringstream *param_1)

{
  __uniq_ptr_impl(this,param_1);
  return;
}
