// 功能：QGraphicsLayoutItem：设置 OwnedByLayout。
// 名称：setOwnedByLayout
// 地址：0x41963a82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::setOwnedByLayout(bool) */

void __thiscall QGraphicsLayoutItem::setOwnedByLayout(QGraphicsLayoutItem *this,bool param_1)

{
  *(byte *)(*(int *)(this + 4) + 0x58) = *(byte *)(*(int *)(this + 4) + 0x58) & 0xf7 | param_1 << 3;
  return;
}
