// 功能：用标准分配器构造 SSO 凭据提供器共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Auth::SSOCredentialsProvider,std::allocator<Aws::Auth::SSOCredentialsProvider>>
// 地址：0x3b96ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::SSOCredentialsProvider>
   std::allocate_shared<Aws::Auth::SSOCredentialsProvider,
   std::allocator<Aws::Auth::SSOCredentialsProvider>>(std::allocator<Aws::Auth::SSOCredentialsProvider>
   const&) */

allocator *
std::
allocate_shared<Aws::Auth::SSOCredentialsProvider,std::allocator<Aws::Auth::SSOCredentialsProvider>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Auth::SSOCredentialsProvider>::
  shared_ptr<std::allocator<Aws::Auth::SSOCredentialsProvider>>
            ((shared_ptr<Aws::Auth::SSOCredentialsProvider> *)param_1,in_r1);
  return param_1;
}
