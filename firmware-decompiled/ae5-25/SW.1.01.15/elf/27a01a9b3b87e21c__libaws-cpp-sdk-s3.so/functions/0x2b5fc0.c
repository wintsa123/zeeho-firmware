// 功能：返回表达式 this + 0x25c 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b5fc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutObjectRequest::GetKey[abi:cxx11]() const */

PutObjectRequest * __thiscall
Aws::S3::Model::PutObjectRequest::GetKey_abi_cxx11_(PutObjectRequest *this)

{
  return this + 0x25c;
}
