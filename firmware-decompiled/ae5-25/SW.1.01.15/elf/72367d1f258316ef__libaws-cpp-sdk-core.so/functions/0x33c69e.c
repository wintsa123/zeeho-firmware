// 功能：_Construct 在已分配存储上用右值 unique_ptr 调用移动构造函数。
// 名称：_Construct<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
// 地址：0x33c69e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >,
   std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >
   >(std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*,
   std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >&&) */

void std::
     _Construct<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
               (unique_ptr *param_1,unique_ptr *param_2)

{
  unique_ptr *puVar1;
  unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
  *this;

  puVar1 = forward<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
                     ((type *)param_2);
  this = operator_new(4,param_1);
  unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
  ::unique_ptr(this,puVar1);
  return;
}
