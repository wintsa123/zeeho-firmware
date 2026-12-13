// 功能：功能未能确认；可见循环处理逻辑。
// 名称：nativeParentWidget
// 地址：0x41880bf2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::nativeParentWidget() const */

void __thiscall QWidget::nativeParentWidget(QWidget *this)

{
  do {
    this = *(QWidget **)(*(int *)(this + 4) + 8);
    if (this == (QWidget *)0x0) {
      return;
    }
  } while (**(int **)(this + 0x14) == 0);
  return;
}
