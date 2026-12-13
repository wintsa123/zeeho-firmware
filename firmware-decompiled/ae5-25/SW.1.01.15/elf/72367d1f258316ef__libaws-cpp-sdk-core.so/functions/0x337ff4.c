// 功能：析构 DefaultMonitoringFactory 对象。
// 名称：~DefaultMonitoringFactory
// 地址：0x337ff4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoringFactory::~DefaultMonitoringFactory() */

DefaultMonitoringFactory * __thiscall
Aws::Monitoring::DefaultMonitoringFactory::~DefaultMonitoringFactory(DefaultMonitoringFactory *this)

{
  ~DefaultMonitoringFactory(this);
  operator_delete(this);
  return this;
}
