// 功能：析构 AWSXMLClient 对象。
// 名称：~AWSXMLClient
// 地址：0x2b7300
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSXMLClient::~AWSXMLClient() */

AWSXMLClient * __thiscall Aws::Client::AWSXMLClient::~AWSXMLClient(AWSXMLClient *this)

{
  ~AWSXMLClient(this);
  operator_delete(this);
  return this;
}
