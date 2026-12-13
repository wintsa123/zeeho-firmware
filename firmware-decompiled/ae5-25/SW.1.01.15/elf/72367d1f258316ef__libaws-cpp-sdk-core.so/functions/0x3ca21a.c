// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
// 地址：0x3ca21a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u, std::tuple<smithy::components::tracing::NoopMonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> > >::type& std::get<1u,
   smithy::components::tracing::NoopMonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>
   >(std::tuple<smithy::components::tracing::NoopMonotonicCounter*,
   Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter> >&) */

type * std::
       get<1u,smithy::components::tracing::NoopMonotonicCounter*,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                 (tuple *param_1)

{
  Deleter *pDVar1;

  pDVar1 = __get_helper<1u,Aws::Deleter<smithy::components::tracing::NoopMonotonicCounter>>
                     ((_Tuple_impl *)param_1);
  return (type *)pDVar1;
}
