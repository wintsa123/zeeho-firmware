// 功能：实现 GetServiceRequestName：查询、读取或获取所需数据；调用 Aws::S3::Model::PutBucketEncryptionRequest::GetServiceRequestName，使用字符串 "PutBucketEncryption"，返回处理结果。
// 名称：GetServiceRequestName
// 地址：0x2b5778
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketEncryptionRequest::GetServiceRequestName() const */

char * Aws::S3::Model::PutBucketEncryptionRequest::GetServiceRequestName(void)

{
  return "PutBucketEncryption";
}
