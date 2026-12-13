// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::S3::Endpoint::S3EndpointProvider>
// 地址：0x1bc524
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Endpoint::S3EndpointProvider>::
destroy<Aws::S3::Endpoint::S3EndpointProvider>
          (new_allocator<Aws::S3::Endpoint::S3EndpointProvider> *this,S3EndpointProvider *param_1)

{
  destroy<Aws::S3::Endpoint::S3EndpointProvider>(this,param_1);
  return;
}
