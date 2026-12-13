// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
// 地址：0x2fb530
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::
     __destroy<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
               (unique_ptr *param_1,unique_ptr *param_2)

{
  __destroy<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
            (param_1,param_2);
  return;
}
