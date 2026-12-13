// 功能：功能未能确认；可见对 Free 的调用。
// 名称：Delete<Aws::Monitoring::MonitoringInterface>
// 地址：0x33bb12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::Monitoring::MonitoringInterface>::value, void>::type
   Aws::Delete<Aws::Monitoring::MonitoringInterface>(Aws::Monitoring::MonitoringInterface*) */

void Aws::Delete<Aws::Monitoring::MonitoringInterface>(MonitoringInterface *param_1)

{
  MonitoringInterface *pMVar1;

  if (param_1 != (MonitoringInterface *)0x0) {
    if (param_1 == (MonitoringInterface *)0x0) {
      pMVar1 = (MonitoringInterface *)0x0;
    }
    else {
      pMVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pMVar1);
  }
  return;
}
