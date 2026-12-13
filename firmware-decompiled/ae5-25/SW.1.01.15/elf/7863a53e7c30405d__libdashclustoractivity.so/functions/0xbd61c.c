// 功能：析构 DrawRechargeBar 对象。
// 名称：~DrawRechargeBar
// 地址：0xbd61c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRechargeBar::~DrawRechargeBar() */

DrawRechargeBar * __thiscall DrawRechargeBar::~DrawRechargeBar(DrawRechargeBar *this)

{
  ~DrawRechargeBar(this);
  operator_delete(this,0x18);
  return this;
}
