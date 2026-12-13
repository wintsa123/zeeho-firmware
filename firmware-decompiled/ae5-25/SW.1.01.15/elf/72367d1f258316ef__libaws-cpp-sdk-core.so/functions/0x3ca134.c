// 功能：构造 tuple 对象。
// 名称：tuple<smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,true>
// 地址：0x3ca134
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<smithy::components::tracing::NoopUpDownCounter*,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>
   >::tuple<smithy::components::tracing::NoopUpDownCounter*,
   Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>, true>() */

tuple<smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
* __thiscall
std::
tuple<smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
::
tuple<smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>,true>
          (tuple<smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
           *this)

{
  _Tuple_impl<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
  ::_Tuple_impl((_Tuple_impl<0u,smithy::components::tracing::NoopUpDownCounter*,Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
                 *)this);
  return this;
}
