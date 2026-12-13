// 功能：功能未能确认；可见对 QWidget::update 的调用。
// 名称：FUN_418bee28
// 地址：0x418bee28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418bee28(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x110) << 0x1a) < 0) {
    return;
  }
  QWidget::update(*(QWidget **)(param_1 + 4));
  return;
}
