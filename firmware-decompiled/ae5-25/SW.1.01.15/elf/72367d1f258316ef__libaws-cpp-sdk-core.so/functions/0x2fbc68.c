// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
// 地址：0x2fbc68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Http::CurlHttpClient>>::
     construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
               (allocator *param_1,CurlHttpClient *param_2,ClientConfiguration *param_3)

{
  construct<Aws::Http::CurlHttpClient,Aws::Client::ClientConfiguration_const&>
            (param_1,param_2,param_3);
  return;
}
