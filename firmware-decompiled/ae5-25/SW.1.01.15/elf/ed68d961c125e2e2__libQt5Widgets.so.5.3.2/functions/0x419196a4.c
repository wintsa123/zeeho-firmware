// 功能：QMessageBox：设置 TextFormat。
// 名称：setTextFormat
// 地址：0x419196a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setTextFormat(Qt::TextFormat) */

void QMessageBox::setTextFormat(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  QLabel *this;
  int iStack_1c;
  undefined4 uStack_18;

  iVar3 = *(int *)(param_1 + 4);
  iStack_1c = param_2;
  uStack_18 = param_3;
  QLabel::setTextFormat(*(QLabel **)(iVar3 + 0x154));
  this = *(QLabel **)(iVar3 + 0x154);
  if (param_2 == 1) {
    bVar1 = false;
    uVar2 = true;
  }
  else if (param_2 == 2) {
    bVar1 = true;
    QLabel::text();
    uVar2 = Qt::mightBeRichText((QString *)&iStack_1c);
  }
  else {
    bVar1 = false;
    uVar2 = false;
  }
  QLabel::setWordWrap(this,(bool)uVar2);
  if (bVar1) {
    FUN_4186e0ca((QString *)&iStack_1c);
  }
  FUN_41919014(iVar3);
  return;
}
