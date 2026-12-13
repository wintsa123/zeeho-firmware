// 功能：构造 allocator 对象。
// 名称：allocator<smithy::components::tracing::NoopMeter>
// 地址：0x3d5cda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopMeter,
   std::allocator<smithy::components::tracing::NoopMeter>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<smithy::components::tracing::NoopMeter>(std::allocator<smithy::components::tracing::NoopMeter>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopMeter,std::allocator<smithy::components::tracing::NoopMeter>,(__gnu_cxx::_Lock_policy)2>>
::allocator<smithy::components::tracing::NoopMeter>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopMeter,std::allocator<smithy::components::tracing::NoopMeter>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopMeter,std::allocator<smithy::components::tracing::NoopMeter>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
