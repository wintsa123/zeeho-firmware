// 功能：析构 SimpleOStringStream 对象。
// 名称：~SimpleOStringStream
// 地址：0x3ad79c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::SimpleOStringStream::~SimpleOStringStream() */

SimpleOStringStream * __thiscall
Aws::SimpleOStringStream::~SimpleOStringStream(SimpleOStringStream *this)

{
  *(undefined4 *)this = 0x65f77c;
  *(undefined4 *)(this + 0x2c) = 0x65f790;
  Utils::Stream::SimpleStreamBuf::~SimpleStreamBuf((SimpleStreamBuf *)(this + 4));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x2c));
  return this;
}
