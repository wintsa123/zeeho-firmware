// 功能：返回表达式 this + 0x104 的值。
// 名称：GetKey[abi:cxx11]
// 地址：0x2b48b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadObjectRequest::GetKey[abi:cxx11]() const */

HeadObjectRequest * __thiscall
Aws::S3::Model::HeadObjectRequest::GetKey_abi_cxx11_(HeadObjectRequest *this)

{
  return this + 0x104;
}
