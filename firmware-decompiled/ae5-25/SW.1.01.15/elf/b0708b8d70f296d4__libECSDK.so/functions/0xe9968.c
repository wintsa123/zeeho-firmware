// 功能：通过过程链接表转发对 std::ostream::sentry::sentry 的调用。
// 名称：sentry
// 地址：0xe9968
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::ostream::sentry::sentry(sentry *this,ostream *param_1)

{
  sentry(this,param_1);
  return;
}
