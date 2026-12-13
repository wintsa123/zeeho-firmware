// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x120) 的值。
// 名称：autoRepeatDelay
// 地址：0x418bf020
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::autoRepeatDelay() const */

undefined4 __thiscall QAbstractButton::autoRepeatDelay(QAbstractButton *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x120);
}
