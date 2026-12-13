// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x9d7d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()>
   >::deallocate(std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()>*, unsigned int) */

void __gnu_cxx::
     new_allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>
     ::deallocate(function *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
