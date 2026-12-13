// 功能：QGraphicsScene：设置 BackgroundBrush。
// 名称：setBackgroundBrush
// 地址：0x41968034
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setBackgroundBrush(QBrush const&) */

void QGraphicsScene::setBackgroundBrush(QBrush *param_1)

{
  QWidget *this;
  QBrush *in_r1;
  undefined4 *in_r2;
  int iVar1;
  QGraphicsView *this_00;
  QBrush *local_20;
  QBrush *local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  iVar1 = *(int *)(param_1 + 4);
  local_20 = param_1;
  local_1c = in_r1;
  local_18 = in_r2;
  QBrush::operator=((QBrush *)(iVar1 + 0x9c),in_r1);
  FUN_41960af2((QRectF *)&local_20,iVar1 + 0x100);
  while (iVar1 = FUN_4196007a((QRectF *)&local_20), iVar1 != 0) {
    this_00 = (QGraphicsView *)*local_18;
    for (; local_1c != (QBrush *)0x0; local_1c = local_1c + -1) {
      QGraphicsView::resetCachedContent(this_00);
      this = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this_00);
      QWidget::update(this);
    }
    local_18 = local_18 + 1;
  }
  FUN_41891120((QRectF *)&local_20);
  local_20 = (QBrush *)0x0;
  local_1c = (QBrush *)0x0;
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  update((QGraphicsScene *)param_1,(QRectF *)&local_20);
  return;
}
