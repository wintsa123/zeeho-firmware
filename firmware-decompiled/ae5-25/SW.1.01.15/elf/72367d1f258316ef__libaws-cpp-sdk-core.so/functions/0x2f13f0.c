// 功能：通过过程链接表转发对 Aws::Deleter::Deleter 的调用。
// 名称：Deleter
// 地址：0x2f13f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Deleter<smithy::components::tracing::NoopTracerProvider>::Deleter
          (Deleter<smithy::components::tracing::NoopTracerProvider> *this)

{
  Deleter(this);
  return;
}
