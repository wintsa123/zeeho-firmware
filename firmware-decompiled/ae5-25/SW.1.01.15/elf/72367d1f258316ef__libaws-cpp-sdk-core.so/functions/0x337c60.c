// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Monitoring::MonitoringInterface*&>
// 地址：0x337c60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, Aws::Monitoring::MonitoringInterface*,
   false>::_Head_base<Aws::Monitoring::MonitoringInterface*&>(Aws::Monitoring::MonitoringInterface*&)
    */

_Head_base<0u,Aws::Monitoring::MonitoringInterface*,false> * __thiscall
std::_Head_base<0u,Aws::Monitoring::MonitoringInterface*,false>::
_Head_base<Aws::Monitoring::MonitoringInterface*&>
          (_Head_base<0u,Aws::Monitoring::MonitoringInterface*,false> *this,
          MonitoringInterface **param_1)

{
  MonitoringInterface **ppMVar1;

  ppMVar1 = forward<Aws::Monitoring::MonitoringInterface*&>((type *)param_1);
  *(MonitoringInterface **)this = *ppMVar1;
  return this;
}
