// 功能：析构 RideInfo_t 对象。
// 名称：~RideInfo_t
// 地址：0x12ad94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideInfo_t::~RideInfo_t() */

RideInfo_t * __thiscall RideInfo_t::~RideInfo_t(RideInfo_t *this)

{
  QString::~QString((QString *)(this + 0x28));
  QString::~QString((QString *)(this + 0x24));
  QString::~QString((QString *)(this + 0x20));
  return this;
}
