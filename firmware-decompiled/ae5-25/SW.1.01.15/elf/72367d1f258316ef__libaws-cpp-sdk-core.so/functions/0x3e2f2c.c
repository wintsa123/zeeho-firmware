// 功能：析构 SSOBearerTokenProvider 对象。
// 名称：~SSOBearerTokenProvider
// 地址：0x3e2f2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOBearerTokenProvider::~SSOBearerTokenProvider() */

SSOBearerTokenProvider * __thiscall
Aws::Auth::SSOBearerTokenProvider::~SSOBearerTokenProvider(SSOBearerTokenProvider *this)

{
  *(undefined ***)this = &PTR__SSOBearerTokenProvider_0065ece0;
  Utils::Threading::ReaderWriterLock::~ReaderWriterLock((ReaderWriterLock *)(this + 0x58));
  AWSBearerToken::~AWSBearerToken((AWSBearerToken *)(this + 0x20));
  std::__cxx11::string::~string((string *)(this + 8));
  std::
  unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
  ::~unique_ptr((unique_ptr<Aws::Internal::SSOCredentialsClient,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                 *)(this + 4));
  AWSBearerTokenProviderBase::~AWSBearerTokenProviderBase((AWSBearerTokenProviderBase *)this);
  return this;
}
