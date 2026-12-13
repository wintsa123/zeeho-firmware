// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Monitoring::DefaultMonitoringFactory>
// 地址：0x33c8f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Monitoring::DefaultMonitoringFactory>::construct<Aws::Monitoring::DefaultMonitoringFactory>(Aws::Monitoring::DefaultMonitoringFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Monitoring::DefaultMonitoringFactory>::
construct<Aws::Monitoring::DefaultMonitoringFactory>
          (new_allocator<Aws::Monitoring::DefaultMonitoringFactory> *this,
          DefaultMonitoringFactory *param_1)

{
  DefaultMonitoringFactory *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  Aws::Monitoring::DefaultMonitoringFactory::DefaultMonitoringFactory(this_00);
  return;
}
