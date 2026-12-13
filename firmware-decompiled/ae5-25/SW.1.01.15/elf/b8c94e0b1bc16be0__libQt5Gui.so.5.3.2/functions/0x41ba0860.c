// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：capForJoinMode
// 地址：0x41ba0860
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStroker::capForJoinMode(QStroker::LineJoinMode) */

undefined4 QStroker::capForJoinMode(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_1 == 1) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = 0x20;
    }
  }
  return uVar1;
}
