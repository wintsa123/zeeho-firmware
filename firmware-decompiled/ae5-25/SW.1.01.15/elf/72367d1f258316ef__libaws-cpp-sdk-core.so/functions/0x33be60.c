// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Monitoring::MonitoringInterface*&,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,void>
// 地址：0x33be60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, Aws::Monitoring::MonitoringInterface*,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >::_Tuple_impl<Aws::Monitoring::MonitoringInterface*&,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface>, void>(Aws::Monitoring::MonitoringInterface*&,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface>&&) */

_Tuple_impl<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
* __thiscall
std::
_Tuple_impl<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::
_Tuple_impl<Aws::Monitoring::MonitoringInterface*&,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,void>
          (_Tuple_impl<0u,Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
           *this,MonitoringInterface **param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  MonitoringInterface **ppMVar2;

  pDVar1 = forward<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>((type *)param_2);
  _Tuple_impl<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>::
  _Tuple_impl<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
            ((_Tuple_impl<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>> *)this,pDVar1);
  ppMVar2 = forward<Aws::Monitoring::MonitoringInterface*&>((type *)param_1);
  _Head_base<0u,Aws::Monitoring::MonitoringInterface*,false>::
  _Head_base<Aws::Monitoring::MonitoringInterface*&>
            ((_Head_base<0u,Aws::Monitoring::MonitoringInterface*,false> *)this,ppMVar2);
  return this;
}
