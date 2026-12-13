// 功能：析构 BalanceAdjustArea 对象。
// 名称：~BalanceAdjustArea
// 地址：0x76d04
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BalanceAdjustArea::~BalanceAdjustArea() */

BalanceAdjustArea * __thiscall BalanceAdjustArea::~BalanceAdjustArea(BalanceAdjustArea *this)

{
  ~BalanceAdjustArea(this);
  operator_delete(this,0x3c);
  return this;
}
