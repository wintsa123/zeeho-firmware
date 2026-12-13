// 功能：QGraphicsScene：设置 StickyFocus。
// 名称：setStickyFocus
// 地址：0x41966e9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setStickyFocus(bool) */

void __thiscall QGraphicsScene::setStickyFocus(QGraphicsScene *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x69) = *(byte *)(*(int *)(this + 4) + 0x69) & 0xfd | param_1 << 1;
  return;
}
