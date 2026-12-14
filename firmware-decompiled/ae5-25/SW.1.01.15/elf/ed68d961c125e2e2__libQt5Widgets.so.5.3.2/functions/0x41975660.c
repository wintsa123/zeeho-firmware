// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGraphicsItem::isWidget、QGraphicsItem::isWindow、QGraphicsWidget::windowFrameRect、QPainterPath::QPainterPath、QPainterPath::addRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41975660
// 地址：0x41975660
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41975660(QGraphicsItem *param_1,QRectF *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QPainterPath aQStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar1 = (**(code **)(*(int *)param_1 + 0x1c))();
  if ((iVar1 == 0) && (iVar2 = QGraphicsItem::isWidget(param_1), iVar2 != 0)) {
    iVar2 = QGraphicsItem::isWindow(param_1);
    if (iVar2 != 0) {
      QGraphicsWidget::windowFrameRect((QGraphicsWidget *)(param_1 + -8));
      local_30 = extraout_s0;
      local_2c = extraout_s1;
      local_28 = extraout_s2;
      local_24 = extraout_s3;
      QPainterPath::QPainterPath(aQStack_50);
      QPainterPath::addRect((QRectF *)aQStack_50);
      iVar3 = QPainterPath::intersects(param_2);
      if ((param_3 & 0xfffffffd) == 1) {
        iVar1 = iVar2;
        if (iVar3 == 0) {
          local_4c = local_30;
          local_48 = local_2c;
          iVar2 = QPainterPath::contains((QPointF *)param_2);
          if (iVar2 == 0) {
            QPainterPath::elementAt((int)&local_3c);
            local_44 = local_3c;
            local_40 = local_38;
            iVar1 = QPainterPath::contains((QPointF *)aQStack_50);
          }
        }
      }
      else if (iVar3 == 0) {
        local_3c = local_30;
        local_38 = local_2c;
        iVar1 = QPainterPath::contains((QPointF *)param_2);
      }
      QPainterPath::~QPainterPath(aQStack_50);
    }
  }
  return iVar1;
}
