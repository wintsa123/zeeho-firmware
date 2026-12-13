// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,void>
// 地址：0x1ba7b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,void>
          (shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
           *this,shared_ptr *param_1)

{
  shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,void>(this,param_1);
  return;
}
