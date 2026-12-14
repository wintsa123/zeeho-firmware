// 功能：取 unique_ptr<string> 内部 tuple 第 0 项，返回 string 裸指针成员地址。
// 名称：__get_helper<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>
// 地址：0x9ee9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* const& std::__get_helper<0u, std::__cxx11::string*,
   std::default_delete<std::__cxx11::string > >(std::_Tuple_impl<0u, std::__cxx11::string*,
   std::default_delete<std::__cxx11::string > > const&) */

string ** std::__get_helper<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>
                    (_Tuple_impl *param_1)

{
  string **ppsVar1;

  ppsVar1 = (string **)
            _Tuple_impl<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>::_M_head
                      (param_1);
  return ppsVar1;
}
