// 功能：功能未能确认；可见对 QPageSize::QPageSize 的调用。
// 名称：pageSize
// 地址：0x41b76b6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::pageSize() const */

void QPageLayout::pageSize(void)

{
  QPageSize *in_r0;
  int *in_r1;

  QPageSize::QPageSize(in_r0,(QPageSize *)(*in_r1 + 4));
  return;
}
