// 功能：返回表达式 (*(byte *)(*(int *)(this + 4) + 0x114) & 0x3f) >> 5 的值。
// 名称：toolTipsVisible
// 地址：0x418e7f90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::toolTipsVisible() const */

uint __thiscall QMenu::toolTipsVisible(QMenu *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x114) & 0x3f) >> 5;
}
