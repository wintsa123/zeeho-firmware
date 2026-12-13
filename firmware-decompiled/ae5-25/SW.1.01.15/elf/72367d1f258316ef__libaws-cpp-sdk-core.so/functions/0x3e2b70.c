// 功能：析构 AWSXMLClient 对象。
// 名称：~AWSXMLClient
// 地址：0x3e2b70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSXMLClient::~AWSXMLClient() */

AWSXMLClient * __thiscall Aws::Client::AWSXMLClient::~AWSXMLClient(AWSXMLClient *this)

{
  *(undefined ***)this = &PTR__AWSXMLClient_0065ea90;
  AWSClient::~AWSClient((AWSClient *)this);
  return this;
}
