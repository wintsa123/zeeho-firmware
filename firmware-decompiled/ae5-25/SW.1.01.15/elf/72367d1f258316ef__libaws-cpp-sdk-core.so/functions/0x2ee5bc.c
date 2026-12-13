// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Monitoring::DefaultMonitoringFactory>
// 地址：0x2ee5bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Monitoring::DefaultMonitoringFactory>::
construct<Aws::Monitoring::DefaultMonitoringFactory>
          (new_allocator<Aws::Monitoring::DefaultMonitoringFactory> *this,
          DefaultMonitoringFactory *param_1)

{
  construct<Aws::Monitoring::DefaultMonitoringFactory>(this,param_1);
  return;
}
