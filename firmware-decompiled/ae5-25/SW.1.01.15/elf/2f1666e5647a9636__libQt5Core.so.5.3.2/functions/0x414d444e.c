// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x50) 的值。
// 名称：loopCount
// 地址：0x414d444e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::loopCount() const */

undefined4 __thiscall QAbstractAnimation::loopCount(QAbstractAnimation *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x50);
}
