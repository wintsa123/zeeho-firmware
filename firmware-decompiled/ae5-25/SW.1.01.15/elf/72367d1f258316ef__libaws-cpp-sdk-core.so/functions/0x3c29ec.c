// 功能：析构 NoopTracerProvider 对象。
// 名称：~NoopTracerProvider
// 地址：0x3c29ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracerProvider::~NoopTracerProvider() */

NoopTracerProvider * __thiscall
smithy::components::tracing::NoopTracerProvider::~NoopTracerProvider(NoopTracerProvider *this)

{
  *(undefined ***)this = &PTR__NoopTracerProvider_0065fd44;
  std::shared_ptr<smithy::components::tracing::NoopTracer>::~shared_ptr
            ((shared_ptr<smithy::components::tracing::NoopTracer> *)(this + 4));
  TracerProvider::~TracerProvider((TracerProvider *)this);
  return this;
}
