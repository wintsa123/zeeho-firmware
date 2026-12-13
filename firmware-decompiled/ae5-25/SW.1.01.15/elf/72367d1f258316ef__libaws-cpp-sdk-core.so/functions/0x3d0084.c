// 功能：构造 _Head_base 对象。
// 名称：_Head_base<smithy::components::tracing::TracerProvider*&>
// 地址：0x3d0084
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, smithy::components::tracing::TracerProvider*,
   false>::_Head_base<smithy::components::tracing::TracerProvider*&>(smithy::components::tracing::TracerProvider*&)
    */

_Head_base<0u,smithy::components::tracing::TracerProvider*,false> * __thiscall
std::_Head_base<0u,smithy::components::tracing::TracerProvider*,false>::
_Head_base<smithy::components::tracing::TracerProvider*&>
          (_Head_base<0u,smithy::components::tracing::TracerProvider*,false> *this,
          TracerProvider **param_1)

{
  TracerProvider **ppTVar1;

  ppTVar1 = forward<smithy::components::tracing::TracerProvider*&>((type *)param_1);
  *(TracerProvider **)this = *ppTVar1;
  return this;
}
