// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,true>
// 地址：0x3ca3e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>
   >::tuple<smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>, true>() */

tuple<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
* __thiscall
std::
tuple<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
::
tuple<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,true>
          (tuple<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
           *this)

{
  _Tuple_impl<0u,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
  ::_Tuple_impl((_Tuple_impl<0u,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                 *)this);
  return this;
}
