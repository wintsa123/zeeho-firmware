// 功能：QTextEdit：设置 ReadOnly。
// 名称：setReadOnly
// 地址：0x418fd6bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::setReadOnly(bool) */

void __thiscall QTextEdit::setReadOnly(QTextEdit *this,bool param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  if (param_1) {
    iVar2 = QMetaObject::cast((QObject *)&QTextBrowser::staticMetaObject);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0xd;
    }
  }
  else {
    uVar3 = 0x13;
  }
  QWidgetTextControl::setTextInteractionFlags(*(QWidgetTextControl **)(iVar4 + 0x18c),uVar3);
  bVar1 = isReadOnly(this);
  QWidget::setAttribute(this,0xe,bVar1 ^ 1);
  return;
}
