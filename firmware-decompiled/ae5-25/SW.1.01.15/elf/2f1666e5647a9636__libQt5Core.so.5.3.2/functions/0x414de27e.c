// 功能：QFutureWatcherBase：判断是否为 Started。
// 名称：isStarted
// 地址：0x414de27e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::isStarted() const */

bool __thiscall QFutureWatcherBase::isStarted(QFutureWatcherBase *this)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)this + 0x30))();
  return (*(uint *)(*(int *)(iVar1 + 4) + 0x20) & 2) != 0;
}
