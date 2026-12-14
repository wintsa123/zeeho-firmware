// 功能：实现 __get_helper<1u,std::__future_base::_Result_base::_Deleter>：查询、读取或获取所需数据；调用 std::__get_helper<1u, std::__future_base::_Result_base::_Deleter>、std::__get_helper<1u,std::__future_base::_Result_base::_Deleter>、_M_head，返回处理结果。
// 名称：__get_helper<1u,std::__future_base::_Result_base::_Deleter>
// 地址：0x181792
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result_base::_Deleter& std::__get_helper<1u,
   std::__future_base::_Result_base::_Deleter>(std::_Tuple_impl<1u,
   std::__future_base::_Result_base::_Deleter>&) */

_Deleter * std::__get_helper<1u,std::__future_base::_Result_base::_Deleter>(_Tuple_impl *param_1)

{
  _Deleter *p_Var1;

  p_Var1 = (_Deleter *)_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::_M_head(param_1);
  return p_Var1;
}
