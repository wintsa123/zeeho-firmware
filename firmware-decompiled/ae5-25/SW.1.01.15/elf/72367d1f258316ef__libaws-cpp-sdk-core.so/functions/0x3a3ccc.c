// 功能：构造 NoopTracerProvider 对象。
// 名称：NoopTracerProvider
// 地址：0x3a3ccc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracerProvider::NoopTracerProvider(std::shared_ptr<smithy::components::tracing::NoopTracer>)
    */

NoopTracerProvider * __thiscall
smithy::components::tracing::NoopTracerProvider::NoopTracerProvider
          (NoopTracerProvider *this,shared_ptr *param_2)

{
  type *ptVar1;

  TracerProvider::TracerProvider((TracerProvider *)this);
  *(undefined ***)this = &PTR__NoopTracerProvider_0065fd44;
  ptVar1 = std::move<std::shared_ptr<smithy::components::tracing::NoopTracer>&>(param_2);
  std::shared_ptr<smithy::components::tracing::NoopTracer>::shared_ptr
            ((shared_ptr<smithy::components::tracing::NoopTracer> *)(this + 4),(shared_ptr *)ptVar1)
  ;
  return this;
}
