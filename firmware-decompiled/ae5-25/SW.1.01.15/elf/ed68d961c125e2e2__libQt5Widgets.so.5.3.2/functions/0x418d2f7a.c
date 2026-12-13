// 功能：功能未能确认；可见对 QWidget::setFocusPolicy 的调用。
// 名称：FUN_418d2f7a
// 地址：0x418d2f7a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d2f7a(int param_1)

{
  *(byte *)(param_1 + 0x138) = *(byte *)(param_1 + 0x138) & 0xfe;
  QWidget::setFocusPolicy(*(QWidget **)(param_1 + 4),0xf);
  return;
}
