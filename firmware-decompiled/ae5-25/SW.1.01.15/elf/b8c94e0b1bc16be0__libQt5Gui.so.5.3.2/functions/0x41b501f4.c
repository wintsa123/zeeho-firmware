// 功能：功能未能确认；可见对 QRawFontPrivate::cleanUp 的调用。
// 名称：FUN_41b501f4
// 地址：0x41b501f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b501f4(int *param_1,int *param_2)

{
  int iVar1;
  QRawFontPrivate *this;

  iVar1 = *param_2;
  if (iVar1 != *param_1) {
    if (iVar1 != 0) {
      FUN_41aefe48(iVar1 + 0xc);
    }
    this = (QRawFontPrivate *)*param_1;
    *param_1 = *param_2;
    if ((this != (QRawFontPrivate *)0x0) && (iVar1 = FUN_41ad7834(this + 0xc), iVar1 == 0)) {
      QRawFontPrivate::cleanUp(this);
      operator_delete(this);
    }
  }
  return param_1;
}
