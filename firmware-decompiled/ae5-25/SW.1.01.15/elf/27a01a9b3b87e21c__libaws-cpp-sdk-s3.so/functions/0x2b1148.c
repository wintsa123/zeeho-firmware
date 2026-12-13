// 功能：析构 AWSClient 对象。
// 名称：~AWSClient
// 地址：0x2b1148
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::~AWSClient() */

AWSClient * __thiscall Aws::Client::AWSClient::~AWSClient(AWSClient *this)

{
  ~AWSClient(this);
  operator_delete(this);
  return this;
}
