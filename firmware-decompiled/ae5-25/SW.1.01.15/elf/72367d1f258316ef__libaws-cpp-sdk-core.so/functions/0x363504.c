// 功能：析构 EventDecoderStream 对象。
// 名称：~EventDecoderStream
// 地址：0x363504
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventDecoderStream::~EventDecoderStream() */

EventDecoderStream * __thiscall
Aws::Utils::Event::EventDecoderStream::~EventDecoderStream(EventDecoderStream *this)

{
  *(undefined4 *)this = 0x65e21c;
  *(undefined4 *)(this + 0x110) = 0x65e244;
  *(undefined4 *)(this + 8) = 0x65e230;
  EventStreamBuf::~EventStreamBuf((EventStreamBuf *)(this + 0xc));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x110));
  return this;
}
