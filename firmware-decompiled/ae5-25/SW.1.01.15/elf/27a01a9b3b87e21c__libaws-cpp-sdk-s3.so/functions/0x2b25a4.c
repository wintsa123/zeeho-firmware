// 功能：析构 AWSAuthSignerProvider 对象。
// 名称：~AWSAuthSignerProvider
// 地址：0x2b25a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSAuthSignerProvider::~AWSAuthSignerProvider() */

AWSAuthSignerProvider * __thiscall
Aws::Auth::AWSAuthSignerProvider::~AWSAuthSignerProvider(AWSAuthSignerProvider *this)

{
  *(undefined4 **)this = &smithy::components::tracing::TracingUtils::SMITHY_METHOD_AWS_VALUE;
  return this;
}
