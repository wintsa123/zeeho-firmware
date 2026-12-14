// 功能：复制返回默认签名器提供器持有的凭据提供器 shared_ptr。
// 名称：GetCredentialsProvider
// 地址：0x3a6668
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAuthSignerProvider::GetCredentialsProvider() const */

shared_ptr<Aws::Auth::AWSCredentialsProvider> *
Aws::Auth::DefaultAuthSignerProvider::GetCredentialsProvider(void)

{
  shared_ptr<Aws::Auth::AWSCredentialsProvider> *in_r0;
  int in_r1;

  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::shared_ptr(in_r0,(shared_ptr *)(in_r1 + 0x10))
  ;
  return in_r0;
}
