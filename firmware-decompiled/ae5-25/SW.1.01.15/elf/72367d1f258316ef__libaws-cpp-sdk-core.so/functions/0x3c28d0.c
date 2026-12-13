// 功能：析构 NoopTracer 对象。
// 名称：~NoopTracer
// 地址：0x3c28d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::NoopTracer::~NoopTracer() */

NoopTracer * __thiscall smithy::components::tracing::NoopTracer::~NoopTracer(NoopTracer *this)

{
  ~NoopTracer(this);
  operator_delete(this);
  return this;
}
