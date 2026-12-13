// 功能：功能未能确认；可见调用方 Qt::mightBeRichText。
// 名称：FUN_41b31316
// 地址：0x41b31316
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b31316(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b31228();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
