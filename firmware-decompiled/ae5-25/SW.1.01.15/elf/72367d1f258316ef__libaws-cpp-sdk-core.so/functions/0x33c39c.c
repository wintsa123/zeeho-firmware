// 功能：功能未能确认；可见循环处理逻辑。
// 名称：__uninit_copy<std::move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>,std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
// 地址：0x33c39c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*>,
   std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >*>(std::move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*>,
   std::move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*>,
   std::unique_ptr<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >*) */

unique_ptr *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>,std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
          (undefined4 param_1,undefined4 param_2,unique_ptr *param_3)

{
  bool bVar1;
  unique_ptr *puVar2;
  unique_ptr *puVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  unique_ptr *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    puVar2 = __addressof<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
                       (local_14);
    puVar3 = (unique_ptr *)
             move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
             ::operator*((move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
                          *)local_1c);
    _Construct<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>,std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>
              (puVar2,puVar3);
    move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
    ::operator++((move_iterator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
                  *)local_1c);
    local_14 = local_14 + 4;
  }
  return local_14;
}
