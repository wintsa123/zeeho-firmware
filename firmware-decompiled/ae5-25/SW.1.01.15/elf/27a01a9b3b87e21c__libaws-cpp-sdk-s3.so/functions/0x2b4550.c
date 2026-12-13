// 功能：返回表达式 this + 0x84 的值。
// 名称：GetBucket[abi:cxx11]
// 地址：0x2b4550
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectLockConfigurationRequest::GetBucket[abi:cxx11]() const */

GetObjectLockConfigurationRequest * __thiscall
Aws::S3::Model::GetObjectLockConfigurationRequest::GetBucket_abi_cxx11_
          (GetObjectLockConfigurationRequest *this)

{
  return this + 0x84;
}
