// 功能：实现 __get_helper<0u,long_const&>：查询、读取或获取所需数据；调用 std::__get_helper<0u, long const&>、std::__get_helper<0u,long_const&>、_M_head，返回处理结果。
// 名称：__get_helper<0u,long_const&>
// 地址：0x249344
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long const& std::__get_helper<0u, long const&>(std::_Tuple_impl<0u, long const&>&) */

long * std::__get_helper<0u,long_const&>(_Tuple_impl *param_1)

{
  long *plVar1;

  plVar1 = (long *)_Tuple_impl<0u,long_const&>::_M_head(param_1);
  return plVar1;
}
