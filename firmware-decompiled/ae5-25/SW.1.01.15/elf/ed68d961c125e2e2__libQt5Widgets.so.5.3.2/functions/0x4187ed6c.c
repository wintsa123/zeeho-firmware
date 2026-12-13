// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：widget
// 地址：0x4187ed6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::widget() */

undefined4 __thiscall QWidgetItem::widget(QWidgetItem *this)

{
  return *(undefined4 *)(this + 8);
}
