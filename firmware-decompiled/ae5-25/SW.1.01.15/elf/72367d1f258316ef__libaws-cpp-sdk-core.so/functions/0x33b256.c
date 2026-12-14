// 功能：构造临时 std::allocator<DefaultMonitoringFactory>，经 allocate_shared 在给定 shared_ptr 存储中创建 DefaultMonitoringFactory 的引用计数对象。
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
