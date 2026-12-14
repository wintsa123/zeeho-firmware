// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a214、FUN_0003cd9c，使用字符串 "ScheduleWakeup ERROR: Target HMAC is zero"，根据条件分支处理，读写参数对象字段。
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
