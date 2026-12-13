// 功能：功能未能确认；可见对 mapToScene、viewportTransform 的调用。
// 名称：items
// 地址：0x41978d58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::items(QPainterPath const&, Qt::ItemSelectionMode) const */

undefined4 *
QGraphicsView::items
          (undefined4 *param_1,QPainterPath *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QGraphicsView aQStack_50 [4];
  undefined1 auStack_4c [48];

  iVar1 = FUN_4186e0fe(*(int *)(param_2 + 4) + 0x29c);
  if (iVar1 == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    mapToScene(aQStack_50,param_2);
    viewportTransform();
    QGraphicsScene::items(param_1,iVar1,aQStack_50,param_4,1,auStack_4c);
    QPainterPath::~QPainterPath((QPainterPath *)aQStack_50);
  }
  return param_1;
}
