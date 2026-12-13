// 功能：QMessageBox：设置 ButtonText。
// 名称：setButtonText
// 地址：0x41919bf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageBox::setButtonText(int, QString const&) */

void __thiscall QMessageBox::setButtonText(QMessageBox *this,int param_1,QString *param_2)

{
  QString *pQVar1;
  bool bVar2;
  int local_24;
  QString *pQStack_20;

  local_24 = param_1;
  pQStack_20 = param_2;
  pQVar1 = (QString *)FUN_41918fc6(*(undefined4 *)(this + 4));
  if (pQVar1 == (QString *)0x0) {
    QDialogButtonBox::buttons();
    bVar2 = false;
    if (*(int *)(local_24 + 0xc) == *(int *)(local_24 + 8)) {
      if (param_1 == 0x400) {
        bVar2 = true;
      }
      else {
        bVar2 = param_1 == 1;
      }
    }
    FUN_418c0236(&local_24);
    if (!bVar2) {
      return;
    }
    pQVar1 = (QString *)addButton(this,0x400);
  }
  QAbstractButton::setText(pQVar1);
  return;
}
