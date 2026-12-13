// 功能：功能未能确认；可见对 QRegion::QRegion 的调用。
// 名称：mask
// 地址：0x41880e88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::mask() const */

void QWidget::mask(void)

{
  QRegion *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x40);
  if (iVar1 == 0) {
    QRegion::QRegion(in_r0);
  }
  else {
    QRegion::QRegion(in_r0,(QRegion *)(iVar1 + 0x20));
  }
  return;
}
