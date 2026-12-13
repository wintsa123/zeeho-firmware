// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x48) 的值。
// 名称：currentTime
// 地址：0x414d44de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::currentTime() const */

undefined4 __thiscall QAbstractAnimation::currentTime(QAbstractAnimation *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x48);
}
