// 功能：QMessageBox：设置 文本。
// 名称：setText
// 地址：0x419194c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setText(QString const&) */

void __thiscall QMessageBox::setText(QMessageBox *this,QString *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  QLabel *this_00;

  iVar3 = *(int *)(this + 4);
  QLabel::setText(*(QString **)(iVar3 + 0x154));
  this_00 = *(QLabel **)(iVar3 + 0x154);
  iVar2 = QLabel::textFormat(this_00);
  uVar1 = true;
  if (iVar2 != 1) {
    iVar2 = QLabel::textFormat(*(QLabel **)(iVar3 + 0x154));
    if (iVar2 == 2) {
      uVar1 = Qt::mightBeRichText(param_1);
    }
    else {
      uVar1 = false;
    }
  }
  QLabel::setWordWrap(this_00,(bool)uVar1);
  FUN_41919014(iVar3);
  return;
}
