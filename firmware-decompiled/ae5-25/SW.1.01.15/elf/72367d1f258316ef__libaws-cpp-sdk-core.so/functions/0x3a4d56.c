// 功能：Profile::SetSsoSession：将给定 SsoSession 对象赋值到 profile 的 ssoSession 成员。
// 名称：SetSsoSession
// 地址：0x3a4d56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetSsoSession(Aws::Config::Profile::SsoSession const&) */

void __thiscall Aws::Config::Profile::SetSsoSession(Profile *this,SsoSession *param_1)

{
  this[0x178] = (Profile)0x1;
  SsoSession::operator=((SsoSession *)(this + 0x17c),param_1);
  return;
}
