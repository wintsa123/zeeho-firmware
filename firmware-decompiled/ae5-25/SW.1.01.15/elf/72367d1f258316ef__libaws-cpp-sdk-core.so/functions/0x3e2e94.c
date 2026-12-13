// 功能：析构 SSOCredentialsProvider 对象。
// 名称：~SSOCredentialsProvider
// 地址：0x3e2e94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOCredentialsProvider::~SSOCredentialsProvider() */

SSOCredentialsProvider * __thiscall
Aws::Auth::SSOCredentialsProvider::~SSOCredentialsProvider(SSOCredentialsProvider *this)

{
  *(undefined ***)this = &PTR__SSOCredentialsProvider_0065ecc4;
  SSOBearerTokenProvider::~SSOBearerTokenProvider((SSOBearerTokenProvider *)(this + 400));
  std::__cxx11::string::~string((string *)(this + 0x168));
  std::__cxx11::string::~string((string *)(this + 0x150));
  std::__cxx11::string::~string((string *)(this + 0x138));
  AWSCredentials::~AWSCredentials((AWSCredentials *)(this + 0xe0));
  std::
  unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
  ::~unique_ptr((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                 *)(this + 0xd8));
  AWSCredentialsProvider::~AWSCredentialsProvider((AWSCredentialsProvider *)this);
  return this;
}
