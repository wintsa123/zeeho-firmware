// 功能：以 allocator 参数构造 shared_ptr<DefaultMonitoringFactory>（_Sp_counted_ptr_inplace 快速路径），返回该 shared_ptr 对象。
// 名称：allocate_shared<Aws::Monitoring::DefaultMonitoringFactory,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>
// 地址：0x33b924
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Monitoring::DefaultMonitoringFactory>
   std::allocate_shared<Aws::Monitoring::DefaultMonitoringFactory,
   std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>(std::allocator<Aws::Monitoring::DefaultMonitoringFactory>
   const&) */

allocator *
std::
allocate_shared<Aws::Monitoring::DefaultMonitoringFactory,std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Monitoring::DefaultMonitoringFactory>::
  shared_ptr<std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>
            ((shared_ptr<Aws::Monitoring::DefaultMonitoringFactory> *)param_1,in_r1);
  return param_1;
}
