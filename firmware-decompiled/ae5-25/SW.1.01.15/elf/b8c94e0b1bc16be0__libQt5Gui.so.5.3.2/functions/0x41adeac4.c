// 功能：功能未能确认；可见对 QFont 的调用。
// 名称：FUN_41adeac4
// 地址：0x41adeac4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adeac4(void)

{
  QFont *pQVar1;

  pQVar1 = QGuiApplicationPrivate::app_font;
  if (QGuiApplicationPrivate::app_font != (QFont *)0x0) {
    QFont::~QFont(QGuiApplicationPrivate::app_font);
    operator_delete(pQVar1);
  }
  QGuiApplicationPrivate::app_font = (QFont *)0x0;
  return;
}
