// 功能：析构 __allocated_ptr 对象。
// 名称：~__allocated_ptr
// 地址：0x3e656e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> > >::~__allocated_ptr() */

__allocated_ptr<std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
* __thiscall
std::
__allocated_ptr<std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
::~__allocated_ptr(__allocated_ptr<std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
                   *this)

{
  if (*(int *)(this + 4) != 0) {
    allocator_traits<std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::TelemetryProvider*,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
    ::deallocate(*(allocator **)this,*(_Sp_counted_deleter **)(this + 4),1);
  }
  return this;
}
