// 功能：功能未能确认；可见对 QInputMethod::QInputMethod 的调用。
// 名称：inputMethod
// 地址：0x41adf504
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::inputMethod() */

undefined4 QGuiApplication::inputMethod(void)

{
  QInputMethod *this;

  if (*(int *)(*(int *)(QCoreApplication::self + 4) + 0x6c) == 0) {
    this = operator_new(8);
    QInputMethod::QInputMethod(this);
    *(QInputMethod **)(*(int *)(QCoreApplication::self + 4) + 0x6c) = this;
  }
  return *(undefined4 *)(*(int *)(QCoreApplication::self + 4) + 0x6c);
}
