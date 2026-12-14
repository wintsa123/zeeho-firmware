// 功能：取 tuple<ClientBootstrapCallbackData*, default_delete<...>> 第 1 个元素：返回 default_delete 对象。
// 名称：__get_helper<1u,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
// 地址：0x3fd418
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>& std::__get_helper<1u,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>(std::_Tuple_impl<1u,
   std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>&) */

default_delete *
std::__get_helper<1u,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
          (_Tuple_impl *param_1)

{
  default_delete *pdVar1;

  pdVar1 = (default_delete *)
           _Tuple_impl<1u,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>::_M_head
                     (param_1);
  return pdVar1;
}
