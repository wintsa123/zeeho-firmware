// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Monitoring::DefaultMonitoringFactory>
// 地址：0x33b256
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Monitoring::DefaultMonitoringFactory>
   Aws::MakeShared<Aws::Monitoring::DefaultMonitoringFactory>(char const*) */

char * Aws::MakeShared<Aws::Monitoring::DefaultMonitoringFactory>(char *param_1)

{
  allocator<Aws::Monitoring::DefaultMonitoringFactory> aaStack_c [4];

  std::allocator<Aws::Monitoring::DefaultMonitoringFactory>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Monitoring::DefaultMonitoringFactory,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>
            ((allocator *)param_1);
  std::allocator<Aws::Monitoring::DefaultMonitoringFactory>::~allocator(aaStack_c);
  return param_1;
}
