// 功能：QFontDatabase：判断是否为 Scalable。
// 名称：isScalable
// 地址：0x41b15c24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::isScalable(QString const&, QString const&) const */

int __thiscall QFontDatabase::isScalable(QFontDatabase *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  QString *pQStack_1c;

  pQStack_1c = param_1;
  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(&pQStack_1c,uVar1);
  iVar2 = isSmoothlyScalable(this,param_1,param_2);
  if (iVar2 == 0) {
    iVar2 = isBitmapScalable(this,param_1,param_2);
  }
  FUN_41b138c0(&pQStack_1c);
  return iVar2;
}
