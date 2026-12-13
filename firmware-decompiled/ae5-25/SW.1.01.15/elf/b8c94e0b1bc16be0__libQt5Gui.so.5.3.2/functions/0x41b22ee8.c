// 功能：功能未能确认；可见对 QVariant::userType、QVariant::toBool 的调用。
// 名称：boolProperty
// 地址：0x41b22ee8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::boolProperty(int) const */

undefined4 __thiscall QTextFormat::boolProperty(QTextFormat *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  QVariant aQStack_20 [20];

  if (*(int *)this == 0) {
    uVar2 = 0;
  }
  else {
    FUN_41b24c70(aQStack_20,*(int *)this,param_1);
    iVar1 = ::QVariant::userType();
    if (iVar1 == 1) {
      uVar2 = ::QVariant::toBool();
    }
    else {
      uVar2 = 0;
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  return uVar2;
}
