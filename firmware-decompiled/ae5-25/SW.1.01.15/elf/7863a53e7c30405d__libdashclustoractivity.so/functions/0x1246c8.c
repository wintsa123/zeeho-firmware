// 功能：CallInfo：隐藏 Event。
// 名称：hideEvent
// 地址：0x1246c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::hideEvent(QHideEvent*) */

void CallInfo::hideEvent(QHideEvent *param_1)

{
  if (-1 < *(int *)(*(int *)(param_1 + 0xc4) + 8)) {
    QTimer::stop();
  }
  if (param_1[0xd4] == (QHideEvent)0x0) {
    return;
  }
  CycleTimerStop((CallInfo *)param_1);
  return;
}
