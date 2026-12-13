// 功能：析构 SocketWriter 对象。
// 名称：~SocketWriter
// 地址：0xbc08c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::SocketWriter::~SocketWriter() */

SocketWriter * __thiscall
testing::internal::StreamingListener::SocketWriter::~SocketWriter(SocketWriter *this)

{
  *(undefined ***)this = &PTR__SocketWriter_000ebbdc;
  if (*(int *)(this + 4) != -1) {
    CloseConnection(this);
  }
  std::__cxx11::string::~string((string *)(this + 0x20));
  std::__cxx11::string::~string((string *)(this + 8));
  AbstractSocketWriter::~AbstractSocketWriter((AbstractSocketWriter *)this);
  return this;
}
