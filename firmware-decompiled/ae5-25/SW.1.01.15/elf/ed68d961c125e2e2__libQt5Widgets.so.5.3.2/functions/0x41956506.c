// 功能：QGraphicsTextItem：设置 TabChangesFocus。
// 名称：setTabChangesFocus
// 地址：0x41956506
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::setTabChangesFocus(bool) */

void __thiscall QGraphicsTextItem::setTabChangesFocus(QGraphicsTextItem *this,bool param_1)

{
  *(bool *)(*(int *)(this + 0x10) + 0x19) = param_1;
  return;
}
