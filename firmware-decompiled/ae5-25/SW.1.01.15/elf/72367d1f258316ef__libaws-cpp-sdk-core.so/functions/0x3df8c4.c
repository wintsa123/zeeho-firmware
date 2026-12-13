// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
// 地址：0x3df8c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::MeterProvider>,
   true>::_Head_base<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>
   >(Aws::Deleter<smithy::components::tracing::NoopMeterProvider>&&) */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::MeterProvider>,true> *this,
          Deleter *param_1)

{
  forward<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>((type *)param_1);
  Aws::Deleter<smithy::components::tracing::MeterProvider>::
  Deleter<smithy::components::tracing::NoopMeterProvider,void>((Deleter *)this);
  return this;
}
