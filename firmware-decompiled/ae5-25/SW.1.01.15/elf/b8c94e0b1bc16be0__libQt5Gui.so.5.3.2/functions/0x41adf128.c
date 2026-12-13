// 功能：QGuiApplicationPrivate：发送 QWindowEventToQPlatformWindow。
// 名称：sendQWindowEventToQPlatformWindow
// 地址：0x41adf128
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::sendQWindowEventToQPlatformWindow(QWindow*, QEvent*) */

void QGuiApplicationPrivate::sendQWindowEventToQPlatformWindow(QWindow *param_1,QEvent *param_2)

{
  int *piVar1;

  if (((param_1 == (QWindow *)0x0) ||
      (piVar1 = (int *)QWindow::handle(param_1), piVar1 == (int *)0x0)) ||
     ((int)((uint)(byte)param_2[10] << 0x1e) < 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41adf144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x7c))(piVar1,param_2);
  return;
}
