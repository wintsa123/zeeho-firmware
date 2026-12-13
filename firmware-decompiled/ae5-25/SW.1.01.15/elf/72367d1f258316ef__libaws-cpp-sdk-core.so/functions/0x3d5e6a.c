// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d5e6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<smithy::components::tracing::NoopTracer> >::_Tuple_impl() */

_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopTracer>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopTracer>>::_Tuple_impl
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::NoopTracer>> *this)

{
  _Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopTracer>,true>::_Head_base
            ((_Head_base<1u,Aws::Deleter<smithy::components::tracing::NoopTracer>,true> *)this);
  return this;
}
