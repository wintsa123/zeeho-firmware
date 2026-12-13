// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<1u,Aws::Deleter<std::thread>>
// 地址：0x2f9a04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<std::thread>& std::__get_helper<1u, Aws::Deleter<std::thread>>(std::_Tuple_impl<1u,
   Aws::Deleter<std::thread>>&) */

Deleter * std::__get_helper<1u,Aws::Deleter<std::thread>>(_Tuple_impl *param_1)

{
  Deleter *pDVar1;

  pDVar1 = (Deleter *)_Tuple_impl<1u,Aws::Deleter<std::thread>>::_M_head(param_1);
  return pDVar1;
}
