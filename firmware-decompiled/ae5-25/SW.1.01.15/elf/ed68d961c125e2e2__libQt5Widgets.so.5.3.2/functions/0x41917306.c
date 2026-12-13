// 功能：功能未能确认；可见对 QFrame::changeEvent、QWidgetTextControl::document 的调用。
// 名称：changeEvent
// 地址：0x41917306
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::changeEvent(QEvent*) */

void __thiscall QPlainTextEdit::changeEvent(QPlainTextEdit *this,QEvent *param_1)

{
  short sVar1;
  byte bVar2;
  QFont *pQVar3;
  QPalette *pQVar4;
  QWidgetTextControl *this_00;
  int iVar5;

  iVar5 = *(int *)(this + 4);
  QFrame::changeEvent((QFrame *)this,param_1);
  sVar1 = *(short *)(param_1 + 8);
  if ((sVar1 == 0x24) || (sVar1 == 0x61)) {
    pQVar3 = (QFont *)QWidgetTextControl::document(*(QWidgetTextControl **)(iVar5 + 0x18c));
    QTextDocument::setDefaultFont(pQVar3);
    return;
  }
  if (sVar1 == 99) {
    iVar5 = QWidget::isActiveWindow((QWidget *)this);
    if (iVar5 == 0) {
      QBasicTimer::stop();
      return;
    }
    return;
  }
  if (sVar1 == 0x62) {
    bVar2 = FUN_418739be(this,0);
    param_1[10] = (QEvent)((byte)param_1[10] & 0xfb | ((bVar2 ^ 1) & 1) << 2);
  }
  else {
    if (sVar1 == 0x27) {
      this_00 = *(QWidgetTextControl **)(iVar5 + 0x18c);
      pQVar4 = (QPalette *)QWidget::palette((QWidget *)this);
      QWidgetTextControl::setPalette(this_00,pQVar4);
      return;
    }
    if (sVar1 != 0x5a) {
      return;
    }
  }
  FUN_41917798(iVar5,param_1);
  return;
}
