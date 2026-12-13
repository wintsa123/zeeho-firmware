// 功能：交换两个值。
// 名称：swap<std::__cxx11::string,std::default_delete<std::__cxx11::string>>
// 地址：0xbea62
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::swap<std::__cxx11::string, std::default_delete<std::__cxx11::string >
   >(std::unique_ptr<std::__cxx11::string, std::default_delete<std::__cxx11::string > >&,
   std::unique_ptr<std::__cxx11::string, std::default_delete<std::__cxx11::string > >&) */

void std::swap<std::__cxx11::string,std::default_delete<std::__cxx11::string>>
               (unique_ptr *param_1,unique_ptr *param_2)

{
  unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::swap
            ((unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)param_1,
             param_2);
  return;
}
