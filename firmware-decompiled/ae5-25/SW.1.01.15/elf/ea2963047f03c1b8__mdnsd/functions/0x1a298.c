// 功能：功能未能确认；检查条件 *param_3 == 0。
// 名称：FUN_0001a298
// 地址：0x1a298
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001a298(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  char *pcVar1;

  if (*param_3 == 0) {
    pcVar1 = "ScheduleWakeup ERROR: Target HMAC is zero";
  }
  else {
    *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(param_1 + 0x2168);
    FUN_0001a214();
    if (*param_3 != 0) {
      *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(param_1 + 0x2164);
      FUN_0001a214(param_1,param_2,param_3,param_4);
      return;
    }
    pcVar1 = "ScheduleWakeupForList ERROR: Target HMAC is zero";
  }
  FUN_0003cd9c(0,pcVar1);
  return;
}
