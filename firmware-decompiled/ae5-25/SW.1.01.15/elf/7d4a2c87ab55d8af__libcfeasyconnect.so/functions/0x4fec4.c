// 功能：功能未能确认；可见对 VectorSignedToFloat、QPainter::drawPixmap 的调用。
// 名称：paint
// 地址：0x4fec4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GraphicsText::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void GraphicsText::paint(QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  uint in_fpscr;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = VectorSignedToFloat((int)*(float *)(param_1 + 0x30),(byte)(in_fpscr >> 0x16) & 3);
  local_14 = VectorSignedToFloat((int)*(float *)(param_1 + 0x34),(byte)(in_fpscr >> 0x16) & 3);
  local_10 = VectorSignedToFloat((int)*(float *)(param_1 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
  local_c = VectorSignedToFloat((int)*(float *)(param_1 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawPixmap((QRectF *)param_2,(QPixmap *)&local_18,*(QRectF **)(param_1 + 0x10));
  return;
}
