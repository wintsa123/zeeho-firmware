// 功能：返回表达式 this + 0x8c 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b2cf4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectRequest::GetBucket[abi:cxx11]() const */

CopyObjectRequest * __thiscall
Aws::S3::Model::CopyObjectRequest::GetBucket_abi_cxx11_(CopyObjectRequest *this)

{
  return this + 0x8c;
}
