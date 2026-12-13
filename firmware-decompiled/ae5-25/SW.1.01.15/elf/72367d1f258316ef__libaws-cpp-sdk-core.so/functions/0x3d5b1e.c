// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
// 地址：0x3d5b1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::UpDownCounter>,
   true>::_Head_base<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>
   >(Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>&&) */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::UpDownCounter>,true> *this,
          Deleter *param_1)

{
  forward<Aws::Deleter<smithy::components::tracing::NoopUpDownCounter>>((type *)param_1);
  Aws::Deleter<smithy::components::tracing::UpDownCounter>::
  Deleter<smithy::components::tracing::NoopUpDownCounter,void>((Deleter *)this);
  return this;
}
