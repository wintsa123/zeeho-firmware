// 功能：析构 SimpleStreamBuf 对象。
// 名称：~SimpleStreamBuf
// 地址：0x39239c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::~SimpleStreamBuf() */

SimpleStreamBuf * __thiscall
Aws::Utils::Stream::SimpleStreamBuf::~SimpleStreamBuf(SimpleStreamBuf *this)

{
  ~SimpleStreamBuf(this);
  operator_delete(this);
  return this;
}
