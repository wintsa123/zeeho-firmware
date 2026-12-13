// 功能：构造 NoopUpDownCounter 对象。
// 名称：NoopUpDownCounter
// 地址：0x3b7c24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopUpDownCounter::NoopUpDownCounter() */

NoopUpDownCounter * __thiscall
smithy::components::tracing::NoopUpDownCounter::NoopUpDownCounter(NoopUpDownCounter *this)

{
  UpDownCounter::UpDownCounter((UpDownCounter *)this);
  *(undefined ***)this = &PTR__NoopUpDownCounter_0065fd1c;
  return this;
}
