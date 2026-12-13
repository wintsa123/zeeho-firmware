// 功能：析构 DefaultAuthSignerProvider 对象。
// 名称：~DefaultAuthSignerProvider
// 地址：0x3c99d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAuthSignerProvider::~DefaultAuthSignerProvider() */

DefaultAuthSignerProvider * __thiscall
Aws::Auth::DefaultAuthSignerProvider::~DefaultAuthSignerProvider(DefaultAuthSignerProvider *this)

{
  ~DefaultAuthSignerProvider(this);
  operator_delete(this);
  return this;
}
