// 功能：功能未能确认；可见对 QValidator::locale、QLocale 的调用。
// 名称：validate
// 地址：0x41bb1e40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::validate(QString&, int&) const */

undefined4 __thiscall
QDoubleValidator::validate(QDoubleValidator *this,QString *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QString *pQStack_1c;
  int *piStack_18;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x44) == 1) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  pQStack_1c = param_1;
  piStack_18 = param_2;
  QValidator::locale();
  uVar2 = FUN_41bb1cb6(iVar1,param_1,uVar2,(QLocale *)&pQStack_1c,this);
  QLocale::~QLocale((QLocale *)&pQStack_1c);
  return uVar2;
}
