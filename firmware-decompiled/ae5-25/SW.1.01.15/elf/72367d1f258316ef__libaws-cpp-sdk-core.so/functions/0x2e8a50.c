// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x2e8a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
::operator++(__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
             *this)

{
  operator++(this);
  return;
}
