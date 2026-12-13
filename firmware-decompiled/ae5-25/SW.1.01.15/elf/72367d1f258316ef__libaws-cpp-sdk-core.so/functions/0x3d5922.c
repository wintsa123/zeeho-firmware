// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3d5922
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<smithy::components::tracing::NoopTracerSpan>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<smithy::components::tracing::NoopTracerSpan>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<smithy::components::tracing::NoopTracerSpan>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<smithy::components::tracing::NoopTracerSpan>,true>
                *this)

{
  allocator<smithy::components::tracing::NoopTracerSpan>::~allocator
            ((allocator<smithy::components::tracing::NoopTracerSpan> *)this);
  return this;
}
