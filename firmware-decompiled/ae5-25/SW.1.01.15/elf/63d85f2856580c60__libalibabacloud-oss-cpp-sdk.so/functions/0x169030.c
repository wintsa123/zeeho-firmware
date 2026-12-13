// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,void>
// 地址：0x169030
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<AlibabaCloud::OSS::CredentialsProvider>::
shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,void>
          (shared_ptr<AlibabaCloud::OSS::CredentialsProvider> *this,shared_ptr *param_1)

{
  shared_ptr<AlibabaCloud::OSS::SimpleCredentialsProvider,void>(this,param_1);
  return;
}
