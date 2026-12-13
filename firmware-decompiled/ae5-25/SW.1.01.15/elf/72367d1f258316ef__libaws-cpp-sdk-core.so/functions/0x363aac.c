// 功能：析构 EventEncoderStream 对象。
// 名称：~EventEncoderStream
// 地址：0x363aac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventEncoderStream::~EventEncoderStream() */

EventEncoderStream * __thiscall
Aws::Utils::Event::EventEncoderStream::~EventEncoderStream(EventEncoderStream *this)

{
  ~EventEncoderStream(this);
  operator_delete(this);
  return this;
}
