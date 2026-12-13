// 功能：功能未能确认；可见对 QFutureInterfaceBase::cancel 的调用。
// 名称：cancel
// 地址：0x414de1de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureWatcherBase::cancel() */

void __thiscall QFutureWatcherBase::cancel(QFutureWatcherBase *this)

{
  QFutureInterfaceBase *this_00;

  this_00 = (QFutureInterfaceBase *)(**(code **)(*(int *)this + 0x34))();
  QFutureInterfaceBase::cancel(this_00);
  return;
}
