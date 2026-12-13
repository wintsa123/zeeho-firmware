// 功能：返回表达式 this + 0x30 的值。
// 名称：GetSsoStartUrl[abi:cxx11]
// 地址：0x3a486e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SsoSession::GetSsoStartUrl[abi:cxx11]() const */

SsoSession * __thiscall
Aws::Config::Profile::SsoSession::GetSsoStartUrl_abi_cxx11_(SsoSession *this)

{
  return this + 0x30;
}
