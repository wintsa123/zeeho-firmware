// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
// 地址：0x33b6e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,
   Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >::__uniq_ptr_impl<Aws::Deleter<Aws::Monitoring::MonitoringInterface>
   >(Aws::Monitoring::MonitoringInterface*, Aws::Deleter<Aws::Monitoring::MonitoringInterface>&&) */

__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
* __thiscall
std::
__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::__uniq_ptr_impl<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
          (__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
           *this,MonitoringInterface *param_1,Deleter *param_2)

{
  Deleter *pDVar1;
  MonitoringInterface *local_18;
  __uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  pDVar1 = forward<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>((type *)param_2);
  tuple<Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>::
  tuple<Aws::Monitoring::MonitoringInterface*&,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true>
            ((tuple<Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
              *)this,&local_18,pDVar1);
  return local_14;
}
