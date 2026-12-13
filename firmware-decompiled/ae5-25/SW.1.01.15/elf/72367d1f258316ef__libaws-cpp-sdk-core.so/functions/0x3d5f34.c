// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>&>
// 地址：0x3d5f34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   std::allocator_traits<std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >
   >::construct<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>, smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>&>(std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >&,
   std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,
   Aws::Deleter<smithy::components::tracing::NoopTracer>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>*, smithy::components::tracing::NoopTracer*&&,
   Aws::Deleter<smithy::components::tracing::NoopTracer>&) */

void std::
     allocator_traits<std::allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
     ::
     construct<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>&>
               (allocator *param_1,_Sp_counted_deleter *param_2,NoopTracer **param_3,
               Deleter *param_4)

{
  NoopTracer **ppNVar1;
  Deleter *pDVar2;

  ppNVar1 = forward<smithy::components::tracing::NoopTracer*>((type *)param_3);
  pDVar2 = forward<Aws::Deleter<smithy::components::tracing::NoopTracer>&>((type *)param_4);
  __gnu_cxx::
  new_allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
  ::
  construct<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>,smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>&>
            ((new_allocator<std::_Sp_counted_deleter<smithy::components::tracing::NoopTracer*,Aws::Deleter<smithy::components::tracing::NoopTracer>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
              *)param_1,param_2,ppNVar1,pDVar2);
  return;
}
