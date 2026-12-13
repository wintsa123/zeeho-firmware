// 功能：QGraphicsView：设置 RenderHint。
// 名称：setRenderHint
// 地址：0x419775e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::setRenderHint(QPainter::RenderHint, bool) */

void __thiscall QGraphicsView::setRenderHint(QGraphicsView *this,uint param_2,int param_3)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)(this + 4) + 0x18c);
  if (param_3 == 0) {
    param_2 = uVar1 & ~param_2;
  }
  else {
    param_2 = param_2 | uVar1;
  }
  *(uint *)(*(int *)(this + 4) + 0x18c) = param_2;
  if (uVar1 == param_2) {
    return;
  }
  FUN_4197ca08();
  return;
}
