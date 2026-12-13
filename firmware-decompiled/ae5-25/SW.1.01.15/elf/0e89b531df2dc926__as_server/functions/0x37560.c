// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_00037560
// 地址：0x37560
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00037560(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_lock(__mutex);
  iVar1 = FUN_0003693c(param_1[7],param_2,param_1 + 8);
  if (iVar1 == 1) {
    FUN_000368bc(param_1[7],0);
  }
  else if (iVar1 == 3) {
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/AudioBuffer.cpp","updateServer",0x2d5,
                 "SERVER_INVALID\n");
    FUN_000370a8(param_1);
  }
  pthread_cond_signal((pthread_cond_t *)param_1[1]);
  if (iVar1 - 2U < 2) {
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}
