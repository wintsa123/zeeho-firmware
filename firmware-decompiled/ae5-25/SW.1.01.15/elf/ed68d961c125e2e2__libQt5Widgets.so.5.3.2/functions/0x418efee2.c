// 功能：QProgressBar：判断是否为 TextVisible。
// 名称：isTextVisible
// 地址：0x418efee2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::isTextVisible() const */

byte __thiscall QProgressBar::isTextVisible(QProgressBar *this)

{
  return *(byte *)(*(int *)(this + 4) + 0x110) & 1;
}
