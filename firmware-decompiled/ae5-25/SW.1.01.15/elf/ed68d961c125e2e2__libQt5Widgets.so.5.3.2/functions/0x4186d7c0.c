// 功能：QActionPrivate：发送 DataChanged。
// 名称：sendDataChanged
// 地址：0x4186d7c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionPrivate::sendDataChanged() */

void __thiscall QActionPrivate::sendDataChanged(QActionPrivate *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QAction *this_00;
  QActionEvent aQStack_2c [24];

  this_00 = *(QAction **)(this + 4);
  iVar3 = 0;
  QActionEvent::QActionEvent(aQStack_2c,0x71,this_00,(QAction *)0x0);
  while( true ) {
    iVar2 = *(int *)(this + 0x8c);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    iVar1 = *(int *)(iVar2 + 8) + iVar3;
    iVar3 = iVar3 + 1;
    QCoreApplication::sendEvent(*(QObject **)(iVar2 + iVar1 * 4 + 0x10),(QEvent *)aQStack_2c);
  }
  iVar3 = 0;
  while( true ) {
    iVar2 = *(int *)(this + 0x90);
    if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
    iVar1 = *(int *)(iVar2 + 8) + iVar3;
    iVar3 = iVar3 + 1;
    QCoreApplication::sendEvent(*(QObject **)(iVar2 + iVar1 * 4 + 0x10),(QEvent *)aQStack_2c);
  }
  QCoreApplication::sendEvent((QObject *)this_00,(QEvent *)aQStack_2c);
  QAction::changed(this_00);
  QActionEvent::~QActionEvent(aQStack_2c);
  return;
}
