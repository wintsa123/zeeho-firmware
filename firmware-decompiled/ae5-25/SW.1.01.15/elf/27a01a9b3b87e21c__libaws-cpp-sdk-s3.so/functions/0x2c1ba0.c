// 功能：实现 MakeShared<Aws::S3::Endpoint::S3EndpointProvider>：处理相关业务逻辑；调用 Aws::MakeShared<Aws::S3::Endpoint::S3EndpointProvider>、allocator、std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>。
// 名称：MakeShared<Aws::S3::Endpoint::S3EndpointProvider>
// 地址：0x2c1ba0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>
   Aws::MakeShared<Aws::S3::Endpoint::S3EndpointProvider>(char const*) */

char * Aws::MakeShared<Aws::S3::Endpoint::S3EndpointProvider>(char *param_1)

{
  allocator<Aws::S3::Endpoint::S3EndpointProvider> aaStack_c [4];

  std::allocator<Aws::S3::Endpoint::S3EndpointProvider>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::S3::Endpoint::S3EndpointProvider,std::allocator<Aws::S3::Endpoint::S3EndpointProvider>>
            ((allocator *)param_1);
  std::allocator<Aws::S3::Endpoint::S3EndpointProvider>::~allocator(aaStack_c);
  return param_1;
}
