// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d04be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, smithy::components::tracing::NoopHistogram*,
   Aws::Deleter<smithy::components::tracing::NoopHistogram> >::_Tuple_impl() */

_Tuple_impl<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
* __thiscall
std::
_Tuple_impl<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
::_Tuple_impl(_Tuple_impl<0u,smithy::components::tracing::NoopHistogram*,Aws::Deleter<smithy::components::tracing::NoopHistogram>>
              *this)

{
  _Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopHistogram>>::_Tuple_impl
            ((_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopHistogram>> *)this);
  _Head_base<0u,smithy::components::tracing::NoopHistogram*,false>::_Head_base
            ((_Head_base<0u,smithy::components::tracing::NoopHistogram*,false> *)this);
  return this;
}
