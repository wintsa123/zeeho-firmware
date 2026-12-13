// 功能：析构 NoopMeter 对象。
// 名称：~NoopMeter
// 地址：0x3e3478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeter::~NoopMeter() */

NoopMeter * __thiscall smithy::components::tracing::NoopMeter::~NoopMeter(NoopMeter *this)

{
  ~NoopMeter(this);
  operator_delete(this);
  return this;
}
