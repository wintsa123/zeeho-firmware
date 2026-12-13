// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Endpoint::S3EndpointProvider>
// 地址：0x304c04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>
   >::construct<Aws::S3::Endpoint::S3EndpointProvider>(std::allocator<Aws::S3::Endpoint::S3EndpointProvider>&,
   Aws::S3::Endpoint::S3EndpointProvider*) */

void std::allocator_traits<std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>::
     construct<Aws::S3::Endpoint::S3EndpointProvider>
               (allocator *param_1,S3EndpointProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Endpoint::S3EndpointProvider>::
  construct<Aws::S3::Endpoint::S3EndpointProvider>
            ((new_allocator<Aws::S3::Endpoint::S3EndpointProvider> *)param_1,param_2);
  return;
}
