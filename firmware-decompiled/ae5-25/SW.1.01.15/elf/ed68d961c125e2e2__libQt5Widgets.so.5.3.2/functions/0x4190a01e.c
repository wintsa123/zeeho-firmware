// 功能：功能未能确认；可见对 QPalette::QPalette 的调用。
// 名称：palette
// 地址：0x4190a01e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::palette() const */

void QWidgetTextControl::palette(void)

{
  QPalette *in_r0;
  int in_r1;

  QPalette::QPalette(in_r0,(QPalette *)(*(int *)(in_r1 + 4) + 0xa8));
  return;
}
