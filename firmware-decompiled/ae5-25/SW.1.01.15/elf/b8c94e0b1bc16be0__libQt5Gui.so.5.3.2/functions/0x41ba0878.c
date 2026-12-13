// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：joinForJoinMode
// 地址：0x41ba0878
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStroker::joinForJoinMode(QStroker::LineJoinMode) */

undefined4 QStroker::joinForJoinMode(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0x40;
  }
  if (param_1 == 2) {
    return 0;
  }
  if (param_1 == 5) {
    uVar1 = 0x100;
  }
  else {
    uVar1 = 0x80;
  }
  return uVar1;
}
