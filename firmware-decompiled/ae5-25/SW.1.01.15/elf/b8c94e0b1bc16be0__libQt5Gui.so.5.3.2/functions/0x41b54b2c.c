// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// 名称：FUN_41b54b2c
// 地址：0x41b54b2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b54b2c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = QVariant::userType();
  if (iVar1 == 0x26) {
    puVar2 = (undefined4 *)QVariant::constData();
    param_2 = *puVar2;
  }
  else {
    iVar1 = QVariant::convert(param_1,(void *)0x26);
    if (iVar1 == 0) {
      param_2 = 0;
    }
  }
  return param_2;
}
