// 功能：SpLockButton::pressImage() const：以 QPixmap 拷贝构造返回偏移 0x30 处保存的 QPixmap 成员。
// 名称：pressImage
// 地址：0x41feba7c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::pressImage() const */

void SpLockButton::pressImage(void)

{
  QPixmap *in_r0;
  int in_r1;

  QPixmap::QPixmap(in_r0,(QPixmap *)(in_r1 + 0x30));
  return;
}
