// 功能：析构 GaugeHandle 对象。
// 名称：~GaugeHandle
// 地址：0x3b7a30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::GaugeHandle::~GaugeHandle() */

GaugeHandle * __thiscall smithy::components::tracing::GaugeHandle::~GaugeHandle(GaugeHandle *this)

{
  ~GaugeHandle(this);
  operator_delete(this);
  return this;
}
