// 功能：析构 SSOCreateTokenRequest 对象。
// 名称：~SSOCreateTokenRequest
// 地址：0x3a5c6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::SSOCreateTokenRequest::~SSOCreateTokenRequest() */

SSOCreateTokenRequest * __thiscall
Aws::Internal::SSOCredentialsClient::SSOCreateTokenRequest::~SSOCreateTokenRequest
          (SSOCreateTokenRequest *this)

{
  std::__cxx11::string::~string((string *)(this + 0x48));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
