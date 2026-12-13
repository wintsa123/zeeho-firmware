// 功能：SpIconButton：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe799c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::mouseReleaseEvent(QMouseEvent*) */

void SpIconButton::mouseReleaseEvent(QMouseEvent *param_1)

{
  int iVar1;
  RefCount *local_14 [2];

  QWidget::mouseReleaseEvent(param_1);
  if (param_1[0x7d] == (QMouseEvent)0x0) {
    iVar1 = isLock((SpIconButton *)param_1);
    if (iVar1 == 0) {
      param_1[0x7c] = (QMouseEvent)0x0;
    }
    QWidget::update();
    local_14[0] = *(RefCount **)(param_1 + 0x84);
    QtPrivate::RefCount::ref(local_14[0]);
    btnReleased((SpIconButton *)param_1,(QString *)local_14);
    QString::~QString((QString *)local_14);
    local_14[0] = *(RefCount **)(param_1 + 0x84);
    if (param_1[0x80] == (QMouseEvent)0x0) {
      QtPrivate::RefCount::ref(local_14[0]);
      btnClicked((SpIconButton *)param_1,(QString *)local_14);
    }
    else {
      QtPrivate::RefCount::ref(local_14[0]);
      btnLongRelease((SpIconButton *)param_1,(QString *)local_14);
    }
    QString::~QString((QString *)local_14);
    param_1[0x80] = (QMouseEvent)0x0;
    setStartTimer((SpIconButton *)param_1,false);
  }
  return;
}
