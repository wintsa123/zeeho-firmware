// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<Aws::Monitoring::DefaultContext>
// 地址：0x337210
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::is_polymorphic<Aws::Monitoring::DefaultContext>::value, void>::type
   Aws::Delete<Aws::Monitoring::DefaultContext>(Aws::Monitoring::DefaultContext*) */

void Aws::Delete<Aws::Monitoring::DefaultContext>(DefaultContext *param_1)

{
  if (param_1 != (DefaultContext *)0x0) {
    Free(param_1);
  }
  return;
}
