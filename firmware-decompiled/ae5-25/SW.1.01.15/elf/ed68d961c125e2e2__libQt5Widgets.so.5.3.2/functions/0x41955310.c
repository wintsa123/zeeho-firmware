// 功能：功能未能确认；可见对 QGraphicsScene::collidingItems 的调用。
// 名称：collidingItems
// 地址：0x41955310
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::collidingItems(Qt::ItemSelectionMode) const */

undefined4 *
QGraphicsItem::collidingItems(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_2 + 4) + 0x3c);
  if (iVar1 == 0) {
    *param_1 = &QListData::shared_null;
  }
  else {
    QGraphicsScene::collidingItems(param_1,iVar1,param_2,param_3,param_4);
  }
  return param_1;
}
