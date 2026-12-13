// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x44) 的值。
// 名称：type
// 地址：0x415afeb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSocketNotifier::type() const */

undefined4 __thiscall QSocketNotifier::type(QSocketNotifier *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x44);
}
