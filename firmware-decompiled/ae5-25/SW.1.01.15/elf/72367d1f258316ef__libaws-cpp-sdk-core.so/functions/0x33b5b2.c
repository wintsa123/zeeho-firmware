// 功能：原样返回传入的 this。
// 名称：base
// 地址：0x33b5b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()> const*,
   std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()>,
   std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()> > > >::base() const */

__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
::base(__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
       *this)

{
  return this;
}
