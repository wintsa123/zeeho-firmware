// 功能：通过过程链接表转发对 Aws::Client::AWSError::SetRemoteHostIpAddress 的调用。
// 名称：SetRemoteHostIpAddress
// 地址：0x301ad8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetRemoteHostIpAddress
          (AWSError<Aws::Client::CoreErrors> *this,string *param_1)

{
  SetRemoteHostIpAddress(this,param_1);
  return;
}
