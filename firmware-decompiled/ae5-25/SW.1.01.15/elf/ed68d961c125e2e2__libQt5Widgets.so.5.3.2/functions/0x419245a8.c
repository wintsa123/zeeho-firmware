// 功能：QAbstractItemView：设置 DirtyRegion。
// 名称：setDirtyRegion
// 地址：0x419245a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::setDirtyRegion(QRegion const&) */

void __thiscall QAbstractItemView::setDirtyRegion(QAbstractItemView *this,QRegion *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QRegion::operator+=((QRegion *)(iVar1 + 600),param_1);
  if (*(int *)(iVar1 + 0x264) == 0) {
    QBasicTimer::start(iVar1 + 0x264,(QObject *)0x0);
    return;
  }
  return;
}
