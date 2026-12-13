// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::__cxx11::string&>
// 地址：0x3d5954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,
   std::allocator<smithy::components::tracing::NoopTracerSpan>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::__cxx11::string&>(std::allocator<smithy::components::tracing::NoopTracerSpan>,
   std::__cxx11::string&) */

_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<std::__cxx11::string&>
          (_Sp_counted_ptr_inplace<smithy::components::tracing::NoopTracerSpan,std::allocator<smithy::components::tracing::NoopTracerSpan>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  NoopTracerSpan *pNVar1;
  string *psVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f6d4;
  allocator<smithy::components::tracing::NoopTracerSpan>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<smithy::components::tracing::NoopTracerSpan>::~allocator
            ((allocator<smithy::components::tracing::NoopTracerSpan> *)aaStack_14);
  pNVar1 = (NoopTracerSpan *)_M_ptr(this);
  psVar2 = forward<std::__cxx11::string&>(param_3);
  allocator_traits<std::allocator<smithy::components::tracing::NoopTracerSpan>>::
  construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
            (param_2,pNVar1,psVar2);
  return this;
}
