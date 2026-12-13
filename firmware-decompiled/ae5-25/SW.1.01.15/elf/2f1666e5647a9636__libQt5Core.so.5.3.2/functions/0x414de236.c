// 功能：功能未能确认；可见函数指针操作。
// 名称：progressValue
// 地址：0x414de236
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::progressValue() const */

undefined4 __thiscall QFutureWatcherBase::progressValue(QFutureWatcherBase *this)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)this + 0x30))();
  return *(undefined4 *)(*(int *)(iVar1 + 4) + 0x14);
}
