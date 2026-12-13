// 功能：功能未能确认；可见对 QVariant::userType、QVariant::toInt 的调用。
// 名称：intProperty
// 地址：0x41b22f20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::intProperty(int) const */

undefined4 __thiscall QTextFormat::intProperty(QTextFormat *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  QVariant aQStack_20 [20];

  if (param_1 == 0x801) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  if (*(int *)this != 0) {
    FUN_41b24c70(aQStack_20,*(int *)this,param_1);
    iVar1 = ::QVariant::userType();
    if (iVar1 == 2) {
      uVar2 = ::QVariant::toInt((bool *)aQStack_20);
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  return uVar2;
}
