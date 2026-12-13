// 功能：返回表达式 this + 0xa0 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b26de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AbortMultipartUploadRequest::GetKey[abi:cxx11]() const */

AbortMultipartUploadRequest * __thiscall
Aws::S3::Model::AbortMultipartUploadRequest::GetKey_abi_cxx11_(AbortMultipartUploadRequest *this)

{
  return this + 0xa0;
}
