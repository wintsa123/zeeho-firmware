// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
// 地址：0x337cee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >::_Tuple_impl<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>
   >(Aws::Deleter<Aws::Monitoring::DefaultMonitoring>&&) */

_Tuple_impl<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>::
_Tuple_impl<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
          (_Tuple_impl<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>> *this,Deleter *param_1
          )

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>((type *)param_1);
  _Head_base<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true>::
  _Head_base<Aws::Deleter<Aws::Monitoring::DefaultMonitoring>>
            ((_Head_base<1u,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true> *)this,pDVar1);
  return this;
}
