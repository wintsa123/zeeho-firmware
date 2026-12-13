// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<Aws::Deleter<smithy::components::tracing::TracerProvider>>
// 地址：0x3d0060
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<1u, Aws::Deleter<smithy::components::tracing::TracerProvider>
   >::_Tuple_impl<Aws::Deleter<smithy::components::tracing::TracerProvider>
   >(Aws::Deleter<smithy::components::tracing::TracerProvider>&&) */

_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>> * __thiscall
std::_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>>::
_Tuple_impl<Aws::Deleter<smithy::components::tracing::TracerProvider>>
          (_Tuple_impl<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>> *this,
          Deleter *param_1)

{
  Deleter *pDVar1;

  pDVar1 = forward<Aws::Deleter<smithy::components::tracing::TracerProvider>>((type *)param_1);
  _Head_base<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>,true>::
  _Head_base<Aws::Deleter<smithy::components::tracing::TracerProvider>>
            ((_Head_base<1u,Aws::Deleter<smithy::components::tracing::TracerProvider>,true> *)this,
             pDVar1);
  return this;
}
