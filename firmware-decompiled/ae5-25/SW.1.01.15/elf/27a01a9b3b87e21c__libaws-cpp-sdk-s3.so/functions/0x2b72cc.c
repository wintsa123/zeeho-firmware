// 功能：析构 AWSXMLClient 对象。
// 名称：~AWSXMLClient
// 地址：0x2b72cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSXMLClient::~AWSXMLClient() */

AWSXMLClient * __thiscall Aws::Client::AWSXMLClient::~AWSXMLClient(AWSXMLClient *this)

{
  *(code **)this = std::__cxx11::stringstream::stringstream;
  AWSClient::~AWSClient((AWSClient *)this);
  return this;
}
