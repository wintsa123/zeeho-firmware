// 功能：构造 _Head_base 对象。
// 名称：_Head_base<smithy::components::tracing::MonotonicCounter*&>
// 地址：0x3d046a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, smithy::components::tracing::MonotonicCounter*,
   false>::_Head_base<smithy::components::tracing::MonotonicCounter*&>(smithy::components::tracing::MonotonicCounter*&)
    */

_Head_base<0u,smithy::components::tracing::MonotonicCounter*,false> * __thiscall
std::_Head_base<0u,smithy::components::tracing::MonotonicCounter*,false>::
_Head_base<smithy::components::tracing::MonotonicCounter*&>
          (_Head_base<0u,smithy::components::tracing::MonotonicCounter*,false> *this,
          MonotonicCounter **param_1)

{
  MonotonicCounter **ppMVar1;

  ppMVar1 = forward<smithy::components::tracing::MonotonicCounter*&>((type *)param_1);
  *(MonotonicCounter **)this = *ppMVar1;
  return this;
}
