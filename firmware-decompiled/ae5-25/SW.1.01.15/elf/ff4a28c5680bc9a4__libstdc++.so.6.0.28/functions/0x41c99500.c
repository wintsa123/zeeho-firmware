// 功能：通过过程链接表转发对 std::ostream::sentry::sentry 的调用。
// 名称：sentry
// 地址：0x41c99500
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::ostream::sentry::sentry(sentry *this,ostream *param_1)

{
  sentry(this,param_1);
  return;
}
