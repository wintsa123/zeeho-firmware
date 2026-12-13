// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b5d34
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketWebsiteRequest::GetBucket[abi:cxx11]() const */

PutBucketWebsiteRequest * __thiscall
Aws::S3::Model::PutBucketWebsiteRequest::GetBucket_abi_cxx11_(PutBucketWebsiteRequest *this)

{
  return this + 0x84;
}
