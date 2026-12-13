// 功能：析构 GeneralHTTPCredentialsProvider 对象。
// 名称：~GeneralHTTPCredentialsProvider
// 地址：0x3e3094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GeneralHTTPCredentialsProvider::~GeneralHTTPCredentialsProvider() */

GeneralHTTPCredentialsProvider * __thiscall
Aws::Auth::GeneralHTTPCredentialsProvider::~GeneralHTTPCredentialsProvider
          (GeneralHTTPCredentialsProvider *this)

{
  *(undefined ***)this = &PTR__GeneralHTTPCredentialsProvider_0065ed2c;
  AWSCredentials::~AWSCredentials((AWSCredentials *)(this + 0x100));
  std::__cxx11::string::~string((string *)(this + 0xe0));
  std::shared_ptr<Aws::Internal::ECSCredentialsClient>::~shared_ptr
            ((shared_ptr<Aws::Internal::ECSCredentialsClient> *)(this + 0xd8));
  AWSCredentialsProvider::~AWSCredentialsProvider((AWSCredentialsProvider *)this);
  return this;
}
