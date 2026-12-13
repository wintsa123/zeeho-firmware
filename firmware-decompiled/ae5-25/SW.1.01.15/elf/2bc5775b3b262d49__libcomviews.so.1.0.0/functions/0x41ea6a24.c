// 功能：ComListViewSlider：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41ea6a24
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewSlider::mouseReleaseEvent(QMouseEvent*) */

void __thiscall ComListViewSlider::mouseReleaseEvent(ComListViewSlider *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = qRound(*(float *)(param_1 + 0x14));
  iVar1 = xposConvert2Volume(this,iVar1);
  iVar2 = QAbstractSlider::value();
  if (iVar1 != iVar2) {
    QAbstractSlider::setValue((int)this);
  }
  if (*(short *)(param_1 + 8) == 3) {
    ComListView::timeReset(*(ComListView **)(this + 0x18));
    ComListView::resetRefreshTimer(*(ComListView **)(this + 0x18));
    return;
  }
  return;
}
