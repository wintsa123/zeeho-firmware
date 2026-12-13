// 功能：析构 BearerTokenAuthSignerProvider 对象。
// 名称：~BearerTokenAuthSignerProvider
// 地址：0x3e2dbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::BearerTokenAuthSignerProvider::~BearerTokenAuthSignerProvider() */

BearerTokenAuthSignerProvider * __thiscall
Aws::Auth::BearerTokenAuthSignerProvider::~BearerTokenAuthSignerProvider
          (BearerTokenAuthSignerProvider *this)

{
  ~BearerTokenAuthSignerProvider(this);
  operator_delete(this);
  return this;
}
