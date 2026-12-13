// 功能：通过过程链接表转发对 std::__get_helper 的调用。
// 名称：__get_helper<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
// 地址：0x30b334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SSOCredentialsClient **
std::
__get_helper<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
          (_Tuple_impl *param_1)

{
  SSOCredentialsClient **ppSVar1;

  ppSVar1 = __get_helper<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                      (param_1);
  return ppSVar1;
}
