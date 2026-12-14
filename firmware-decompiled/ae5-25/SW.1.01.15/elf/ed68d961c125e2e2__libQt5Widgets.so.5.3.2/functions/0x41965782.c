// 功能：实现 hoverMoveEvent：复制、移动或整理数据；调用 QGraphicsProxyWidget::hoverMoveEvent、FUN_4186e0fe、FUN_41966228、QGraphicsSceneHoverEvent::pos、QRectF::contains，根据条件分支处理，返回处理结果。
// 名称：hoverMoveEvent
// 地址：0x41965782
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsProxyWidget::hoverMoveEvent(QGraphicsSceneHoverEvent*) */

void __thiscall
QGraphicsProxyWidget::hoverMoveEvent(QGraphicsProxyWidget *this,QGraphicsSceneHoverEvent *param_1)

{
  int iVar1;
  QWidget *pQVar2;
  int iVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar3 = *(int *)(this + 0xc);
  iVar1 = FUN_4186e0fe(iVar3 + 0xfc);
  if (iVar1 != 0) {
    FUN_41966228(this);
    local_20 = extraout_s0;
    local_1c = extraout_s1;
    local_18 = extraout_s2;
    local_14 = extraout_s3;
    local_28 = QGraphicsSceneHoverEvent::pos(param_1);
    iVar1 = QRectF::contains((QPointF *)&local_20);
    if (iVar1 != 0) {
      FUN_4186e10c(iVar3 + 0x10c,0);
      FUN_41965708(iVar3,param_1);
      return;
    }
  }
  pQVar2 = (QWidget *)FUN_4186e0fe(iVar3 + 0x104);
  if (pQVar2 != (QWidget *)0x0) {
    QGraphicsSceneHoverEvent::screenPos();
    FUN_41873984((QPointF *)&local_20,&local_28);
    QApplicationPrivate::dispatchEnterLeave((QWidget *)0x0,pQVar2,(QPointF *)&local_20);
    FUN_4186e10c(iVar3 + 0x104,0);
  }
  return;
}
