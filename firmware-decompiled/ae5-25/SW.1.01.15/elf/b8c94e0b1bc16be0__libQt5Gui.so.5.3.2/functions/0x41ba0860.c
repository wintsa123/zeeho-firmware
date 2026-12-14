// 功能：实现 capForJoinMode：处理相关业务逻辑；调用 QStroker::capForJoinMode，根据条件分支处理，返回处理结果。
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
