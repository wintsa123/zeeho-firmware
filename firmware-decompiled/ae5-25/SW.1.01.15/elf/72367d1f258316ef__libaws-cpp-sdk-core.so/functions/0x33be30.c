// 功能：tuple 索引 0 访问器（MonitoringInterface 非 const）：经 _M_head 返回 MonitoringInterface* 成员的地址。
// 名称：__get_helper<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
// 地址：0x33be30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Monitoring::MonitoringInterface*& std::__get_helper<0u,
   Aws::Monitoring::MonitoringInterface*, Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >(std::_Tuple_impl<0u, Aws::Monitoring::MonitoringInterface*,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >&) */

MonitoringInterface **
std::
__get_helper<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
          (_Tuple_impl *param_1)

{
  MonitoringInterface **ppMVar1;

  ppMVar1 = (MonitoringInterface **)
            _Tuple_impl<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
            ::_M_head(param_1);
  return ppMVar1;
}
