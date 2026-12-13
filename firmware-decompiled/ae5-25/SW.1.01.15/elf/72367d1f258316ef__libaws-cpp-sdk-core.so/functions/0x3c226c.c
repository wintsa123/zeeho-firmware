// 功能：析构 NoopGaugeHandle 对象。
// 名称：~NoopGaugeHandle
// 地址：0x3c226c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopGaugeHandle::~NoopGaugeHandle() */

NoopGaugeHandle * __thiscall
smithy::components::tracing::NoopGaugeHandle::~NoopGaugeHandle(NoopGaugeHandle *this)

{
  *(undefined ***)this = &PTR__NoopGaugeHandle_0065fd30;
  GaugeHandle::~GaugeHandle((GaugeHandle *)this);
  return this;
}
