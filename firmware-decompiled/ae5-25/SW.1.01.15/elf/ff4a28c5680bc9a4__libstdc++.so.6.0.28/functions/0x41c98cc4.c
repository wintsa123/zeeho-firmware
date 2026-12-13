// 功能：通过过程链接表转发对 std::istream::sentry::sentry 的调用。
// 名称：sentry
// 地址：0x41c98cc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::istream::sentry::sentry(sentry *this,istream *param_1,bool param_2)

{
  sentry(this,param_1,param_2);
  return;
}
