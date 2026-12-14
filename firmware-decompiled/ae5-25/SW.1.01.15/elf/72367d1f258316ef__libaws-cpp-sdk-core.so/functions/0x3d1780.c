// 功能：取 __get_helper 模板中第 0 个元素（Aws::Internal::SSOCredentialsClient*）的引用；该元组保存对象指针与删除器 Aws::Deleter<Aws::Internal::SSOCredentialsClient>，用于 unique_ptr 的底层访问。
// 名称：__get_helper<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
// 地址：0x3d1780
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Internal::SSOCredentialsClient* const& std::__get_helper<0u,
   Aws::Internal::SSOCredentialsClient*, Aws::Deleter<Aws::Internal::SSOCredentialsClient>
   >(std::_Tuple_impl<0u, Aws::Internal::SSOCredentialsClient*,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> > const&) */

SSOCredentialsClient **
std::
__get_helper<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
          (_Tuple_impl *param_1)

{
  SSOCredentialsClient **ppSVar1;

  ppSVar1 = (SSOCredentialsClient **)
            _Tuple_impl<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
            ::_M_head(param_1);
  return ppSVar1;
}
