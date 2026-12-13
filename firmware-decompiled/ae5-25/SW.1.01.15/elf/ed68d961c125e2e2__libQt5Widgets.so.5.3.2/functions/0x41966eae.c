// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x69) & 3) >> 1 的值。
// 名称：stickyFocus
// 地址：0x41966eae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::stickyFocus() const */

uint __thiscall QGraphicsScene::stickyFocus(QGraphicsScene *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x69) & 3) >> 1;
}
