// 功能：实现 fitInView：处理相关业务逻辑；调用 QGraphicsView::fitInView、QGraphicsItem::isClipped、QGraphicsItem::clipPath、QGraphicsItemPrivate::ensureSceneTransformRecursive、QTransform::map，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fitInView
// 地址：0x4197afa6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::fitInView(QGraphicsItem const*, Qt::AspectRatioMode) */

void __thiscall
QGraphicsView::fitInView(QGraphicsView *this,QGraphicsItem *param_1,undefined4 param_3)

{
  int iVar1;
  QGraphicsItemPrivate *this_00;
  QGraphicsItem *extraout_s0;
  QGraphicsItem *extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  QPainterPath aQStack_38 [4];
  QPainterPath aQStack_34 [4];
  QGraphicsItem *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar1 = QGraphicsItem::isClipped(param_1);
  if (iVar1 == 0) {
    (**(code **)(*(int *)param_1 + 0x10))(aQStack_38,param_1);
  }
  else {
    QGraphicsItem::clipPath();
  }
  this_00 = *(QGraphicsItemPrivate **)(param_1 + 4);
  local_30 = *(QGraphicsItem **)(this_00 + 0xb4);
  QGraphicsItemPrivate::ensureSceneTransformRecursive(this_00,&local_30);
  if (((byte)this_00[0xab] & 0x20) == 0) {
    QTransform::map(aQStack_34);
    QPainterPath::boundingRect();
    local_30 = extraout_s0_00;
    local_2c = extraout_s1_00;
    local_28 = extraout_s2_00;
    local_24 = extraout_s3_00;
    fitInView(this,&local_30,param_3);
    QPainterPath::~QPainterPath(aQStack_34);
  }
  else {
    QPainterPath::translate
              (*(float *)(*(int *)(param_1 + 4) + 0x60),*(float *)(*(int *)(param_1 + 4) + 100));
    QPainterPath::boundingRect();
    local_30 = extraout_s0;
    local_2c = extraout_s1;
    local_28 = extraout_s2;
    local_24 = extraout_s3;
    fitInView(this,&local_30,param_3);
  }
  QPainterPath::~QPainterPath(aQStack_38);
  return;
}
