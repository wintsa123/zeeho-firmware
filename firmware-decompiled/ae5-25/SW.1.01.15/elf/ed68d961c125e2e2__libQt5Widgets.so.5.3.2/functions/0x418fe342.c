// 功能：实现 changeEvent：处理相关业务逻辑；调用 QTextEdit::changeEvent、QFrame::changeEvent、QWidgetTextControl::document、QTextDocument::setDefaultFont、QWidget::isActiveWindow，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418fe342
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::changeEvent(QEvent*) */

void QTextEdit::changeEvent(QEvent *param_1)

{
  short sVar1;
  byte bVar2;
  QFont *pQVar3;
  QPalette *pQVar4;
  QEvent *in_r1;
  int iVar5;
  QWidgetTextControl *pQVar6;

  iVar5 = *(int *)(param_1 + 4);
  QFrame::changeEvent((QFrame *)param_1,in_r1);
  sVar1 = *(short *)(in_r1 + 8);
  if ((sVar1 == 0x24) || (sVar1 == 0x61)) {
    pQVar3 = (QFont *)QWidgetTextControl::document(*(QWidgetTextControl **)(iVar5 + 0x18c));
    QTextDocument::setDefaultFont(pQVar3);
    return;
  }
  if (sVar1 == 99) {
    iVar5 = QWidget::isActiveWindow((QWidget *)param_1);
    if (iVar5 == 0) {
      QBasicTimer::stop();
      return;
    }
    return;
  }
  if (sVar1 == 0x62) {
    bVar2 = FUN_418739be(param_1,0);
    pQVar6 = *(QWidgetTextControl **)(iVar5 + 0x18c);
    in_r1[10] = (QEvent)((byte)in_r1[10] & 0xfb | ((bVar2 ^ 1) & 1) << 2);
    pQVar4 = (QPalette *)QWidget::palette((QWidget *)param_1);
    QWidgetTextControl::setPalette(pQVar6,pQVar4);
  }
  else {
    if (sVar1 == 0x27) {
      pQVar6 = *(QWidgetTextControl **)(iVar5 + 0x18c);
      pQVar4 = (QPalette *)QWidget::palette((QWidget *)param_1);
      QWidgetTextControl::setPalette(pQVar6,pQVar4);
      return;
    }
    if (sVar1 != 0x5a) {
      return;
    }
  }
  FUN_418fe74e(iVar5);
  return;
}
