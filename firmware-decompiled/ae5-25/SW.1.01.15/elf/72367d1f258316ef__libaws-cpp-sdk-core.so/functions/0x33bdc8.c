// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x33bdc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> > >
   >::deallocate(std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> > >&,
   std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*, unsigned int) */

void std::
     allocator_traits<std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
     ::deallocate(allocator *param_1,unique_ptr *param_2,uint param_3)

{
  __gnu_cxx::
  new_allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
  ::deallocate((unique_ptr *)param_1,(uint)param_2);
  return;
}
