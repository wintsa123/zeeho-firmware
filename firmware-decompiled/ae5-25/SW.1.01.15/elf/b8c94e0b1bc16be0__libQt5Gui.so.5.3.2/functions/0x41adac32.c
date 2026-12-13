// 功能：发出 QPlatformInputContext 的 emitAnimatingChanged 信号。
// 名称：emitAnimatingChanged
// 地址：0x41adac32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::emitAnimatingChanged() */

void QPlatformInputContext::emitAnimatingChanged(void)

{
  QObject *pQVar1;

  pQVar1 = (QObject *)QGuiApplication::inputMethod();
  QMetaObject::activate(pQVar1,(QMetaObject *)&QInputMethod::staticMetaObject,3,(void **)0x0);
  return;
}
