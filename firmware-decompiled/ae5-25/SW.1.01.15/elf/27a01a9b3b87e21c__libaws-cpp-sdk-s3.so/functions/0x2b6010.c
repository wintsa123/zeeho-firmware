// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b6010
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRetentionRequest::GetBucket[abi:cxx11]() const */

PutObjectRetentionRequest * __thiscall
Aws::S3::Model::PutObjectRetentionRequest::GetBucket_abi_cxx11_(PutObjectRetentionRequest *this)

{
  return this + 0x84;
}
