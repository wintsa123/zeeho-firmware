// 功能：析构 ProcessCredentialsProvider 对象。
// 名称：~ProcessCredentialsProvider
// 地址：0x3e3108
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::ProcessCredentialsProvider::~ProcessCredentialsProvider() */

ProcessCredentialsProvider * __thiscall
Aws::Auth::ProcessCredentialsProvider::~ProcessCredentialsProvider(ProcessCredentialsProvider *this)

{
  *(undefined ***)this = &PTR__ProcessCredentialsProvider_0065ed48;
  AWSCredentials::~AWSCredentials((AWSCredentials *)(this + 0xf0));
  std::__cxx11::string::~string((string *)(this + 0xd8));
  AWSCredentialsProvider::~AWSCredentialsProvider((AWSCredentialsProvider *)this);
  return this;
}
