// 功能：构造无操作遥测提供器：转发两个 Noop Provider 的 unique_ptr 及创建 lambda，返回带 Deleter 的 unique_ptr。
// 名称：MakeUnique<smithy::components::tracing::TelemetryProvider,std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>,std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1},smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>
// 地址：0x3ae786
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<smithy::components::tracing::TelemetryProvider,
   Aws::Deleter<smithy::components::tracing::TelemetryProvider> >
   Aws::MakeUnique<smithy::components::tracing::TelemetryProvider,
   std::unique_ptr<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> >,
   std::unique_ptr<smithy::components::tracing::NoopMeterProvider,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >,
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1},
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}>(char const*,
   std::unique_ptr<smithy::components::tracing::NoopTracerProvider,
   Aws::Deleter<smithy::components::tracing::NoopTracerProvider> >&&,
   std::unique_ptr<smithy::components::tracing::NoopMeterProvider,
   Aws::Deleter<smithy::components::tracing::NoopMeterProvider> >&&,
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#1}&&,
   smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::{lambda()#2}&&) */

Aws * __thiscall
Aws::
MakeUnique<smithy::components::tracing::TelemetryProvider,std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>,std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
          (Aws *this,char *param_1,unique_ptr *param_2,unique_ptr *param_3,_lambda___1_ *param_4,
          _lambda___2_ *param_5)

{
  unique_ptr *puVar1;
  unique_ptr *puVar2;
  _lambda___1_ *p_Var3;
  _lambda___2_ *p_Var4;
  TelemetryProvider *pTVar5;

  puVar1 = std::
           forward<std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>>
                     ((type *)param_2);
  puVar2 = std::
           forward<std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>>
                     ((type *)param_3);
  p_Var3 = std::
           forward<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_>
                     ((type *)param_4);
  p_Var4 = std::
           forward<smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
                     ((type *)param_5);
  pTVar5 = New<smithy::components::tracing::TelemetryProvider,std::unique_ptr<smithy::components::tracing::NoopTracerProvider,Aws::Deleter<smithy::components::tracing::NoopTracerProvider>>,std::unique_ptr<smithy::components::tracing::NoopMeterProvider,Aws::Deleter<smithy::components::tracing::NoopMeterProvider>>,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_1_,smithy::components::tracing::NoopTelemetryProvider::CreateProvider()::_lambda()_2_>
                     (param_1,puVar1,puVar2,p_Var3,p_Var4);
  std::
  unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
  ::unique_ptr<Aws::Deleter<smithy::components::tracing::TelemetryProvider>,void>
            ((unique_ptr<smithy::components::tracing::TelemetryProvider,Aws::Deleter<smithy::components::tracing::TelemetryProvider>>
              *)this,pTVar5);
  return this;
}
