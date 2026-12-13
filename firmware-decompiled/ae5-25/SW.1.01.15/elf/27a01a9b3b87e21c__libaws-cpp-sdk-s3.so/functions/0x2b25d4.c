// 功能：析构 AWSAuthSignerProvider 对象。
// 名称：~AWSAuthSignerProvider
// 地址：0x2b25d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSAuthSignerProvider::~AWSAuthSignerProvider() */

AWSAuthSignerProvider * __thiscall
Aws::Auth::AWSAuthSignerProvider::~AWSAuthSignerProvider(AWSAuthSignerProvider *this)

{
  ~AWSAuthSignerProvider(this);
  operator_delete(this);
  return this;
}
