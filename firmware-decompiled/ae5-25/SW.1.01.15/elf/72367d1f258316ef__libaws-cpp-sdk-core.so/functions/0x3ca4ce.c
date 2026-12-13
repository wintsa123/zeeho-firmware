// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,true>
// 地址：0x3ca4ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::NoopTracerProvider*,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>
   >::tuple<smithy::components::tracing::NoopTracerProvider*,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>, true>() */

tuple<smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
* __thiscall
std::
tuple<smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
::
tuple<smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,true>
          (tuple<smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
           *this)

{
  _Tuple_impl<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
  ::_Tuple_impl((_Tuple_impl<0u,smithy::components::tracing::NoopTracerProvider*,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                 *)this);
  return this;
}
