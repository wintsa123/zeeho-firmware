// 功能：通过过程链接表转发对 Aws::Client::AWSClient::~AWSClient 的调用。
// 名称：~AWSClient
// 地址：0x30f558
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::Client::AWSClient::~AWSClient(AWSClient *this)

{
  ~AWSClient(this);
  return;
}
