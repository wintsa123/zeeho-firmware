// 功能：把 shared_ptr<const ICredentialsProvider> 向上转换为 shared_ptr<const CredentialsProvider>：取裸指针后与同一控制块构造别名 shared_ptr，共享引用计数。
// 名称：static_pointer_cast<Aws::Crt::Auth::CredentialsProvider_const,Aws::Crt::Auth::ICredentialsProvider_const>
// 地址：0x3ee53e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Crt::Auth::CredentialsProvider const>
   std::static_pointer_cast<Aws::Crt::Auth::CredentialsProvider const,
   Aws::Crt::Auth::ICredentialsProvider const>(std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider
   const> const&) */

shared_ptr *
std::
static_pointer_cast<Aws::Crt::Auth::CredentialsProvider_const,Aws::Crt::Auth::ICredentialsProvider_const>
          (shared_ptr *param_1)

{
  CredentialsProvider *pCVar1;
  __shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const,(__gnu_cxx::_Lock_policy)2> *in_r1;

  pCVar1 = (CredentialsProvider *)
           __shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const,(__gnu_cxx::_Lock_policy)2>::get
                     (in_r1);
  shared_ptr<Aws::Crt::Auth::CredentialsProvider_const>::
  shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>
            ((shared_ptr<Aws::Crt::Auth::CredentialsProvider_const> *)param_1,(shared_ptr *)in_r1,
             pCVar1);
  return param_1;
}
