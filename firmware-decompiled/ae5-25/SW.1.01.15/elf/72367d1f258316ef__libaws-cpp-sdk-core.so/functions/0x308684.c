// 功能：通过过程链接表转发对 std::_Head_base::_Head_base 的调用。
// 名称：_Head_base<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
// 地址：0x308684
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Head_base<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true>::
_Head_base<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
          (_Head_base<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true> *this,
          Deleter *param_1)

{
  _Head_base<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>(this,param_1);
  return;
}
