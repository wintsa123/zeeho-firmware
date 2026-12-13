// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x11c) 的值。
// 名称：invertedAppearance
// 地址：0x418f0450
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::invertedAppearance() const */

undefined1 __thiscall QProgressBar::invertedAppearance(QProgressBar *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x11c);
}
