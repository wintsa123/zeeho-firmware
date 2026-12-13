// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,Aws::Client::ClientConfiguration_const&>
// 地址：0x31f5fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Http::CurlHttpClient> std::allocate_shared<Aws::Http::CurlHttpClient,
   std::allocator<Aws::Http::CurlHttpClient>, Aws::Client::ClientConfiguration
   const&>(std::allocator<Aws::Http::CurlHttpClient> const&, Aws::Client::ClientConfiguration
   const&) */

allocator *
std::
allocate_shared<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,Aws::Client::ClientConfiguration_const&>
          (allocator *param_1,ClientConfiguration *param_2)

{
  ClientConfiguration *pCVar1;
  type *in_r2;

  pCVar1 = forward<Aws::Client::ClientConfiguration_const&>(in_r2);
  shared_ptr<Aws::Http::CurlHttpClient>::
  shared_ptr<std::allocator<Aws::Http::CurlHttpClient>,Aws::Client::ClientConfiguration_const&>
            ((shared_ptr<Aws::Http::CurlHttpClient> *)param_1,param_2,pCVar1);
  return param_1;
}
