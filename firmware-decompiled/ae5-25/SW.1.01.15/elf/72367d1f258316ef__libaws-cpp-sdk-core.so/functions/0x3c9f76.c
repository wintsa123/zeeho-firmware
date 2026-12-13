// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
// 地址：0x3c9f76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<smithy::components::tracing::TracerProvider*,
   Aws::Deleter<smithy::components::tracing::TracerProvider> > >::type const& std::get<0u,
   smithy::components::tracing::TracerProvider*,
   Aws::Deleter<smithy::components::tracing::TracerProvider>
   >(std::tuple<smithy::components::tracing::TracerProvider*,
   Aws::Deleter<smithy::components::tracing::TracerProvider> > const&) */

type * std::
       get<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,smithy::components::tracing::TracerProvider*,Aws::Deleter<smithy::components::tracing::TracerProvider>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
