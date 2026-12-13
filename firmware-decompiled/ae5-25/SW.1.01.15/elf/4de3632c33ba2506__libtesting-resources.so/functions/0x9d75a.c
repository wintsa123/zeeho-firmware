// 功能：构造 new_allocator 对象。
// 名称：new_allocator
// 地址：0x9d75a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()> >::new_allocator() */

new_allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>
* __thiscall
__gnu_cxx::
new_allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>
::new_allocator(new_allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>
                *this)

{
  return this;
}
