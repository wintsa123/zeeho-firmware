// 功能：功能未能确认；可见对 QPageLayout::QPageLayout 的调用。
// 名称：devicePageLayout
// 地址：0x41b761c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPagedPaintDevice::devicePageLayout() const */

void QPagedPaintDevice::devicePageLayout(void)

{
  QPageLayout *in_r0;
  int in_r1;

  QPageLayout::QPageLayout(in_r0,(QPageLayout *)(*(int *)(in_r1 + 0xc) + 4));
  return;
}
