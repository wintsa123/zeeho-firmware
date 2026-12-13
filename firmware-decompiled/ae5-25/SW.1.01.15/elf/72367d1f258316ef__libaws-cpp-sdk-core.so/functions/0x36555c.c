// 功能：析构 EventStreamBuf 对象。
// 名称：~EventStreamBuf
// 地址：0x36555c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamBuf::~EventStreamBuf() */

EventStreamBuf * __thiscall Aws::Utils::Event::EventStreamBuf::~EventStreamBuf(EventStreamBuf *this)

{
  bool bVar1;

  *(undefined ***)this = &PTR__EventStreamBuf_0065e410;
  bVar1 = EventStreamDecoder::operator_cast_to_bool(*(EventStreamDecoder **)(this + 0x100));
  if (bVar1) {
    writeToDecoder(this);
  }
  std::__cxx11::stringstream::~stringstream((stringstream *)(this + 0x30));
  Array<unsigned_char>::~Array((Array<unsigned_char> *)(this + 0x20));
  std::streambuf::~streambuf((streambuf *)this);
  return this;
}
