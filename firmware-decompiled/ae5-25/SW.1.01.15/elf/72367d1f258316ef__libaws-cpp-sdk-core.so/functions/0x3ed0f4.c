// 功能：析构 Credentials 对象。
// 名称：~Credentials
// 地址：0x3ed0f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Credentials::~Credentials() */

Credentials * __thiscall Aws::Crt::Auth::Credentials::~Credentials(Credentials *this)

{
  aws_credentials_release(*(undefined4 *)this);
  *(undefined4 *)this = 0;
  return this;
}
