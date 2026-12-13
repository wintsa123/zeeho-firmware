// 功能：功能未能确认；可见对 QWidget::updateGeometry 的调用。
// 名称：FUN_41924b56
// 地址：0x41924b56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41924b56(int param_1)

{
  if ((*(int *)(param_1 + 0x14c) == 0) ||
     ((*(int *)(param_1 + 0x14c) != 2 && (*(char *)(param_1 + 0x140) != '\0')))) {
    return;
  }
  QWidget::updateGeometry(*(QWidget **)(param_1 + 4));
  return;
}
