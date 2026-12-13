// 功能：功能未能确认；可见对 cancel 的调用。
// 名称：reportCanceled
// 地址：0x414dd762
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::reportCanceled() */

void QFutureInterfaceBase::reportCanceled(void)

{
  QFutureInterfaceBase *in_r0;

  cancel(in_r0);
  return;
}
