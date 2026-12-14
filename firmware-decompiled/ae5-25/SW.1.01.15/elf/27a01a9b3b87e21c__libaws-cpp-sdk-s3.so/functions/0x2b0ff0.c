// 功能：实现 GetCredentialsProvider：查询、读取或获取所需数据；调用 Aws::Auth::DefaultAuthSignerProvider::GetCredentialsProvider、shared_ptr，返回处理结果。
// 名称：GetCredentialsProvider
// 地址：0x2b0ff0
// 组件：libaws-cpp-sdk-s3.so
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
