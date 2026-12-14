// 功能：实现 mapToViewRegion：处理相关业务逻辑；调用 QGraphicsViewPrivate::mapToViewRegion、updateScroll、QGraphicsView::viewportTransform、QGraphicsItem::deviceTransform、QGraphicsItem::boundingRegion，根据条件分支处理，返回处理结果。
// 名称：mapToViewRegion
// 地址：0x419780cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::mapToViewRegion(QGraphicsItem const*, QRectF const&) const */

QGraphicsViewPrivate * __thiscall
QGraphicsViewPrivate::mapToViewRegion
          (QGraphicsViewPrivate *this,QGraphicsItem *param_1,QRectF *param_2)

{
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QTransform aQStack_84 [4];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  QGraphicsItem aQStack_70 [88];

  if ((int)((uint)(byte)param_1[0x194] << 0x1a) < 0) {
    updateScroll((QGraphicsViewPrivate *)param_1);
  }
  QGraphicsView::viewportTransform();
  QGraphicsItem::deviceTransform(aQStack_70,(QTransform *)param_2);
  QGraphicsItem::boundingRegion(aQStack_84);
  QTransform::mapRect((QRectF *)aQStack_70);
  local_80 = extraout_s0;
  local_7c = extraout_s1;
  local_78 = extraout_s2;
  local_74 = extraout_s3;
  QRectF::toAlignedRect();
  QRegion::operator&((QRegion *)this,(QRect *)aQStack_84);
  QRegion::~QRegion((QRegion *)aQStack_84);
  return this;
}
