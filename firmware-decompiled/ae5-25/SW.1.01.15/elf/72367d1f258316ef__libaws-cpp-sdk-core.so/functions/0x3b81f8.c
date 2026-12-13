// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3b81f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<smithy::components::tracing::NoopMeter>::~allocator() */

allocator<smithy::components::tracing::NoopMeter> * __thiscall
std::allocator<smithy::components::tracing::NoopMeter>::~allocator
          (allocator<smithy::components::tracing::NoopMeter> *this)

{
  __gnu_cxx::new_allocator<smithy::components::tracing::NoopMeter>::~new_allocator
            ((new_allocator<smithy::components::tracing::NoopMeter> *)this);
  return this;
}
