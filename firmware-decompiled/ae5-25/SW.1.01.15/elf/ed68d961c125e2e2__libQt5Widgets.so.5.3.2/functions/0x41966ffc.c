// 功能：QGraphicsScene：判断是否为 Active。
// 名称：isActive
// 地址：0x41966ffc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::isActive() const */

bool __thiscall QGraphicsScene::isActive(QGraphicsScene *this)

{
  return 0 < *(int *)(*(int *)(this + 4) + 0xc0);
}
