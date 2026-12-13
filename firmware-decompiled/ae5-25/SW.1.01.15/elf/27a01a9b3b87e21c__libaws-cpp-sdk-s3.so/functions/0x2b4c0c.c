// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b4c0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketInventoryConfigurationsRequest::GetBucket[abi:cxx11]() const */

ListBucketInventoryConfigurationsRequest * __thiscall
Aws::S3::Model::ListBucketInventoryConfigurationsRequest::GetBucket_abi_cxx11_
          (ListBucketInventoryConfigurationsRequest *this)

{
  return this + 0x84;
}
