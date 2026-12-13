// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
// 地址：0x33bb80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >
   >::construct<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >,
   std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >
   >(std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*,
   std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >&&) */

void __thiscall
__gnu_cxx::
new_allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
::
construct<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
          (new_allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
           *this,unique_ptr *param_1,unique_ptr *param_2)

{
  unique_ptr *puVar1;
  unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
  *this_00;

  puVar1 = std::
           forward<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
                     ((type *)param_2);
  this_00 = operator_new(4,param_1);
  std::
  unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
  ::unique_ptr(this_00,puVar1);
  return;
}
