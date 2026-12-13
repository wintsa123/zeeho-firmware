// 功能：返回表达式 ((byte)this[0xa4] & 4) != 0 的值。
// 名称：GetOmitSessionToken
// 地址：0x3f1b30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::GetOmitSessionToken() const */

bool __thiscall Aws::Crt::Auth::AwsSigningConfig::GetOmitSessionToken(AwsSigningConfig *this)

{
  return ((byte)this[0xa4] & 4) != 0;
}
