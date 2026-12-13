// 功能：功能未能确认。
// 名称：SetUseDoubleUriEncode
// 地址：0x3f1ab6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetUseDoubleUriEncode(bool) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetUseDoubleUriEncode(AwsSigningConfig *this,bool param_1)

{
  this[0xa4] = (AwsSigningConfig)((byte)this[0xa4] & 0xfe | param_1);
  return;
}
