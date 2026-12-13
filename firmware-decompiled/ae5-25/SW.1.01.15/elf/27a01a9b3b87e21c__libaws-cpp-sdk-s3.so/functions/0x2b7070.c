// 功能：返回表达式 this + 0x160 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b7070
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartRequest::GetKey[abi:cxx11]() const */

UploadPartRequest * __thiscall
Aws::S3::Model::UploadPartRequest::GetKey_abi_cxx11_(UploadPartRequest *this)

{
  return this + 0x160;
}
