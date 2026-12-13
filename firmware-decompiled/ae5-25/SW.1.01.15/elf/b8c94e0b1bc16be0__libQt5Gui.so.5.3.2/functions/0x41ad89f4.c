// 功能：QWindowSystemInterface：处理 KeyEvent。
// 名称：handleKeyEvent
// 地址：0x41ad89f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleKeyEvent(QWindow*, QEvent::Type, int, QFlags<Qt::KeyboardModifier>,
   QString const&, bool, unsigned short) */

void QWindowSystemInterface::handleKeyEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 param_6,undefined2 param_7)

{
  undefined4 uVar1;

  uVar1 = QElapsedTimer::elapsed();
  handleKeyEvent(param_1,uVar1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}
