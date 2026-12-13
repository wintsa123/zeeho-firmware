// 功能：析构 ECAudioRecoder 对象。
// 名称：~ECAudioRecoder
// 地址：0x27554
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECAudioRecoder::~ECAudioRecoder() */

ECAudioRecoder * __thiscall ECAudioRecoder::~ECAudioRecoder(ECAudioRecoder *this)

{
  ~ECAudioRecoder(this);
  operator_delete(this);
  return this;
}
