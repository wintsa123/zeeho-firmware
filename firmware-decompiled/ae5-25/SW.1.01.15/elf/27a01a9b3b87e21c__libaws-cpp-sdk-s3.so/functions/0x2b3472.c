// 功能：返回表达式 this + 0xa0 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b3472
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectTaggingRequest::GetKey[abi:cxx11]() const */

DeleteObjectTaggingRequest * __thiscall
Aws::S3::Model::DeleteObjectTaggingRequest::GetKey_abi_cxx11_(DeleteObjectTaggingRequest *this)

{
  return this + 0xa0;
}
