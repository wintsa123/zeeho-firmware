// 功能：QItemDelegate：设置 Clipping。
// 名称：setClipping
// 地址：0x41943e14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::setClipping(bool) */

void __thiscall QItemDelegate::setClipping(QItemDelegate *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x44) = param_1;
  return;
}
