// 功能：实现 invalidateScene：处理相关业务逻辑；调用 QGraphicsView::invalidateScene、mapFromScene、QPolygon::boundingRect、FUN_418a7ee4、QAbstractScrollArea::viewport，根据条件分支处理，返回处理结果。
// 名称：invalidateScene
// 地址：0x4197a2fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::invalidateScene(QRectF const&, QFlags<QGraphicsScene::SceneLayer>) */

void __thiscall QGraphicsView::invalidateScene(QGraphicsView *this,QRectF *param_1,int param_3)

{
  int iVar1;
  QGraphicsScene *this_00;
  uint uVar2;
  int iVar3;
  QRect aQStack_40 [16];
  uint local_30;
  uint uStack_2c;
  int local_28;
  int iStack_24;

  if (param_3 << 0x1e < 0) {
    iVar3 = *(int *)(this + 4);
    uVar2 = *(byte *)(iVar3 + 0x195) & 8;
    if ((*(byte *)(iVar3 + 0x195) & 8) == 0) {
      mapFromScene((QRectF *)&local_30);
      QPolygon::boundingRect();
      FUN_418a7ee4((QRectF *)&local_30);
      iVar1 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      iVar1 = *(int *)(iVar1 + 0x14);
      local_28 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
      iStack_24 = *(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x14);
      local_30 = uVar2;
      uStack_2c = uVar2;
      iVar1 = QRect::intersects((QRect *)&local_30);
      if (iVar1 != 0) {
        QRegion::operator+=((QRegion *)(iVar3 + 0x2e8),aQStack_40);
        this_00 = (QGraphicsScene *)FUN_4186e0fe(iVar3 + 0x29c);
        if (this_00 != (QGraphicsScene *)0x0) {
          QGraphicsScene::update(this_00,param_1);
        }
      }
    }
  }
  return;
}
