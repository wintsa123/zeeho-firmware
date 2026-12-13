// 功能：构造 SocketWriter 对象。
// 名称：SocketWriter
// 地址：0xbc030
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::SocketWriter::SocketWriter(std::__cxx11::string const&,
   std::__cxx11::string const&) */

SocketWriter * __thiscall
testing::internal::StreamingListener::SocketWriter::SocketWriter
          (SocketWriter *this,string *param_1,string *param_2)

{
  AbstractSocketWriter::AbstractSocketWriter((AbstractSocketWriter *)this);
  *(undefined ***)this = &PTR__SocketWriter_000ebbdc;
  *(undefined4 *)(this + 4) = 0xffffffff;
  std::__cxx11::string::string((string *)(this + 8),param_1);
  std::__cxx11::string::string((string *)(this + 0x20),param_2);
  MakeConnection(this);
  return this;
}
