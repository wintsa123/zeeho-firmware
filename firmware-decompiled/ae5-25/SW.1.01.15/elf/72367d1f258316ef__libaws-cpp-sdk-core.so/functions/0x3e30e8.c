// 功能：析构 GeneralHTTPCredentialsProvider 对象。
// 名称：~GeneralHTTPCredentialsProvider
// 地址：0x3e30e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::GeneralHTTPCredentialsProvider::~GeneralHTTPCredentialsProvider() */

GeneralHTTPCredentialsProvider * __thiscall
Aws::Auth::GeneralHTTPCredentialsProvider::~GeneralHTTPCredentialsProvider
          (GeneralHTTPCredentialsProvider *this)

{
  ~GeneralHTTPCredentialsProvider(this);
  operator_delete(this);
  return this;
}
