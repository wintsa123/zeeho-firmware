// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
// 地址：0x3d5c88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<smithy::components::tracing::Histogram>,
   true>::_Head_base<Aws::Deleter<smithy::components::tracing::NoopHistogram>
   >(Aws::Deleter<smithy::components::tracing::NoopHistogram>&&) */

_Head_base<1u,Aws::Deleter<smithy::components::tracing::Histogram>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<smithy::components::tracing::Histogram>,true>::
_Head_base<Aws::Deleter<smithy::components::tracing::NoopHistogram>>
          (_Head_base<1u,Aws::Deleter<smithy::components::tracing::Histogram>,true> *this,
          Deleter *param_1)

{
  forward<Aws::Deleter<smithy::components::tracing::NoopHistogram>>((type *)param_1);
  Aws::Deleter<smithy::components::tracing::Histogram>::
  Deleter<smithy::components::tracing::NoopHistogram,void>((Deleter *)this);
  return this;
}
