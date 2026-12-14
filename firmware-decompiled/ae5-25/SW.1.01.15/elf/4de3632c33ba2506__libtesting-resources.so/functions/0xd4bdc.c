// 功能：从 std::tuple 的第 0 项取出 const string 引用并返回。
// 名称：__get_helper<0u,std::__cxx11::string_const&>
// 地址：0xd4bdc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string const& std::__get_helper<0u, std::__cxx11::string
   const&>(std::_Tuple_impl<0u, std::__cxx11::string const&>&) */

string * std::__get_helper<0u,std::__cxx11::string_const&>(_Tuple_impl *param_1)

{
  string *psVar1;

  psVar1 = (string *)_Tuple_impl<0u,std::__cxx11::string_const&>::_M_head(param_1);
  return psVar1;
}
