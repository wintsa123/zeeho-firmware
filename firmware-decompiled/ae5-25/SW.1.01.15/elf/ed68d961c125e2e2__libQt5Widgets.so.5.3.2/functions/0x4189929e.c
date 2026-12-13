// 功能：构造 QStyleOptionToolBar 对象。
// 名称：QStyleOptionToolBar
// 地址：0x4189929e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionToolBar::QStyleOptionToolBar(int) */

QStyleOptionToolBar * __thiscall
QStyleOptionToolBar::QStyleOptionToolBar(QStyleOptionToolBar *this,int param_1)

{
  QStyleOption::QStyleOption((QStyleOption *)this,param_1,0xe);
  *(undefined4 *)(this + 0x30) = 3;
  *(undefined4 *)(this + 0x34) = 3;
  *(undefined4 *)(this + 0x38) = 4;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  return this;
}
