// 功能：析构 AWSJsonClient 对象。
// 名称：~AWSJsonClient
// 地址：0x3e2bc4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSJsonClient::~AWSJsonClient() */

AWSJsonClient * __thiscall Aws::Client::AWSJsonClient::~AWSJsonClient(AWSJsonClient *this)

{
  *(undefined ***)this = &PTR__AWSJsonClient_0065eab0;
  AWSClient::~AWSClient((AWSClient *)this);
  return this;
}
