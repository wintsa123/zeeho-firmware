// 功能：分配 NoopMeterProvider 并封装为带 Aws::Deleter 的自定义 unique_ptr 返回。
// 名称：MakeUnique<smithy::components::tracing::NoopMeterProvider>
// 地址：0x3ae720
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::NoopMeterProvider,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >
   Aws::MakeUnique<smithy::components::tracing::NoopMeterProvider>(char const*) */

Aws * __thiscall
Aws::MakeUnique<smithy::components::tracing::NoopMeterProvider>(Aws *this,char *param_1)

{
  NoopMeterProvider *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopMeterProvider>(param_1);
  std::
  unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
  ::unique_ptr<Aws::Deleter<smithy::components::tracing::NoopMeterProvider>,void>
            ((unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>
              *)this,pNVar1);
  return this;
}
