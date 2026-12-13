// 功能：功能未能确认；可见对 QElapsedTimer::elapsed、QWindowSystemInterface::handleTouchCancelEvent 的调用。
// 名称：FUN_41ad8dc0
// 地址：0x41ad8dc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ad8dc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = QElapsedTimer::elapsed();
  QWindowSystemInterface::handleTouchCancelEvent
            (param_1 + 0x24,uVar1,param_3,param_3,param_2,param_4);
  return;
}
