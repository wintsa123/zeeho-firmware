// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<std::_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>&>
// 地址：0x17e5b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<std::_Tuple_impl<1u, std::__future_base::_Result_base::_Deleter>&>::type&&
   std::move<std::_Tuple_impl<1u, std::__future_base::_Result_base::_Deleter>&>(std::_Tuple_impl<1u,
   std::__future_base::_Result_base::_Deleter>&) */

type * std::move<std::_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>&>
                 (_Tuple_impl *param_1)

{
  return (type *)param_1;
}
