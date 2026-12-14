// 功能：用标准分配器构造 SSO Bearer 令牌提供器共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Auth::SSOBearerTokenProvider,std::allocator<Aws::Auth::SSOBearerTokenProvider>>
// 地址：0x3ba168
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::SSOBearerTokenProvider>
   std::allocate_shared<Aws::Auth::SSOBearerTokenProvider,
   std::allocator<Aws::Auth::SSOBearerTokenProvider>>(std::allocator<Aws::Auth::SSOBearerTokenProvider>
   const&) */

allocator *
std::
allocate_shared<Aws::Auth::SSOBearerTokenProvider,std::allocator<Aws::Auth::SSOBearerTokenProvider>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Auth::SSOBearerTokenProvider>::
  shared_ptr<std::allocator<Aws::Auth::SSOBearerTokenProvider>>
            ((shared_ptr<Aws::Auth::SSOBearerTokenProvider> *)param_1,in_r1);
  return param_1;
}
