// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x5c) 的值。
// 名称：expectedResultCount
// 地址：0x414dd3a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::expectedResultCount() */

undefined4 __thiscall QFutureInterfaceBase::expectedResultCount(QFutureInterfaceBase *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x5c);
}
