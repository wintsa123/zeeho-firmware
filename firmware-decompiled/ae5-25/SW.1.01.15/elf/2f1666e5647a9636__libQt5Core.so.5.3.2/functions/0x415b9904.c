// 功能：功能未能确认；可见对 QElapsedTimer::isMonotonic、timeChanged 的调用。
// 名称：repairTimersIfNeeded
// 地址：0x415b9904
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::repairTimersIfNeeded() */

void QTimerInfoList::repairTimersIfNeeded(void)

{
  QTimerInfoList *in_r0;
  int iVar1;
  timespec tStack_18;

  iVar1 = QElapsedTimer::isMonotonic();
  if ((iVar1 == 0) && (iVar1 = timeChanged(in_r0,&tStack_18), iVar1 != 0)) {
    timerRepair(in_r0,&tStack_18);
  }
  return;
}
