// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<smithy::components::tracing::NoopMeter>
// 地址：0x3db9ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<smithy::components::tracing::NoopMeter>
   >::construct<smithy::components::tracing::NoopMeter>(std::allocator<smithy::components::tracing::NoopMeter>&,
   smithy::components::tracing::NoopMeter*) */

void std::allocator_traits<std::allocator<smithy::components::tracing::NoopMeter>>::
     construct<smithy::components::tracing::NoopMeter>(allocator *param_1,NoopMeter *param_2)

{
  __gnu_cxx::new_allocator<smithy::components::tracing::NoopMeter>::
  construct<smithy::components::tracing::NoopMeter>
            ((new_allocator<smithy::components::tracing::NoopMeter> *)param_1,param_2);
  return;
}
