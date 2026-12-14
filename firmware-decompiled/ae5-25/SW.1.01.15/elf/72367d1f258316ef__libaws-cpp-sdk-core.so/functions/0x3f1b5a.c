// 功能：设置是否省略会话令牌：把布尔值写入签名配置的 omit_session_token 字段。
// 名称：SetOmitSessionToken
// 地址：0x3f1b5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetOmitSessionToken(bool) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetOmitSessionToken(AwsSigningConfig *this,bool param_1)

{
  this[0xa4] = (AwsSigningConfig)((byte)this[0xa4] & 0xfb | param_1 << 2);
  return;
}
