// 功能：析构 NoopMeterProvider 对象。
// 名称：~NoopMeterProvider
// 地址：0x3c2b50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeterProvider::~NoopMeterProvider() */

NoopMeterProvider * __thiscall
smithy::components::tracing::NoopMeterProvider::~NoopMeterProvider(NoopMeterProvider *this)

{
  ~NoopMeterProvider(this);
  operator_delete(this);
  return this;
}
