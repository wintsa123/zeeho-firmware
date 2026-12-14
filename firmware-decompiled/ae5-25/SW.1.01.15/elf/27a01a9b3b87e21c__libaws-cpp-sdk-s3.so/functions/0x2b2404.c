// 功能：实现 GetAWSCredentials：查询、读取或获取所需数据；调用 Aws::Auth::SimpleAWSCredentialsProvider::GetAWSCredentials、AWSCredentials::AWSCredentials，返回处理结果。
// 名称：GetAWSCredentials
// 地址：0x2b2404
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SimpleAWSCredentialsProvider::GetAWSCredentials() */

AWSCredentials * Aws::Auth::SimpleAWSCredentialsProvider::GetAWSCredentials(void)

{
  AWSCredentials *in_r0;
  int in_r1;

  AWSCredentials::AWSCredentials(in_r0,(AWSCredentials *)(in_r1 + 0xd8));
  return in_r0;
}
