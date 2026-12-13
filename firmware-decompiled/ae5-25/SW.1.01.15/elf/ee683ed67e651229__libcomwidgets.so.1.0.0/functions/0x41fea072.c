// 功能：功能未能确认；可见对 at、QPixmap::QPixmap 的调用。
// 名称：pressImage3
// 地址：0x41fea072
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::pressImage3() const */

void SpMultipleButton::pressImage3(void)

{
  QPixmap *in_r0;
  QPixmap *pQVar1;
  int in_r1;

  pQVar1 = (QPixmap *)QList<QPixmap>::at((QList<QPixmap> *)(in_r1 + 0x2c),3);
  QPixmap::QPixmap(in_r0,pQVar1);
  return;
}
