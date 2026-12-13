// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：direction
// 地址：0x414d43ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::direction() const */

undefined4 __thiscall QAbstractAnimation::direction(QAbstractAnimation *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
