// 功能：实现 staticContents：处理相关业务逻辑；调用 QBackingStore::staticContents、QRegion::QRegion，返回处理结果。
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
