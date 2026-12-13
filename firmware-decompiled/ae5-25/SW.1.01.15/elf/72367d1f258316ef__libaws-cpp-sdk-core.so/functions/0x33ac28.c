// 功能：功能未能确认。
// 名称：CleanupMonitoring
// 地址：0x33ac28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::CleanupMonitoring() */

void Aws::Monitoring::CleanupMonitoring(void)

{
  Delete<std::vector<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>>
            (DAT_006882d4);
  DAT_006882d4 = (vector *)0x0;
  return;
}
