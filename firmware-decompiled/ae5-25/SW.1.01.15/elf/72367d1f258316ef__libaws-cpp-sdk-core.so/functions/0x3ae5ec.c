// 功能：分配并构造 NoopMeter 共享对象，返回其 shared_ptr。
// 名称：MakeShared<smithy::components::tracing::NoopMeter>
// 地址：0x3ae5ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<smithy::components::tracing::NoopMeter>
   Aws::MakeShared<smithy::components::tracing::NoopMeter>(char const*) */

char * Aws::MakeShared<smithy::components::tracing::NoopMeter>(char *param_1)

{
  allocator<smithy::components::tracing::NoopMeter> aaStack_c [4];

  std::allocator<smithy::components::tracing::NoopMeter>::allocator(aaStack_c);
  std::
  allocate_shared<smithy::components::tracing::NoopMeter,std::allocator<smithy::components::tracing::NoopMeter>>
            ((allocator *)param_1);
  std::allocator<smithy::components::tracing::NoopMeter>::~allocator(aaStack_c);
  return param_1;
}
