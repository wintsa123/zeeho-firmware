// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x3d5906
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<smithy::components::tracing::NoopTracerSpan>::allocator(std::allocator<smithy::components::tracing::NoopTracerSpan>
   const&) */

allocator *
std::allocator<smithy::components::tracing::NoopTracerSpan>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
