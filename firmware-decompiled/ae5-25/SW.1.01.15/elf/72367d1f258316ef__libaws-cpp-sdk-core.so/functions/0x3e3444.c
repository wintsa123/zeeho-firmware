// 功能：析构 NoopMeter 对象。
// 名称：~NoopMeter
// 地址：0x3e3444
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeter::~NoopMeter() */

NoopMeter * __thiscall smithy::components::tracing::NoopMeter::~NoopMeter(NoopMeter *this)

{
  *(undefined ***)this = &PTR__NoopMeter_0065fcd4;
  Meter::~Meter((Meter *)this);
  return this;
}
