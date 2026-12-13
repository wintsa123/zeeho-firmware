// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Monitoring::DefaultMonitoringFactory>
// 地址：0x309d34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Monitoring::DefaultMonitoringFactory,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Monitoring::DefaultMonitoringFactory>(allocator *param_1)

{
  allocator<Aws::Monitoring::DefaultMonitoringFactory>(param_1);
  return;
}
