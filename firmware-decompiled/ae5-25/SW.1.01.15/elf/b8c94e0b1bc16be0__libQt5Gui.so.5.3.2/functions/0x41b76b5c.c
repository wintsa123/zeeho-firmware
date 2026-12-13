// 功能：功能未能确认；可见对 QPageSize::isValid 的调用。
// 名称：isValid
// 地址：0x41b76b5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::isValid() const */

void QPageLayout::isValid(void)

{
  int *in_r0;

  QPageSize::isValid((QPageSize *)(*in_r0 + 4));
  return;
}
