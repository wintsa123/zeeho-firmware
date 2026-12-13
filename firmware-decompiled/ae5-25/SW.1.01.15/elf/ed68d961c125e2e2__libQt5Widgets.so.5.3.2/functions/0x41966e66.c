// 功能：功能未能确认；可见函数指针操作。
// 名称：items
// 地址：0x41966e66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::items(QPainterPath const&, Qt::ItemSelectionMode, Qt::SortOrder, QTransform
   const&) const */

undefined4 QGraphicsScene::items(undefined4 param_1,int param_2)

{
  (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x50) + 0x40))();
  return param_1;
}
