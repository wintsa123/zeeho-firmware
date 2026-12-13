// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3e1b14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,
   std::allocator<smithy::components::tracing::NoopTracerSpan>, (__gnu_cxx::_Lock_policy)2>
   >::max_size() const */

undefined4
__gnu_cxx::
new_allocator<std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>>
::max_size(void)

{
  return 0x3333333;
}
