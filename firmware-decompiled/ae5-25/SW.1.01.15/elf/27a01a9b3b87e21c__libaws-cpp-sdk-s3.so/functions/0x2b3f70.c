// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b3f70
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyStatusRequest::GetBucket[abi:cxx11]() const */

GetBucketPolicyStatusRequest * __thiscall
Aws::S3::Model::GetBucketPolicyStatusRequest::GetBucket_abi_cxx11_
          (GetBucketPolicyStatusRequest *this)

{
  return this + 0x84;
}
