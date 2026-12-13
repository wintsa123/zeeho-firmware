// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x54) 的值。
// 名称：currentLoop
// 地址：0x414d445a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::currentLoop() const */

undefined4 __thiscall QAbstractAnimation::currentLoop(QAbstractAnimation *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x54);
}
