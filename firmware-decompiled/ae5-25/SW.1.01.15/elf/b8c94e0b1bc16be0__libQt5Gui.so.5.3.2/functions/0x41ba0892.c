// 功能：功能未能确认；检查条件 param_1 == 0x40。
// 名称：joinModeForJoin
// 地址：0x41ba0892
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStroker::joinModeForJoin(Qt::PenJoinStyle) */

undefined4 QStroker::joinModeForJoin(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x40) {
    return 0;
  }
  if (param_1 == 0) {
    return 2;
  }
  if (param_1 == 0x100) {
    uVar1 = 5;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}
