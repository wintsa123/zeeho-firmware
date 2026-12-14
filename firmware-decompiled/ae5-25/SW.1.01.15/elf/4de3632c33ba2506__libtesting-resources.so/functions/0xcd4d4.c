// 功能：从 unique_ptr<const string> 的内部元组第 0 项取出 const string* 指针并返回 const 引用。
// 名称：__get_helper<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>
// 地址：0xcd4d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string const* const& std::__get_helper<0u, std::__cxx11::string const*,
   std::default_delete<std::__cxx11::string const> >(std::_Tuple_impl<0u, std::__cxx11::string
   const*, std::default_delete<std::__cxx11::string const> > const&) */

string ** std::
          __get_helper<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>
                    (_Tuple_impl *param_1)

{
  string **ppsVar1;

  ppsVar1 = (string **)
            _Tuple_impl<0u,std::__cxx11::string_const*,std::default_delete<std::__cxx11::string_const>>
            ::_M_head(param_1);
  return ppsVar1;
}
