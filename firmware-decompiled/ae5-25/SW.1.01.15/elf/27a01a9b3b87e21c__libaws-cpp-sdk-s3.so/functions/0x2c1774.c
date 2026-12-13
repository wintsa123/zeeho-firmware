// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Client::S3ErrorMarshaller>
// 地址：0x2c1774
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::S3ErrorMarshaller>
   Aws::MakeShared<Aws::Client::S3ErrorMarshaller>(char const*) */

char * Aws::MakeShared<Aws::Client::S3ErrorMarshaller>(char *param_1)

{
  allocator<Aws::Client::S3ErrorMarshaller> aaStack_c [4];

  std::allocator<Aws::Client::S3ErrorMarshaller>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>>
            ((allocator *)param_1);
  std::allocator<Aws::Client::S3ErrorMarshaller>::~allocator(aaStack_c);
  return param_1;
}
