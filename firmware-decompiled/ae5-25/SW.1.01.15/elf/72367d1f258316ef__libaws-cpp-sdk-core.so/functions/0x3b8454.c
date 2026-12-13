// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
// 地址：0x3b8454
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider>
   >::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,
   void>(smithy::components::tracing::NoopTracerProvider*) */

unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
* __thiscall
std::
unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopTracerProvider>,void>
          (unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
           *this,NoopTracerProvider *param_1)

{
  __uniq_ptr_impl<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>
                     *)this,param_1);
  return this;
}
