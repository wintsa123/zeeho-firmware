// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Monitoring::MonitoringFactory*&>
// 地址：0x33b5fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Monitoring::MonitoringFactory*&>::type&&
   std::move<Aws::Monitoring::MonitoringFactory*&>(Aws::Monitoring::MonitoringFactory*&) */

type * std::move<Aws::Monitoring::MonitoringFactory*&>(MonitoringFactory **param_1)

{
  return (type *)param_1;
}
