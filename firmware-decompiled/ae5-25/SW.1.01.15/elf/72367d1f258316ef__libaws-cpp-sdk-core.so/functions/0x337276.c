// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x337276
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface> >::__uniq_ptr_impl() */

__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
* __thiscall
std::
__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::__uniq_ptr_impl(__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
                  *this)

{
  tuple<Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>::
  tuple<Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true>
            ((tuple<Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
              *)this);
  return this;
}
