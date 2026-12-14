// 功能：_Destroy_aux<false>::__destroy 对 unique_ptr<MonitoringInterface>* 区间递归执行销毁（单元素为平凡析构）。
// 名称：__destroy<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
// 地址：0x33c176
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >*>(std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*,
   std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*) */

void std::_Destroy_aux<false>::
     __destroy<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
               (unique_ptr *param_1,unique_ptr *param_2)

{
  unique_ptr *puVar1;
  unique_ptr *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 4) {
    puVar1 = __addressof<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
                       (local_c);
    _Destroy<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
              (puVar1);
  }
  return;
}
