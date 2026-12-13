// 功能：QGraphicsScene：设置 ForegroundBrush。
// 名称：setForegroundBrush
// 地址：0x4196809a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setForegroundBrush(QBrush const&) */

void __thiscall QGraphicsScene::setForegroundBrush(QGraphicsScene *this,QBrush *param_1)

{
  int iVar1;
  QWidget *this_00;
  QAbstractScrollArea *this_01;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  QBrush::operator=((QBrush *)(*(int *)(this + 4) + 0xa0),param_1);
  views();
  FUN_41960af2((QRectF *)&local_20,auStack_24);
  FUN_41891120(auStack_24);
  while (iVar1 = FUN_4196007a((QRectF *)&local_20), iVar1 != 0) {
    this_01 = (QAbstractScrollArea *)*local_18;
    for (; local_1c != 0; local_1c = local_1c + -1) {
      this_00 = (QWidget *)QAbstractScrollArea::viewport(this_01);
      QWidget::update(this_00);
    }
    local_18 = local_18 + 1;
  }
  FUN_41891120((QRectF *)&local_20);
  local_20 = 0;
  local_1c = 0;
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  update(this,(QRectF *)&local_20);
  return;
}
