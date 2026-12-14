// 功能：实现 __get_helper<0u,std::__cxx11::string&&>：查询、读取或获取所需数据；调用 std::__get_helper<0u, std::__cxx11::string&&>、std::__get_helper<0u,std::__cxx11::string&&>、_M_head，返回处理结果。
// 名称：__get_helper<0u,std::__cxx11::string&&>
// 地址：0x183b4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string& std::__get_helper<0u, std::__cxx11::string&&>(std::_Tuple_impl<0u,
   std::__cxx11::string&&>&) */

string * std::__get_helper<0u,std::__cxx11::string&&>(_Tuple_impl *param_1)

{
  string *psVar1;

  psVar1 = (string *)_Tuple_impl<0u,std::__cxx11::string&&>::_M_head(param_1);
  return psVar1;
}
