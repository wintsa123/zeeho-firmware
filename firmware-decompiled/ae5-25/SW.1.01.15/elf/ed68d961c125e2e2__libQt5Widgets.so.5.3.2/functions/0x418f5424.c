// 功能：QSplitterHandle：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418f5424
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::mouseReleaseEvent(QMouseEvent*) */

void QSplitterHandle::mouseReleaseEvent(QMouseEvent *param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  QMouseEvent *apQStack_28 [2];
  QPoint local_20 [8];

  iVar2 = *(int *)(param_1 + 4);
  apQStack_28[0] = param_1;
  iVar1 = opaqueResize();
  if (iVar1 == 0) {
    if (*(int *)(in_r1 + 0x2c) != 1) {
      return;
    }
    FUN_4187399e(apQStack_28,in_r1 + 0x24);
    QWidget::mapFromGlobal(local_20);
    QSplitter::setRubberBand(*(QSplitter **)(iVar2 + 0x100),-1);
    moveSplitter((int)param_1);
  }
  if (*(int *)(in_r1 + 0x2c) == 1) {
    *(byte *)(iVar2 + 0x10c) = *(byte *)(iVar2 + 0x10c) & 0xfb;
    QWidget::update((QWidget *)param_1);
  }
  return;
}
