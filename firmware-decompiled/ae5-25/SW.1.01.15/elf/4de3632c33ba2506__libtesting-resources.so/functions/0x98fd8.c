// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>&>
// 地址：0x98fd8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>&>
                 (__uniq_ptr_impl *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>&>
                     (param_1);
  return ptVar1;
}
