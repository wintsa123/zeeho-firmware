// 功能：QGraphicsItem：设置 启用状态。
// 名称：setEnabled
// 地址：0x4195be6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::setEnabled(bool) */

void __thiscall QGraphicsItem::setEnabled(QGraphicsItem *this,bool param_1)

{
  QGraphicsItemPrivate::setEnabledHelper(*(QGraphicsItemPrivate **)(this + 4),param_1,true,true);
  return;
}
