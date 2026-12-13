// 功能：QGraphicsView：更新 SceneRect。
// 名称：updateSceneRect
// 地址：0x41978d02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::updateSceneRect(QRectF const&) */

void __thiscall QGraphicsView::updateSceneRect(QGraphicsView *this,QRectF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QGraphicsViewPrivate *this_00;

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  if ((int)((uint)(byte)this_00[0x194] << 0x1e) < 0) {
    return;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this_00 + 0x198) = *(undefined4 *)param_1;
  *(undefined4 *)(this_00 + 0x19c) = uVar1;
  *(undefined4 *)(this_00 + 0x1a0) = uVar2;
  *(undefined4 *)(this_00 + 0x1a4) = uVar3;
  QGraphicsViewPrivate::recalculateContentSize(this_00);
  return;
}
