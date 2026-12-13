// 功能：QGraphicsItem：判断是否为 VisibleTo。
// 名称：isVisibleTo
// 地址：0x41954e86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::isVisibleTo(QGraphicsItem const*) const */

bool __thiscall QGraphicsItem::isVisibleTo(QGraphicsItem *this,QGraphicsItem *param_1)

{
  if (-1 < (int)((uint)*(byte *)(*(int *)(this + 4) + 0xa4) << 0x19)) {
    while( true ) {
      if (this == param_1) {
        return true;
      }
      if ((int)((uint)*(byte *)(*(int *)(this + 4) + 0xa4) << 0x19) < 0) break;
      this = *(QGraphicsItem **)(*(int *)(this + 4) + 0x40);
      if (this == (QGraphicsItem *)0x0) {
        return param_1 == (QGraphicsItem *)0x0;
      }
    }
  }
  return false;
}
