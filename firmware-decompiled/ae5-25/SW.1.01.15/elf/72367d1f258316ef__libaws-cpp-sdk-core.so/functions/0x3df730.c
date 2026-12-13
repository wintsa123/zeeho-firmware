// 功能：构造 NoopMeter 对象。
// 名称：NoopMeter
// 地址：0x3df730
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopMeter::NoopMeter() */

NoopMeter * __thiscall smithy::components::tracing::NoopMeter::NoopMeter(NoopMeter *this)

{
  Meter::Meter((Meter *)this);
  *(undefined ***)this = &PTR__NoopMeter_0065fcd4;
  return this;
}
