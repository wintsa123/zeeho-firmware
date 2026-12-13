// 功能：功能未能确认；可见对 QVariant::toInt 的调用。
// 名称：FUN_41b468f0
// 地址：0x41b468f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

char FUN_41b468f0(int param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = QVariant::toInt((bool *)(param_1 + 8));
  if (iVar2 - 0x17U < 0x10) {
    cVar1 = "QCss::LengthData"[iVar2 + 0xc];
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}
