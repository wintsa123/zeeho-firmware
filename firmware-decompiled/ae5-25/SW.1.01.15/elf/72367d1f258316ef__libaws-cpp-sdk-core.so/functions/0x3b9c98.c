// 功能：释放 unique_ptr 对 SSO 凭据客户端的所有权：保存内部指针并把内部指针清空后返回。
// 名称：release
// 地址：0x3b9c98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Internal::SSOCredentialsClient,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> >::release() */

undefined4 __thiscall
std::
unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::
release(unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
        *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
           ::_M_ptr((__uniq_ptr_impl<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                     *)this);
  *puVar2 = 0;
  return uVar1;
}
