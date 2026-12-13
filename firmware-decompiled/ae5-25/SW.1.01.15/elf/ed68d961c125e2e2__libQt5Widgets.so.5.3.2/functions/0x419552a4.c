// 功能：功能未能确认。
// 名称：rotation
// 地址：0x419552a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::rotation() const */

undefined4 __thiscall QGraphicsItem::rotation(QGraphicsItem *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x48) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x48) + 0x30);
}
