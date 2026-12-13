// 功能：发出 QPlatformInputContext 的 emitKeyboardRectChanged 信号。
// 名称：emitKeyboardRectChanged
// 地址：0x41adac24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::emitKeyboardRectChanged() */

void QPlatformInputContext::emitKeyboardRectChanged(void)

{
  QObject *pQVar1;

  pQVar1 = (QObject *)QGuiApplication::inputMethod();
  QMetaObject::activate(pQVar1,(QMetaObject *)&QInputMethod::staticMetaObject,1,(void **)0x0);
  return;
}
