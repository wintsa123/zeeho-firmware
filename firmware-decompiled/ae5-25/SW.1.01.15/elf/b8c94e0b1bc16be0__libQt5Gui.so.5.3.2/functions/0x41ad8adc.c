// 功能：QWindowSystemInterface：处理 ExtendedKeyEvent。
// 名称：handleExtendedKeyEvent
// 地址：0x41ad8adc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleExtendedKeyEvent(QWindow*, QEvent::Type, int,
   QFlags<Qt::KeyboardModifier>, unsigned int, unsigned int, unsigned int, QString const&, bool,
   unsigned short) */

void QWindowSystemInterface::handleExtendedKeyEvent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined1 param_9,undefined2 param_10)

{
  undefined4 uVar1;

  uVar1 = QElapsedTimer::elapsed();
  handleExtendedKeyEvent
            (param_1,uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10)
  ;
  return;
}
