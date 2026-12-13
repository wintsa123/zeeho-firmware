// 功能：析构 NoopTracerSpan 对象。
// 名称：~NoopTracerSpan
// 地址：0x3e3498
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracerSpan::~NoopTracerSpan() */

NoopTracerSpan * __thiscall
smithy::components::tracing::NoopTracerSpan::~NoopTracerSpan(NoopTracerSpan *this)

{
  *(undefined ***)this = &PTR__NoopTracerSpan_0065fd6c;
  TraceSpan::~TraceSpan((TraceSpan *)this);
  return this;
}
