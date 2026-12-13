// 功能：功能未能确认；可见对 QGuiApplicationPrivate::sendQWindowEventToQPlatformWindow、QCoreApplication::notify 的调用。
// 名称：notify
// 地址：0x41ae12d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::notify(QObject*, QEvent*) */

void __thiscall QGuiApplication::notify(QGuiApplication *this,QObject *param_1,QEvent *param_2)

{
  if ((int)((uint)*(byte *)(*(int *)(param_1 + 4) + 0x10) << 0x19) < 0) {
    QGuiApplicationPrivate::sendQWindowEventToQPlatformWindow((QWindow *)param_1,param_2);
  }
  QCoreApplication::notify((QObject *)this,(QEvent *)param_1);
  return;
}
