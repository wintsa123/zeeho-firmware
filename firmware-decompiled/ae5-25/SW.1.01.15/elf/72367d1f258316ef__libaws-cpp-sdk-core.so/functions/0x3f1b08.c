// 功能：功能未能确认。
// 名称：SetShouldNormalizeUriPath
// 地址：0x3f1b08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetShouldNormalizeUriPath(bool) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetShouldNormalizeUriPath(AwsSigningConfig *this,bool param_1)

{
  this[0xa4] = (AwsSigningConfig)((byte)this[0xa4] & 0xfd | param_1 << 1);
  return;
}
