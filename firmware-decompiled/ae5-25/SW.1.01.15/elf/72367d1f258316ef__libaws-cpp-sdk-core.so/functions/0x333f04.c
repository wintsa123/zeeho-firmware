// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
// 地址：0x333f04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<Aws::Client::AWSErrorMarshaller>& std::__get_helper<1u,
   Aws::Deleter<Aws::Client::AWSErrorMarshaller>>(std::_Tuple_impl<1u,
   Aws::Deleter<Aws::Client::AWSErrorMarshaller>>&) */

Deleter * std::__get_helper<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>(_Tuple_impl *param_1)

{
  Deleter *pDVar1;

  pDVar1 = (Deleter *)
           _Tuple_impl<1u,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::_M_head(param_1);
  return pDVar1;
}
