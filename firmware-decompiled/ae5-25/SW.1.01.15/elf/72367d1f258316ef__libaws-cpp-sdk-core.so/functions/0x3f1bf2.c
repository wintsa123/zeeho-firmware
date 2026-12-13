// 功能：返回表达式 this + 0x100 的值。
// 名称：GetSignedBodyValue[abi:cxx11]
// 地址：0x3f1bf2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetSignedBodyValue[abi:cxx11]() const */

AwsSigningConfig * __thiscall
Aws::Crt::Auth::AwsSigningConfig::GetSignedBodyValue_abi_cxx11_(AwsSigningConfig *this)

{
  return this + 0x100;
}
