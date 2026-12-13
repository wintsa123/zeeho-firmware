// 功能：功能未能确认；可见对 at、QPixmap::QPixmap 的调用。
// 名称：normalImage7
// 地址：0x41fea00a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::normalImage7() const */

void SpMultipleButton::normalImage7(void)

{
  QPixmap *in_r0;
  QPixmap *pQVar1;
  int in_r1;

  pQVar1 = (QPixmap *)QList<QPixmap>::at((QList<QPixmap> *)(in_r1 + 0x28),7);
  QPixmap::QPixmap(in_r0,pQVar1);
  return;
}
