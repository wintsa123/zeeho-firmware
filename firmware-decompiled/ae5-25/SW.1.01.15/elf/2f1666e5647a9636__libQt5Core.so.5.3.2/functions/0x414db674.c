// 功能：功能未能确认；可见对 abort 的调用。
// 名称：qt_message_output
// 地址：0x414db674
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_message_output(QtMsgType, QMessageLogContext const&, QString const&) */

void qt_message_output(undefined4 param_1)

{
  int iVar1;

  FUN_414db11c();
  iVar1 = FUN_414db038(param_1);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
