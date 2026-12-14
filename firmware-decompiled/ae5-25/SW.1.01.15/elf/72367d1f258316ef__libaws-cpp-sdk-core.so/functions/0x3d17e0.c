// 功能：取 __get_helper 模板中第 0 个元素（Aws::Internal::STSCredentialsClient*）的引用；该元组保存对象指针与删除器 Aws::Deleter<Aws::Internal::STSCredentialsClient>，用于 unique_ptr 的底层访问。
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
