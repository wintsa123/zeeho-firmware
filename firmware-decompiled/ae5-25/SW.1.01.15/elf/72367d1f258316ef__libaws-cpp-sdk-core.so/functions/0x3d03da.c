// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d03da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, smithy::components::tracing::NoopMonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> >::_Tuple_impl() */

_Tuple_impl<0u,smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
* __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
::_Tuple_impl(_Tuple_impl<0u,smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
              *this)

{
  _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>> *)this
            );
  _Head_base<0u,smithy::components::tracing::NoopMonotonicCounter*,false>::_Head_base
            ((_Head_base<0u,smithy::components::tracing::NoopMonotonicCounter*,false> *)this);
  return this;
}
