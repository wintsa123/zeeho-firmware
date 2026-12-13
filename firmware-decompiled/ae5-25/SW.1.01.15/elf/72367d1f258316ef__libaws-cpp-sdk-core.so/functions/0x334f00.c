// 功能：析构 ECSCredentialsClient 对象。
// 名称：~ECSCredentialsClient
// 地址：0x334f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::ECSCredentialsClient::~ECSCredentialsClient() */

ECSCredentialsClient * __thiscall
Aws::Internal::ECSCredentialsClient::~ECSCredentialsClient(ECSCredentialsClient *this)

{
  *(undefined ***)this = &PTR__ECSCredentialsClient_0065d424;
  std::__cxx11::string::~string((string *)(this + 0x78));
  std::__cxx11::string::~string((string *)(this + 0x60));
  std::__cxx11::string::~string((string *)(this + 0x48));
  AWSHttpResourceClient::~AWSHttpResourceClient((AWSHttpResourceClient *)this);
  return this;
}
