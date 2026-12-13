// 功能：功能未能确认；可见对 QElapsedTimer::elapsed、tryHandleShortcutEvent 的调用。
// 名称：tryHandleShortcutEvent
// 地址：0x41ad8306
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::tryHandleShortcutEvent(QWindow*, int, QFlags<Qt::KeyboardModifier>,
   QString const&, bool, unsigned short) */

void QWindowSystemInterface::tryHandleShortcutEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined2 param_6)

{
  undefined4 uVar1;

  uVar1 = QElapsedTimer::elapsed();
  tryHandleShortcutEvent(param_1,uVar1,param_2,param_3,param_4,param_5,param_6);
  return;
}
