// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>>
// 地址：0x1b7d30
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>>
               (allocator *param_1)

{
  allocate_shared<Aws::Client::S3ErrorMarshaller,std::allocator<Aws::Client::S3ErrorMarshaller>>
            (param_1);
  return;
}
