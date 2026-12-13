// 功能：功能未能确认。
// 名称：scale
// 地址：0x419552bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::scale() const */

undefined4 __thiscall QGraphicsItem::scale(QGraphicsItem *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x48) == 0) {
    return 0x3f800000;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x48) + 0x2c);
}
