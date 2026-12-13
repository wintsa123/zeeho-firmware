// 功能：功能未能确认；函数体调用了 FUN_4186e0fe。
// 名称：focusProxy
// 地址：0x41882f60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::focusProxy() const */

void __thiscall QWidget::focusProxy(QWidget *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x40) == 0) {
    return;
  }
  FUN_4186e0fe(*(int *)(*(int *)(this + 4) + 0x40) + 0x18);
  return;
}
