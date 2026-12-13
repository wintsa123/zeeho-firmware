// 功能：功能未能确认；可见对 QPixmap::fromImage 的调用。
// 名称：FUN_41b5fa48
// 地址：0x41b5fa48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b5fa48(int param_1)

{
  QPixmap *pQVar1;

  if (*(int *)(param_1 + 0x44) == 0) {
    pQVar1 = operator_new(0x18);
    QPixmap::fromImage(pQVar1,param_1 + 0x48,0);
    *(QPixmap **)(param_1 + 0x44) = pQVar1;
  }
  return *(undefined4 *)(param_1 + 0x44);
}
