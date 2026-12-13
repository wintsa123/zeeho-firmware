// 功能：返回表达式 *(int *)(this + 4) + 8 的值。
// 名称：mutex
// 地址：0x414dd4da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::mutex() const */

int __thiscall QFutureInterfaceBase::mutex(QFutureInterfaceBase *this)

{
  return *(int *)(this + 4) + 8;
}
