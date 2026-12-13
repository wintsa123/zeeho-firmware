// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x33c4c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Monitoring::DefaultMonitoringFactory>::allocator(std::allocator<Aws::Monitoring::DefaultMonitoringFactory>
   const&) */

allocator * std::allocator<Aws::Monitoring::DefaultMonitoringFactory>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::Monitoring::DefaultMonitoringFactory>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
