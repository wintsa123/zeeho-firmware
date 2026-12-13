// 功能：析构 S3Client 对象。
// 名称：~S3Client
// 地址：0x2296d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::~S3Client() */

S3Client * __thiscall Aws::S3::S3Client::~S3Client(S3Client *this)

{
  *(undefined ***)this = &PTR__S3Client_00344924;
  *(undefined **)(this + 0xa0) = &DAT_00344adc;
  Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(this,-1);
  std::
  shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
  ::~shared_ptr((shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
                 *)(this + 0x344));
  std::shared_ptr<Aws::Utils::Threading::Executor>::~shared_ptr
            ((shared_ptr<Aws::Utils::Threading::Executor> *)(this + 0x33c));
  S3ClientConfiguration::~S3ClientConfiguration((S3ClientConfiguration *)(this + 0xf8));
  Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::~ClientWithAsyncTemplateMethods
            ((ClientWithAsyncTemplateMethods<Aws::S3::S3Client> *)(this + 0xa0));
  Client::AWSXMLClient::~AWSXMLClient((AWSXMLClient *)this);
  return this;
}
