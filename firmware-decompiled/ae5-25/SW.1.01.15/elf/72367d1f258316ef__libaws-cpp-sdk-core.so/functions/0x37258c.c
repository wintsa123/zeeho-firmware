// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：GetCredentialsProvider
// 地址：0x37258c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSAuthSignerProvider::GetCredentialsProvider() const */

AWSAuthSignerProvider * __thiscall
Aws::Auth::AWSAuthSignerProvider::GetCredentialsProvider(AWSAuthSignerProvider *this)

{
  shared_ptr asStack_10 [8];

  MakeShared<Aws::Auth::DefaultAWSCredentialsProviderChain>((char *)asStack_10);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
  shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,void>
            ((shared_ptr<Aws::Auth::AWSCredentialsProvider> *)this,asStack_10);
  std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>::~shared_ptr
            ((shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain> *)asStack_10);
  return this;
}
