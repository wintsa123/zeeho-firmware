// 功能：返回表达式 this + 0x38 的值。
// 名称：GetSessionToken[abi:cxx11]
// 地址：0x2b1754
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SessionCredentials::GetSessionToken[abi:cxx11]() const */

SessionCredentials * __thiscall
Aws::S3::Model::SessionCredentials::GetSessionToken_abi_cxx11_(SessionCredentials *this)

{
  return this + 0x38;
}
