// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<smithy::components::tracing::NoopMeter>>
// 地址：0x3c27fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<smithy::components::tracing::NoopMeter>::shared_ptr<std::allocator<smithy::components::tracing::NoopMeter>>(std::_Sp_alloc_shared_tag<std::allocator<smithy::components::tracing::NoopMeter>
   >) */

shared_ptr<smithy::components::tracing::NoopMeter> * __thiscall
std::shared_ptr<smithy::components::tracing::NoopMeter>::
shared_ptr<std::allocator<smithy::components::tracing::NoopMeter>>
          (shared_ptr<smithy::components::tracing::NoopMeter> *this,undefined4 param_2)

{
  __shared_ptr<smithy::components::tracing::NoopMeter,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<smithy::components::tracing::NoopMeter>>
            ((__shared_ptr<smithy::components::tracing::NoopMeter,(__gnu_cxx::_Lock_policy)2> *)this
             ,param_2);
  return this;
}
