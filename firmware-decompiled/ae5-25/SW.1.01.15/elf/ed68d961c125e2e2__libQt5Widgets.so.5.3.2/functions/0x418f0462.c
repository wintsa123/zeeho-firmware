// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x120) 的值。
// 名称：textDirection
// 地址：0x418f0462
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::textDirection() const */

undefined4 __thiscall QProgressBar::textDirection(QProgressBar *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x120);
}
