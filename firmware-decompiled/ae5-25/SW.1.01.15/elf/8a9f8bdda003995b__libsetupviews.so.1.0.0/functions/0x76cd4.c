// 功能：析构 BalanceAdjustArea 对象。
// 名称：~BalanceAdjustArea
// 地址：0x76cd4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BalanceAdjustArea::~BalanceAdjustArea() */

BalanceAdjustArea * __thiscall BalanceAdjustArea::~BalanceAdjustArea(BalanceAdjustArea *this)

{
  *(undefined ***)this = &PTR_metaObject_00188c50;
  *(undefined ***)(this + 8) = &PTR__BalanceAdjustArea_00188d20;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
