// 功能：从 unique_ptr<MonitoringFactory, Aws::Deleter> 的 tuple 中取出索引 1 的 Aws::Deleter 删除器引用。
// 名称：_M_deleter
// 地址：0x33ba6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
::_M_deleter(__uniq_ptr_impl<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,Aws::Monitoring::MonitoringFactory*,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>
                     ((tuple *)this);
  return ptVar1;
}
