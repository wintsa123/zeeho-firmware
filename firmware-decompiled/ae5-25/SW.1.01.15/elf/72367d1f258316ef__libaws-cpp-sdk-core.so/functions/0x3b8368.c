// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
// 地址：0x3b8368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer>
   >::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracer>,
   void>(smithy::components::tracing::NoopTracer*) */

unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
          (unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
           *this,NoopTracer *param_1)

{
  __uniq_ptr_impl<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>
                     *)this,param_1);
  return this;
}
