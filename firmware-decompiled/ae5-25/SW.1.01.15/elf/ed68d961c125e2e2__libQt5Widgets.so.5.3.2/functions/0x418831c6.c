// 功能：功能未能确认；可见对 QApplication::style 的调用。
// 名称：style
// 地址：0x418831c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::style() const */

void __thiscall QWidget::style(QWidget *this)

{
  int iVar1;

  if ((*(int *)(*(int *)(this + 4) + 0x40) == 0) ||
     (iVar1 = FUN_4186e0fe(*(int *)(*(int *)(this + 4) + 0x40) + 0x10), iVar1 == 0)) {
    QApplication::style();
    return;
  }
  return;
}
