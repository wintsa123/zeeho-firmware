// 功能：功能未能确认；可见对 QImageIOHandler::device 的调用。
// 名称：FUN_41b05ba0
// 地址：0x41b05ba0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b05ba0(QImageIOHandler *param_1)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_1 + 8) = 2;
  uVar1 = QImageIOHandler::device(param_1);
  iVar2 = FUN_41b0591c(uVar1,param_1 + 0xc,param_1 + 0x10);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return;
}
