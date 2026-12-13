// 功能：QFutureWatcherBase：判断是否为 Canceled。
// 名称：isCanceled
// 地址：0x414de2aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::isCanceled() const */

bool __thiscall QFutureWatcherBase::isCanceled(QFutureWatcherBase *this)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)this + 0x30))();
  return (*(uint *)(*(int *)(iVar1 + 4) + 0x20) & 8) != 0;
}
