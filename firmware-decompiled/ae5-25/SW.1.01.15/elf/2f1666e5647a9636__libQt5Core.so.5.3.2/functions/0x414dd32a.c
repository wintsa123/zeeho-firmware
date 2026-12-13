// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x18) 的值。
// 名称：progressMinimum
// 地址：0x414dd32a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::progressMinimum() const */

undefined4 __thiscall QFutureInterfaceBase::progressMinimum(QFutureInterfaceBase *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x18);
}
