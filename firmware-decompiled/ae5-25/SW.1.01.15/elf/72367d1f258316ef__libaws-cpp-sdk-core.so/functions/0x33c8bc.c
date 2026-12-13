// 功能：构造 DefaultMonitoringFactory 对象。
// 名称：DefaultMonitoringFactory
// 地址：0x33c8bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoringFactory::DefaultMonitoringFactory() */

DefaultMonitoringFactory * __thiscall
Aws::Monitoring::DefaultMonitoringFactory::DefaultMonitoringFactory(DefaultMonitoringFactory *this)

{
  MonitoringFactory::MonitoringFactory((MonitoringFactory *)this);
  *(undefined ***)this = &PTR__DefaultMonitoringFactory_0065d4b8;
  return this;
}
