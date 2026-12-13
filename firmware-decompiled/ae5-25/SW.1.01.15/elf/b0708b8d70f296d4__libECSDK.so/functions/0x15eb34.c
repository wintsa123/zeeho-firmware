// 功能：功能未能确认；可见对 LogMsgWithLevel 的调用。
// 名称：FUN_0015eb34
// 地址：0x15eb34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0015eb34(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;

  if (*param_3 == 0) {
    pcVar1 = "ScheduleWakeup ERROR: Target HMAC is zero";
  }
  else {
    FUN_0015eaa0();
    if (*param_3 != 0) {
      FUN_0015eaa0(param_1,param_2,param_3,*(undefined4 *)(param_1 + 0x1fc0));
      return;
    }
    pcVar1 = "ScheduleWakeupForList ERROR: Target HMAC is zero";
  }
  LogMsgWithLevel(0,pcVar1);
  return;
}
