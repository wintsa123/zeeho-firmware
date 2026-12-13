// 功能：QTimerInfoList：更新 CurrentTime。
// 名称：updateCurrentTime
// 地址：0x415b9790
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::updateCurrentTime() */

void QTimerInfoList::updateCurrentTime(void)

{
  int *in_r0;
  int in_r1;
  int local_18;
  int iStack_14;

  local_18 = (int)in_r0;
  iStack_14 = in_r1;
  FUN_415181ea(&local_18);
  *in_r0 = local_18;
  in_r0[1] = iStack_14;
  *(int *)(in_r1 + 0x1c) = local_18;
  *(int *)(in_r1 + 0x20) = iStack_14;
  return;
}
