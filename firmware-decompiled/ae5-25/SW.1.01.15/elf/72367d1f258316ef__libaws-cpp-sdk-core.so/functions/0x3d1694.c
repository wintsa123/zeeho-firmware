// 功能：返回unique_ptr/删除器包装的元组第 1 个元素（Aws::Deleter<Aws::Internal::SSOCredentialsClient>）的引用，供 std::get<1> 从存储元组中取值。
// 名称：__get_helper<1u,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
// 地址：0x3d1694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Deleter<Aws::Internal::SSOCredentialsClient>& std::__get_helper<1u,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient>>(std::_Tuple_impl<1u,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient>>&) */

Deleter * std::__get_helper<1u,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                    (_Tuple_impl *param_1)

{
  Deleter *pDVar1;

  pDVar1 = (Deleter *)
           _Tuple_impl<1u,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::_M_head(param_1);
  return pDVar1;
}
