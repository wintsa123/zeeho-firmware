// 功能：功能未能确认；可见对 QRegion::QRegion 的调用。
// 名称：systemClip
// 地址：0x41b7a638
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::systemClip() const */

void QPaintEngine::systemClip(void)

{
  QRegion *in_r0;
  int in_r1;

  QRegion::QRegion(in_r0,(QRegion *)(*(int *)(in_r1 + 0x10) + 0xc));
  return;
}
