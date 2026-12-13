// 功能：通过过程链接表转发对 std::wistream::sentry::sentry 的调用。
// 名称：sentry
// 地址：0x41c966d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::wistream::sentry::sentry(sentry *this,wistream *param_1,bool param_2)

{
  sentry(this,param_1,param_2);
  return;
}
