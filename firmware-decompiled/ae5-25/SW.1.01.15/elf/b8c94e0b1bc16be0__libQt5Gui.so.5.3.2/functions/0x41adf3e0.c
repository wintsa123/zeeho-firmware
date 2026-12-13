// 功能：功能未能确认；可见对 QCoreApplication::processEvents、QWindowSystemInterface::flushWindowSystemEvents 的调用。
// 名称：sync
// 地址：0x41adf3e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::sync() */

void QGuiApplication::sync(void)

{
  int iVar1;

  QCoreApplication::processEvents(0);
  if ((QGuiApplicationPrivate::platform_integration == (int *)0x0) ||
     (iVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 8))
                        (QGuiApplicationPrivate::platform_integration,0xd), iVar1 == 0)) {
    return;
  }
  (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x60))();
  QCoreApplication::processEvents(0);
  QWindowSystemInterface::flushWindowSystemEvents();
  return;
}
