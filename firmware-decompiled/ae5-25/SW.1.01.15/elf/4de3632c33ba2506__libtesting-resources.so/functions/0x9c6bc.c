// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>
// 地址：0x9c6bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string ** std::__get_helper<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>
                    (_Tuple_impl *param_1)

{
  string **ppsVar1;

  ppsVar1 = __get_helper<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>
                      (param_1);
  return ppsVar1;
}
