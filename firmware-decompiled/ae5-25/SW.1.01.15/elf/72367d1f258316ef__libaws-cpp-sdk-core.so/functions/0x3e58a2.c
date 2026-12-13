// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x3e58a2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,
   std::allocator<smithy::components::tracing::NoopTracerSpan>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  NoopTracerSpan *pNVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pNVar2 = (NoopTracerSpan *)_M_ptr(this);
  allocator_traits<std::allocator<smithy::components::tracing::NoopTracerSpan>>::
  destroy<smithy::components::tracing::NoopTracerSpan>(paVar1,pNVar2);
  return;
}
