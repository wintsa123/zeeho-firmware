// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x33b9d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> > >::allocator() */

allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
* __thiscall
std::
allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
::allocator(allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
            *this)

{
  __gnu_cxx::
  new_allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
  ::new_allocator((new_allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
                   *)this);
  return this;
}
