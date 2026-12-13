// 功能：返回表达式 this + 0x1bc 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b2e8e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CreateMultipartUploadRequest::GetKey[abi:cxx11]() const */

CreateMultipartUploadRequest * __thiscall
Aws::S3::Model::CreateMultipartUploadRequest::GetKey_abi_cxx11_(CreateMultipartUploadRequest *this)

{
  return this + 0x1bc;
}
