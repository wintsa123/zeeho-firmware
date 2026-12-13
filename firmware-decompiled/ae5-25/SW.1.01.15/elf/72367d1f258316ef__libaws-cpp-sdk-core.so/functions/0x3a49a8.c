// 功能：返回表达式 this + 0x30 的值。
// 名称：GetCredentials
// 地址：0x3a49a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::GetCredentials() const */

Profile * __thiscall Aws::Config::Profile::GetCredentials(Profile *this)

{
  return this + 0x30;
}
