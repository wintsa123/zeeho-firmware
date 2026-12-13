// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x100) 的值。
// 名称：minimum
// 地址：0x418efe3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::minimum() const */

undefined4 __thiscall QProgressBar::minimum(QProgressBar *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x100);
}
