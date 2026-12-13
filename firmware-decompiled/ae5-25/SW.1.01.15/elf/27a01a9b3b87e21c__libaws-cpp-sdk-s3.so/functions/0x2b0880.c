// 功能：将调用转交给 Aws::Endpoint::BuiltInParameters::OverrideEndpoint。
// 名称：OverrideEndpoint
// 地址：0x2b0880
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,
   Aws::S3::Endpoint::S3BuiltInParameters,
   Aws::S3::Endpoint::S3ClientContextParameters>::OverrideEndpoint(std::__cxx11::string const&) */

void __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
::OverrideEndpoint(DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
                   *this,string *param_1)

{
  Aws::Endpoint::BuiltInParameters::OverrideEndpoint((string *)(this + 0x18),(Scheme *)param_1);
  return;
}
