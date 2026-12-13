// 功能：功能未能确认。
// 名称：_M_deleter
// 地址：0x3c1fa6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<smithy::components::tracing::TracerProvider,
   Aws::Deleter<smithy::components::tracing::TracerProvider> >::_M_deleter() */

type * __thiscall
std::
__uniq_ptr_impl<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
::_M_deleter(__uniq_ptr_impl<smithy::components::tracing::TracerProvider,Aws::Deleter<smithy::components::tracing::TracerProvider>>
             *this)

{
  type *ptVar1;

  ptVar1 = get<1u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
                     ((tuple *)this);
  return ptVar1;
}
