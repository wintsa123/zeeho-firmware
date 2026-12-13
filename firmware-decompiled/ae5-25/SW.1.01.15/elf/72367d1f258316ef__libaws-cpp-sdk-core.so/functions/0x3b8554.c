// 功能：构造 NoopMeterProvider 对象。
// 名称：NoopMeterProvider
// 地址：0x3b8554
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeterProvider::NoopMeterProvider() */

NoopMeterProvider * __thiscall
smithy::components::tracing::NoopMeterProvider::NoopMeterProvider(NoopMeterProvider *this)

{
  MeterProvider::MeterProvider((MeterProvider *)this);
  *(undefined ***)this = &PTR__NoopMeterProvider_0065fcc0;
  return this;
}
