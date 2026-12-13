// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Monitoring::DefaultMonitoringFactory>
// 地址：0x33c7a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Monitoring::DefaultMonitoringFactory>
   >::construct<Aws::Monitoring::DefaultMonitoringFactory>(std::allocator<Aws::Monitoring::DefaultMonitoringFactory>&,
   Aws::Monitoring::DefaultMonitoringFactory*) */

void std::allocator_traits<std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>::
     construct<Aws::Monitoring::DefaultMonitoringFactory>
               (allocator *param_1,DefaultMonitoringFactory *param_2)

{
  __gnu_cxx::new_allocator<Aws::Monitoring::DefaultMonitoringFactory>::
  construct<Aws::Monitoring::DefaultMonitoringFactory>
            ((new_allocator<Aws::Monitoring::DefaultMonitoringFactory> *)param_1,param_2);
  return;
}
