// 功能：析构 SSOCredentialsProvider 对象。
// 名称：~SSOCredentialsProvider
// 地址：0x3e2f0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOCredentialsProvider::~SSOCredentialsProvider() */

SSOCredentialsProvider * __thiscall
Aws::Auth::SSOCredentialsProvider::~SSOCredentialsProvider(SSOCredentialsProvider *this)

{
  ~SSOCredentialsProvider(this);
  operator_delete(this);
  return this;
}
