// 功能：功能未能确认；可见对 QPalette 的调用。
// 名称：FUN_41adea9a
// 地址：0x41adea9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adea9a(void)

{
  QPalette *pQVar1;

  pQVar1 = QGuiApplicationPrivate::app_pal;
  if (QGuiApplicationPrivate::app_pal != (QPalette *)0x0) {
    QPalette::~QPalette(QGuiApplicationPrivate::app_pal);
    operator_delete(pQVar1);
  }
  QGuiApplicationPrivate::app_pal = (QPalette *)0x0;
  return;
}
