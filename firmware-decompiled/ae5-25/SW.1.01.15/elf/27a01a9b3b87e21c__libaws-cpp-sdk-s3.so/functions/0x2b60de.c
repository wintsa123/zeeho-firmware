// 功能：返回表达式 this + 0xa0 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b60de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectTaggingRequest::GetKey[abi:cxx11]() const */

PutObjectTaggingRequest * __thiscall
Aws::S3::Model::PutObjectTaggingRequest::GetKey_abi_cxx11_(PutObjectTaggingRequest *this)

{
  return this + 0xa0;
}
