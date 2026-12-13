// 功能：功能未能确认；可见对 QRegion::QRegion 的调用。
// 名称：staticContents
// 地址：0x41b55820
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::staticContents() const */

void QBackingStore::staticContents(void)

{
  QRegion *in_r0;
  int *in_r1;

  QRegion::QRegion(in_r0,(QRegion *)(*in_r1 + 8));
  return;
}
