// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true>
// 地址：0x3ca532
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::NoopMeterProvider*,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider>
   >::tuple<smithy::components::tracing::NoopMeterProvider*,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider>, true>() */

tuple<smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
* __thiscall
std::
tuple<smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
::
tuple<smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,true>
          (tuple<smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
           *this)

{
  _Tuple_impl<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
  ::_Tuple_impl((_Tuple_impl<0u,smithy::components::tracing::NoopMeterProvider*,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
                 *)this);
  return this;
}
