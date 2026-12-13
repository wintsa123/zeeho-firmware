// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x14) 的值。
// 名称：progressValue
// 地址：0x414dd324
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::progressValue() const */

undefined4 __thiscall QFutureInterfaceBase::progressValue(QFutureInterfaceBase *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x14);
}
