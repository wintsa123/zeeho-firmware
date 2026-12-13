// 功能：QAbstractScrollArea：设置 ViewportMargins。
// 名称：setViewportMargins
// 地址：0x419065a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::setViewportMargins(int, int, int, int) */

void __thiscall
QAbstractScrollArea::setViewportMargins
          (QAbstractScrollArea *this,int param_1,int param_2,int param_3,int param_4)

{
  QAbstractScrollAreaPrivate *this_00;

  this_00 = *(QAbstractScrollAreaPrivate **)(this + 4);
  *(int *)(this_00 + 0x170) = param_3;
  *(int *)(this_00 + 0x168) = param_1;
  *(int *)(this_00 + 0x16c) = param_2;
  *(int *)(this_00 + 0x174) = param_4;
  QAbstractScrollAreaPrivate::layoutChildren(this_00);
  return;
}
