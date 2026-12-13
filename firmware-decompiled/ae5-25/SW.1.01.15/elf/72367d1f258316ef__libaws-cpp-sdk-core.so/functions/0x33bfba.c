// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x33bfba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >
   >::deallocate(std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*, unsigned int) */

void __gnu_cxx::
     new_allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
     ::deallocate(unique_ptr *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
