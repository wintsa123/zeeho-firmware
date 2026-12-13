// 功能：析构 TraceSpan 对象。
// 名称：~TraceSpan
// 地址：0x3a3ad8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TraceSpan::~TraceSpan() */

TraceSpan * __thiscall smithy::components::tracing::TraceSpan::~TraceSpan(TraceSpan *this)

{
  ~TraceSpan(this);
  operator_delete(this);
  return this;
}
