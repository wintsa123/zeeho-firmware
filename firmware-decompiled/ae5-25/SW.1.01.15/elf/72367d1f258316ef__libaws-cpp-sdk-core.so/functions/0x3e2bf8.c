// 功能：析构 AWSJsonClient 对象。
// 名称：~AWSJsonClient
// 地址：0x3e2bf8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSJsonClient::~AWSJsonClient() */

AWSJsonClient * __thiscall Aws::Client::AWSJsonClient::~AWSJsonClient(AWSJsonClient *this)

{
  ~AWSJsonClient(this);
  operator_delete(this);
  return this;
}
