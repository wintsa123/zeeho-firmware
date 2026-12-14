// 功能：实现 ensureVisible：处理相关业务逻辑；调用 QGraphicsView::ensureVisible、QGraphicsItem::sceneBoundingRect，返回处理结果。
// 名称：ensureVisible
// 地址：0x41977a74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::ensureVisible(QGraphicsItem const*, int, int) */

void __thiscall
QGraphicsView::ensureVisible(QGraphicsView *this,QGraphicsItem *param_1,int param_2,int param_3)

{
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QGraphicsView *local_20;
  QGraphicsItem *local_1c;
  int local_18;
  int local_14;

  local_20 = this;
  local_1c = param_1;
  local_18 = param_2;
  local_14 = param_3;
  QGraphicsItem::sceneBoundingRect(param_1);
  local_20 = (QGraphicsView *)extraout_s0;
  local_1c = (QGraphicsItem *)extraout_s1;
  local_18 = extraout_s2;
  local_14 = extraout_s3;
  ensureVisible(this,(QRectF *)&local_20,param_2,param_3);
  return;
}
