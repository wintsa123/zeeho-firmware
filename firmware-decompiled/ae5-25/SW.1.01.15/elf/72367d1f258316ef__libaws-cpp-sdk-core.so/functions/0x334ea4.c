// 功能：析构 STSCredentialsClient 对象。
// 名称：~STSCredentialsClient
// 地址：0x334ea4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::STSCredentialsClient::~STSCredentialsClient() */

STSCredentialsClient * __thiscall
Aws::Internal::STSCredentialsClient::~STSCredentialsClient(STSCredentialsClient *this)

{
  *(undefined ***)this = &PTR__STSCredentialsClient_0065d408;
  std::__cxx11::string::~string((string *)(this + 0x48));
  AWSHttpResourceClient::~AWSHttpResourceClient((AWSHttpResourceClient *)this);
  return this;
}
