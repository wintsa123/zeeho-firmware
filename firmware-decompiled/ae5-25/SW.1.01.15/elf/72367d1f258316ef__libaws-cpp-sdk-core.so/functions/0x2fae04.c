// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
// 地址：0x2fae04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

NoopTracerProvider *
Aws::
New<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
          (char *param_1,unique_ptr *param_2)

{
  NoopTracerProvider *pNVar1;

  pNVar1 = New<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
                     (param_1,param_2);
  return pNVar1;
}
