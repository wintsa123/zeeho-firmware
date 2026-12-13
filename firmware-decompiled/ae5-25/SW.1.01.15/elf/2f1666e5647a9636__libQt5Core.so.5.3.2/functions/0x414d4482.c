// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x4c) 的值。
// 名称：currentLoopTime
// 地址：0x414d4482
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::currentLoopTime() const */

undefined4 __thiscall QAbstractAnimation::currentLoopTime(QAbstractAnimation *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x4c);
}
