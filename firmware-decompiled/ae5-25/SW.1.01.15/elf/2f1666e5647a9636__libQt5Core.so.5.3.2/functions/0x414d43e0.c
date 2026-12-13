// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：state
// 地址：0x414d43e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::state() const */

undefined4 __thiscall QAbstractAnimation::state(QAbstractAnimation *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
