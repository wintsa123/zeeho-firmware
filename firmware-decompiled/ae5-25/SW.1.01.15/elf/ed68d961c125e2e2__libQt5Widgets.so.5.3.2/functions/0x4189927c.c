// 功能：构造 QStyleOptionToolBar 对象。
// 名称：QStyleOptionToolBar
// 地址：0x4189927c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOptionToolBar::QStyleOptionToolBar() */

QStyleOptionToolBar * __thiscall QStyleOptionToolBar::QStyleOptionToolBar(QStyleOptionToolBar *this)

{
  QStyleOption::QStyleOption((QStyleOption *)this,1,0xe);
  *(undefined4 *)(this + 0x30) = 3;
  *(undefined4 *)(this + 0x34) = 3;
  *(undefined4 *)(this + 0x38) = 4;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  return this;
}
