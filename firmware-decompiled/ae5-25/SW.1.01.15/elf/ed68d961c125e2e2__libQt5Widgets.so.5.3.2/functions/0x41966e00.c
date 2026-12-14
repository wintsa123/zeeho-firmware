// 功能：实现 items：处理相关业务逻辑；调用 QGraphicsScene::items，读写参数对象字段，返回处理结果。
// 名称：items
// 地址：0x41966e00
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::items(Qt::SortOrder) const */

QGraphicsScene * __thiscall QGraphicsScene::items(QGraphicsScene *this,int param_2)

{
  (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x50) + 0x30))();
  return this;
}
