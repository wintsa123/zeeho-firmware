// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<Aws::Monitoring::MonitoringInterface*&>
// 地址：0x2e76e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<0u,Aws::Monitoring::MonitoringInterface*,false>::
_Head_base<Aws::Monitoring::MonitoringInterface*&>
          (_Head_base<0u,Aws::Monitoring::MonitoringInterface*,false> *this,
          MonitoringInterface **param_1)

{
  _Head_base<Aws::Monitoring::MonitoringInterface*&>(this,param_1);
  return;
}
