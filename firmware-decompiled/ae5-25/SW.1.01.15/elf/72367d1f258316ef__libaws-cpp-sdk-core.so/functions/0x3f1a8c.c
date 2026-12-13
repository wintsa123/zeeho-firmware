// 功能：返回表达式 ((byte)this[0xa4] & 1) != 0 的值。
// 名称：GetUseDoubleUriEncode
// 地址：0x3f1a8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetUseDoubleUriEncode() const */

bool __thiscall Aws::Crt::Auth::AwsSigningConfig::GetUseDoubleUriEncode(AwsSigningConfig *this)

{
  return ((byte)this[0xa4] & 1) != 0;
}
