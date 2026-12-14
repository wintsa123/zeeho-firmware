// 功能：SpMultipleButton::pressImage1() const：取偏移 0x2c 的 QList<QPixmap> 第 1 个元素并拷贝构造返回按下图片。
// 名称：pressImage1
// 地址：0x41fea03e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::pressImage1() const */

void SpMultipleButton::pressImage1(void)

{
  QPixmap *in_r0;
  QPixmap *pQVar1;
  int in_r1;

  pQVar1 = (QPixmap *)QList<QPixmap>::at((QList<QPixmap> *)(in_r1 + 0x2c),1);
  QPixmap::QPixmap(in_r0,pQVar1);
  return;
}
