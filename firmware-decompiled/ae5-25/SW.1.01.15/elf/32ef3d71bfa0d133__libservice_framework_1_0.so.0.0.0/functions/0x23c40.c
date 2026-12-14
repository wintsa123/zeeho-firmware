// 功能：实现 binderDied：处理相关业务逻辑；调用 accessory::MultiProcessNotifierDeathRecipient::binderDied、__android_log_print、android::Mutex::lock、FUN_00023bea、FUN_00023c14，使用字符串 "%s enter"，根据条件分支处理，读写参数对象字段。
// 名称：binderDied
// 地址：0x23c40
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::MultiProcessNotifierDeathRecipient::binderDied(android::wp<android::IBinder> const&)
    */

void accessory::MultiProcessNotifierDeathRecipient::binderDied(wp *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  Mutex *local_14 [2];

  __android_log_print(4,0,"%s enter","binderDied",param_1);
  local_14[0] = (Mutex *)(*(int *)(param_1 + 4) + 4);
  android::Mutex::lock(local_14[0]);
  __android_log_print(5,0,"Accessory Application PID[%d] die",*(undefined4 *)(param_1 + 8));
  iVar1 = FUN_00023bea(*(int *)(param_1 + 4) + 0x1c,*(undefined4 *)(param_1 + 8));
  pcVar4 = *(char **)(param_1 + 8);
  if (iVar1 < 0) {
    uVar2 = 5;
    pcVar3 = "notifier for process [%d] is already removed";
  }
  else {
    FUN_00023c14(*(int *)(param_1 + 4) + 0x1c,pcVar4);
    uVar2 = 4;
    pcVar4 = "binderDied";
    pcVar3 = "%s out";
  }
  __android_log_print(uVar2,0,pcVar3,pcVar4);
  android::Mutex::Autolock::~Autolock((Autolock *)local_14);
  return;
}
