// 功能：功能未能确认；可见对 QMediaContent::QMediaContent 的调用。
// 名称：media
// 地址：0x172a8
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::media() const */

void QFunnyPlayerControl::media(void)

{
  QMediaContent *in_r0;
  int in_r1;

  QMediaContent::QMediaContent(in_r0,(QMediaContent *)(in_r1 + 0x20));
  return;
}
