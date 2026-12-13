// 功能：析构 AWSXMLClient 对象。
// 名称：~AWSXMLClient
// 地址：0x3e2ba4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSXMLClient::~AWSXMLClient() */

AWSXMLClient * __thiscall Aws::Client::AWSXMLClient::~AWSXMLClient(AWSXMLClient *this)

{
  ~AWSXMLClient(this);
  operator_delete(this);
  return this;
}
