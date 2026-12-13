// 功能：功能未能确认；可见对 QFont::QFont 的调用。
// 名称：font
// 地址：0x4197d7f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::font() const */

void QGraphicsWidget::font(void)

{
  QFont *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(in_r1 + 0xc);
  QFont::QFont(in_r0,(QFont *)(iVar1 + 0xcc));
  *(uint *)(in_r0 + 4) = *(uint *)(in_r0 + 4) | *(uint *)(iVar1 + 0xd4);
  return;
}
