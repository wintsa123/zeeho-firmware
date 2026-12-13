// 功能：QGraphicsScene：设置 SortCacheEnabled。
// 名称：setSortCacheEnabled
// 地址：0x41966dea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::setSortCacheEnabled(bool) */

void __thiscall QGraphicsScene::setSortCacheEnabled(QGraphicsScene *this,bool param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0x69);
  if (param_1 != (bool)(bVar1 >> 7)) {
    *(byte *)(*(int *)(this + 4) + 0x69) = bVar1 & 0x7f | param_1 << 7;
  }
  return;
}
