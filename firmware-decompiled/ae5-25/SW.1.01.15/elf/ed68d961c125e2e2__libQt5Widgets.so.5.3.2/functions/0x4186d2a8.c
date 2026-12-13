// 功能：QAction：判断是否为 Checked。
// 名称：isChecked
// 地址：0x4186d2a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::isChecked() const */

uint __thiscall QAction::isChecked(QAction *this)

{
  return (*(byte *)(*(int *)(this + 4) + 0x80) & 0x3f) >> 5;
}
