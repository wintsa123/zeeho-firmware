// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>>
// 地址：0x9740c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>>
               (__uniq_ptr_impl *param_1,__uniq_ptr_impl *param_2)

{
  swap<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>>
            (param_1,param_2);
  return;
}
