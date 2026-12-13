// 功能：返回表达式 this + 0xac 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b5f74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRequest::GetBucket[abi:cxx11]() const */

PutObjectRequest * __thiscall
Aws::S3::Model::PutObjectRequest::GetBucket_abi_cxx11_(PutObjectRequest *this)

{
  return this + 0xac;
}
