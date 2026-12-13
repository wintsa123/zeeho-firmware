// 功能：功能未能确认；可见对 QElapsedTimer::elapsed、tryHandleExtendedShortcutEvent 的调用。
// 名称：tryHandleExtendedShortcutEvent
// 地址：0x41ad834c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::tryHandleExtendedShortcutEvent(QWindow*, int,
   QFlags<Qt::KeyboardModifier>, unsigned int, unsigned int, unsigned int, QString const&, bool,
   unsigned short) */

void QWindowSystemInterface::tryHandleExtendedShortcutEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
               undefined2 param_9)

{
  undefined4 uVar1;

  uVar1 = QElapsedTimer::elapsed();
  tryHandleExtendedShortcutEvent
            (param_1,uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
