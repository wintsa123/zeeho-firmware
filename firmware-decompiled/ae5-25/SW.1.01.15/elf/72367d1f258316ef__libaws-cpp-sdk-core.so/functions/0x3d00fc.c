// 功能：构造 _Head_base 对象。
// 名称：_Head_base<smithy::components::tracing::MeterProvider*&>
// 地址：0x3d00fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, smithy::components::tracing::MeterProvider*,
   false>::_Head_base<smithy::components::tracing::MeterProvider*&>(smithy::components::tracing::MeterProvider*&)
    */

_Head_base<0u,smithy::components::tracing::MeterProvider*,false> * __thiscall
std::_Head_base<0u,smithy::components::tracing::MeterProvider*,false>::
_Head_base<smithy::components::tracing::MeterProvider*&>
          (_Head_base<0u,smithy::components::tracing::MeterProvider*,false> *this,
          MeterProvider **param_1)

{
  MeterProvider **ppMVar1;

  ppMVar1 = forward<smithy::components::tracing::MeterProvider*&>((type *)param_1);
  *(MeterProvider **)this = *ppMVar1;
  return this;
}
