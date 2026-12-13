// 功能：析构 SpRiscFifo 对象。
// 名称：~SpRiscFifo
// 地址：0x25e44
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpRiscFifo::~SpRiscFifo() */

SpRiscFifo * __thiscall SpRiscFifo::~SpRiscFifo(SpRiscFifo *this)

{
  ~SpRiscFifo(this);
  operator_delete(this,0x38);
  return this;
}
