// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Monitoring::DefaultMonitoringFactory>
// 地址：0x308d98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>::
     construct<Aws::Monitoring::DefaultMonitoringFactory>
               (allocator *param_1,DefaultMonitoringFactory *param_2)

{
  construct<Aws::Monitoring::DefaultMonitoringFactory>(param_1,param_2);
  return;
}
