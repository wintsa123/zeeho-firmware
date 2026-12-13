// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>&>
// 地址：0xc8bb8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::__uniq_ptr_impl<std::__cxx11::string,
   std::default_delete<std::__cxx11::string > >&>::type&&
   std::move<std::__uniq_ptr_impl<std::__cxx11::string, std::default_delete<std::__cxx11::string >
   >&>(std::__uniq_ptr_impl<std::__cxx11::string, std::default_delete<std::__cxx11::string > >&) */

type * std::
       move<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>&>
                 (__uniq_ptr_impl *param_1)

{
  return (type *)param_1;
}
