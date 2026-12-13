// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：joinModeForCap
// 地址：0x41ba086c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStroker::joinModeForCap(Qt::PenCapStyle) */

undefined4 QStroker::joinModeForCap(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_1 == 0x10) {
      uVar1 = 1;
    }
    else {
      uVar1 = 4;
    }
  }
  return uVar1;
}
