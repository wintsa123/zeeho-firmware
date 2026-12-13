// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x118) 的值。
// 名称：orientation
// 地址：0x418f01fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::orientation() const */

undefined4 __thiscall QProgressBar::orientation(QProgressBar *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x118);
}
