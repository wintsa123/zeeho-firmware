// 功能：通过过程链接表转发对 Aws::Client::AWSClient::AWSClient 的调用。
// 名称：AWSClient
// 地址：0x30d35c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSClient::AWSClient
          (AWSClient *this,ClientConfiguration *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  AWSClient(this,param_1,param_2,param_3);
  return;
}
