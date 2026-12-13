// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,void>
// 地址：0x1c1384
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,void>
          (shared_ptr<Aws::Auth::AWSCredentialsProvider> *this,shared_ptr *param_1)

{
  shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,void>(this,param_1);
  return;
}
