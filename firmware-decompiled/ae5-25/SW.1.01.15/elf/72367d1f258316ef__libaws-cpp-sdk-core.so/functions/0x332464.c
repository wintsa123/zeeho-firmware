// 功能：构造 SSOCreateTokenResult 对象。
// 名称：SSOCreateTokenResult
// 地址：0x332464
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::SSOCredentialsClient::SSOCreateTokenResult::SSOCreateTokenResult() */

SSOCreateTokenResult * __thiscall
Aws::Internal::SSOCredentialsClient::SSOCreateTokenResult::SSOCreateTokenResult
          (SSOCreateTokenResult *this)

{
  std::__cxx11::string::string((string *)this);
  *(undefined4 *)(this + 0x18) = 0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  std::__cxx11::string::string((string *)(this + 0x34));
  std::__cxx11::string::string((string *)(this + 0x4c));
  std::__cxx11::string::string((string *)(this + 100));
  return this;
}
