// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x40) 的值。
// 名称：socket
// 地址：0x415afeb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSocketNotifier::socket() const */

undefined4 __thiscall QSocketNotifier::socket(QSocketNotifier *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x40);
}
