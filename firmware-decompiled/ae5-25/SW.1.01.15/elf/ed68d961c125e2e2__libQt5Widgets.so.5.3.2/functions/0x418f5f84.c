// 功能：功能未能确认；可见对 QWidget::update、QWidget::event 的调用。
// 名称：event
// 地址：0x418f5f84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::event(QEvent*) */

void __thiscall QSplitterHandle::event(QSplitterHandle *this,QEvent *param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (*(short *)(param_1 + 8) == 0x7f) {
    bVar1 = *(byte *)(iVar2 + 0x10c) | 2;
  }
  else {
    if (*(short *)(param_1 + 8) != 0x80) goto QWidget_event;
    bVar1 = *(byte *)(iVar2 + 0x10c) & 0xfd;
  }
  *(byte *)(iVar2 + 0x10c) = bVar1;
  QWidget::update((QWidget *)this);
QWidget_event:
  QWidget::event((QWidget *)this,param_1);
  return;
}
