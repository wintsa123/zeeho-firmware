// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x3d6158
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<smithy::components::tracing::TelemetryProvider>
   >::_Tuple_impl() */

_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::TelemetryProvider>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>::_Tuple_impl
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::TelemetryProvider>> *this)

{
  _Head_base<1u,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,true>::_Head_base
            ((_Head_base<1u,Aws::Deleter<smithy::components::tracing::TelemetryProvider>,true> *)
             this);
  return this;
}
