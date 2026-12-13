// 功能：通过过程链接表转发对 std::wfilebuf::close()::__close_sentry::~__close_sentry 的调用。
// 名称：~__close_sentry
// 地址：0x41c95cbc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::wfilebuf::close()::__close_sentry::~__close_sentry(__close_sentry *this)

{
  ~__close_sentry(this);
  return;
}
