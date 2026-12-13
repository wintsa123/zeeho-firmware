// 功能：发出 QPlatformInputContext 的 emitInputPanelVisibleChanged 信号。
// 名称：emitInputPanelVisibleChanged
// 地址：0x41adac40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::emitInputPanelVisibleChanged() */

void QPlatformInputContext::emitInputPanelVisibleChanged(void)

{
  QObject *pQVar1;

  pQVar1 = (QObject *)QGuiApplication::inputMethod();
  QMetaObject::activate(pQVar1,(QMetaObject *)&QInputMethod::staticMetaObject,2,(void **)0x0);
  return;
}
