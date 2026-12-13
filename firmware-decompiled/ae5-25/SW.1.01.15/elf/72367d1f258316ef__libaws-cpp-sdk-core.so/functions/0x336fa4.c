// 功能：析构 MonitoringInterface 对象。
// 名称：~MonitoringInterface
// 地址：0x336fa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::MonitoringInterface::~MonitoringInterface() */

MonitoringInterface * __thiscall
Aws::Monitoring::MonitoringInterface::~MonitoringInterface(MonitoringInterface *this)

{
  ~MonitoringInterface(this);
  operator_delete(this);
  return this;
}
