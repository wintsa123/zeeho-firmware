// 功能：实现 collidingItems：处理相关业务逻辑；调用 QGraphicsItem::collidingItems、QGraphicsScene::collidingItems，根据条件分支处理，读写参数对象字段，返回处理结果。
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
