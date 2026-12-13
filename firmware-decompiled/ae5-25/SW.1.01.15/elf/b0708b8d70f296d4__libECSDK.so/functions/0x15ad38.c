// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 0x928 处的操作。
// 名称：ScheduleNextCacheCheckTime
// 地址：0x15ad38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ScheduleNextCacheCheckTime(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_1 + param_2 * 4;
  if (0 < *(int *)(iVar1 + 0x928) - param_3) {
    *(int *)(iVar1 + 0x928) = param_3;
  }
  if (0 < *(int *)(param_1 + 0xf0) - param_3) {
    *(int *)(param_1 + 0xf0) = param_3;
  }
  return;
}
