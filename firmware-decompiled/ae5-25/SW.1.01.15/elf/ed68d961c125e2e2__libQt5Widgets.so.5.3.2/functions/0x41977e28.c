// 功能：QGraphicsView：设置 BackgroundBrush。
// 名称：setBackgroundBrush
// 地址：0x41977e28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setBackgroundBrush(QBrush const&) */

void __thiscall QGraphicsView::setBackgroundBrush(QGraphicsView *this,QBrush *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QBrush::operator=((QBrush *)(iVar1 + 0x2c8),param_1);
  FUN_4197ca08(iVar1);
  if (*(int *)(iVar1 + 0x2c0) << 0x1f < 0) {
    *(byte *)(iVar1 + 0x195) = *(byte *)(iVar1 + 0x195) | 8;
  }
  return;
}
