// 功能：析构 AbstractSocketWriter 对象。
// 名称：~AbstractSocketWriter
// 地址：0xbbf88
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::AbstractSocketWriter::~AbstractSocketWriter() */

AbstractSocketWriter * __thiscall
testing::internal::StreamingListener::AbstractSocketWriter::~AbstractSocketWriter
          (AbstractSocketWriter *this)

{
  ~AbstractSocketWriter(this);
  operator_delete(this);
  return this;
}
