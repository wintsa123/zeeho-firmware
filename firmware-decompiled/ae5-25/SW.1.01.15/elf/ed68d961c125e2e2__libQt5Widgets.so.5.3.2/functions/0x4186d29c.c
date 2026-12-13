// 功能：QAction：判断是否为 Checkable。
// 名称：isCheckable
// 地址：0x4186d29c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::isCheckable() const */

uint __thiscall QAction::isCheckable(QAction *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x80) & 0x1f) >> 4;
}
