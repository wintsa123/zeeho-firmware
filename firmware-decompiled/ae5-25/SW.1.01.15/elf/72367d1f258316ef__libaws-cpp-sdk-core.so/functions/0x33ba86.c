// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<Aws::Monitoring::MonitoringFactory>
// 地址：0x33ba86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Monitoring::MonitoringFactory>::value, void>::type
   Aws::Delete<Aws::Monitoring::MonitoringFactory>(Aws::Monitoring::MonitoringFactory*) */

void Aws::Delete<Aws::Monitoring::MonitoringFactory>(MonitoringFactory *param_1)

{
  MonitoringFactory *pMVar1;

  if (param_1 != (MonitoringFactory *)0x0) {
    if (param_1 == (MonitoringFactory *)0x0) {
      pMVar1 = (MonitoringFactory *)0x0;
    }
    else {
      pMVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pMVar1);
  }
  return;
}
