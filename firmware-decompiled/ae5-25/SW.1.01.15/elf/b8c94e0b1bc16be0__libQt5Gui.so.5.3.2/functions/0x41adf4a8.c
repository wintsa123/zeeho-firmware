// 功能：功能未能确认；可见对 QStyleHints::QStyleHints 的调用。
// 名称：styleHints
// 地址：0x41adf4a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::styleHints() */

undefined4 QGuiApplication::styleHints(void)

{
  QStyleHints *this;

  if (*(int *)(*(int *)(QCoreApplication::self + 4) + 0x68) == 0) {
    this = operator_new(8);
    QStyleHints::QStyleHints(this);
    *(QStyleHints **)(*(int *)(QCoreApplication::self + 4) + 0x68) = this;
  }
  return *(undefined4 *)(*(int *)(QCoreApplication::self + 4) + 0x68);
}
