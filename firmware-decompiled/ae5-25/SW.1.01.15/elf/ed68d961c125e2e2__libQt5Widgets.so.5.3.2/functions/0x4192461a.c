// 功能：QAbstractItemView：停止 AutoScroll。
// 名称：stopAutoScroll
// 地址：0x4192461a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::stopAutoScroll() */

void __thiscall QAbstractItemView::stopAutoScroll(QAbstractItemView *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QBasicTimer::stop();
  *(undefined4 *)(iVar1 + 0x244) = 0;
  return;
}
