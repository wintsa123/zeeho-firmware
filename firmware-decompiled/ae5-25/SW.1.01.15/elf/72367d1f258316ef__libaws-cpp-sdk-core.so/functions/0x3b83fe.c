// 功能：功能未能确认；可见对 Malloc、shared_ptr 的调用。
// 名称：New<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
// 地址：0x3b83fe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracerProvider*
   Aws::New<smithy::components::tracing::NoopTracerProvider,
   std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> > >(char const*,
   std::unique_ptr<smithy::components::tracing::NoopTracer,
   Aws::Deleter<smithy::components::tracing::NoopTracer> >&&) */

NoopTracerProvider *
Aws::
New<smithy::components::tracing::NoopTracerProvider,std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
          (char *param_1,unique_ptr *param_2)

{
  unique_ptr *puVar1;
  NoopTracerProvider *pNVar2;
  shared_ptr<smithy::components::tracing::NoopTracer> asStack_20 [8];
  NoopTracerProvider *local_18;
  void *local_14;

  local_14 = (void *)Malloc(param_1,0xc);
  puVar1 = std::
           forward<std::unique_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>>>
                     ((type *)param_2);
  std::shared_ptr<smithy::components::tracing::NoopTracer>::
  shared_ptr<smithy::components::tracing::NoopTracer,Aws::Deleter<smithy::components::tracing::NoopTracer>,void>
            (asStack_20,puVar1);
  pNVar2 = operator_new(0xc,local_14);
  smithy::components::tracing::NoopTracerProvider::NoopTracerProvider(pNVar2,asStack_20);
  local_18 = pNVar2;
  std::shared_ptr<smithy::components::tracing::NoopTracer>::~shared_ptr(asStack_20);
  return local_18;
}
