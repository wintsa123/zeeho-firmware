// 功能：功能未能确认；可见对 QBrush::QBrush 的调用。
// 名称：opacityMask
// 地址：0x4198f4ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::opacityMask() const */

void QGraphicsOpacityEffect::opacityMask(void)

{
  QBrush *in_r0;
  int in_r1;

  QBrush::QBrush(in_r0,(QBrush *)(*(int *)(in_r1 + 4) + 0x5c));
  return;
}
