// 功能：功能未能确认；可见对 _M_head 的调用。
// 名称：__get_helper<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
// 地址：0x3d17e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Internal::STSCredentialsClient* const& std::__get_helper<0u,
   Aws::Internal::STSCredentialsClient*, Aws::Deleter<Aws::Internal::STSCredentialsClient>
   >(std::_Tuple_impl<0u, Aws::Internal::STSCredentialsClient*,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> > const&) */

STSCredentialsClient **
std::
__get_helper<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
          (_Tuple_impl *param_1)

{
  STSCredentialsClient **ppSVar1;

  ppSVar1 = (STSCredentialsClient **)
            _Tuple_impl<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
            ::_M_head(param_1);
  return ppSVar1;
}
