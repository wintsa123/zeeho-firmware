// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::hasFocus、QGuiApplication::inputMethod、QInputMethod::reset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e0a02
// 地址：0x418e0a02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e0a02(int param_1)

{
  int iVar1;

  iVar1 = QWidget::hasFocus(*(QWidget **)(param_1 + 4));
  if ((iVar1 == 0) || (QCoreApplication::self == 0)) {
    return;
  }
  QGuiApplication::inputMethod();
  QInputMethod::reset();
  return;
}
