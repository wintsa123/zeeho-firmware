// 功能：QPlainTextEdit：设置 ReadOnly。
// 名称：setReadOnly
// 地址：0x41914954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setReadOnly(bool) */

void __thiscall QPlainTextEdit::setReadOnly(QPlainTextEdit *this,bool param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0x13;
  }
  iVar2 = *(int *)(this + 4);
  bVar1 = isReadOnly(this);
  QWidget::setAttribute(this,0xe,bVar1 ^ 1);
  QWidgetTextControl::setTextInteractionFlags(*(QWidgetTextControl **)(iVar2 + 0x18c),uVar3);
  return;
}
