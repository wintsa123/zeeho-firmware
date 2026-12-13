// 功能：析构 SocketWriter 对象。
// 名称：~SocketWriter
// 地址：0xbc0e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::SocketWriter::~SocketWriter() */

SocketWriter * __thiscall
testing::internal::StreamingListener::SocketWriter::~SocketWriter(SocketWriter *this)

{
  ~SocketWriter(this);
  operator_delete(this);
  return this;
}
