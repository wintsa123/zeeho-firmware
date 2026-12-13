// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
// 地址：0x3db728
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<smithy::components::tracing::NoopTracerSpan>
   >::construct<smithy::components::tracing::NoopTracerSpan,
   std::__cxx11::string&>(std::allocator<smithy::components::tracing::NoopTracerSpan>&,
   smithy::components::tracing::NoopTracerSpan*, std::__cxx11::string&) */

void std::allocator_traits<std::allocator<smithy::components::tracing::NoopTracerSpan>>::
     construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
               (allocator *param_1,NoopTracerSpan *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = forward<std::__cxx11::string&>((type *)param_3);
  __gnu_cxx::new_allocator<smithy::components::tracing::NoopTracerSpan>::
  construct<smithy::components::tracing::NoopTracerSpan,std::__cxx11::string&>
            ((new_allocator<smithy::components::tracing::NoopTracerSpan> *)param_1,param_2,psVar1);
  return;
}
