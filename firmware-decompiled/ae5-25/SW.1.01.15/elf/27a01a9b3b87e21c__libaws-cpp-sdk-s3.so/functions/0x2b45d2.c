// 功能：返回表达式 this + 0x104 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b45d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRequest::GetKey[abi:cxx11]() const */

GetObjectRequest * __thiscall
Aws::S3::Model::GetObjectRequest::GetKey_abi_cxx11_(GetObjectRequest *this)

{
  return this + 0x104;
}
