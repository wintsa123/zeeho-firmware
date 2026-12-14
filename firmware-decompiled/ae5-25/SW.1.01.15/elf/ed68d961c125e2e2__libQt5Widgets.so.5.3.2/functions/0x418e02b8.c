// 功能：实现 changeEvent：处理相关业务逻辑；调用 QLabel::changeEvent、QWidgetTextControl::document、QTextDocument::setDefaultFont、QWidget::palette、QWidgetTextControl::setPalette，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418e02b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::changeEvent(QEvent*) */

void __thiscall QLabel::changeEvent(QLabel *this,QEvent *param_1)

{
  short sVar1;
  QPalette *pQVar2;
  QFont *pQVar3;
  int iVar4;
  QWidgetTextControl *this_00;

  sVar1 = *(short *)(param_1 + 8);
  iVar4 = *(int *)(this + 4);
  if ((sVar1 == 0x61) || (sVar1 == 0x24)) {
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x15c) << 0x1b)) goto QFrame_changeEvent;
    if (*(QWidgetTextControl **)(iVar4 + 0x164) != (QWidgetTextControl *)0x0) {
      pQVar3 = (QFont *)QWidgetTextControl::document(*(QWidgetTextControl **)(iVar4 + 0x164));
      QTextDocument::setDefaultFont(pQVar3);
    }
  }
  else {
    if (sVar1 == 0x27) {
      this_00 = *(QWidgetTextControl **)(iVar4 + 0x164);
      if (this_00 != (QWidgetTextControl *)0x0) {
        pQVar2 = (QPalette *)QWidget::palette((QWidget *)this);
        QWidgetTextControl::setPalette(this_00,pQVar2);
      }
      goto QFrame_changeEvent;
    }
    if (sVar1 != 0xb2) goto QFrame_changeEvent;
  }
  FUN_418dea3e(iVar4);
QFrame_changeEvent:
  QFrame::changeEvent((QFrame *)this,param_1);
  return;
}
