// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：afc_get_device_info
// 地址：0x1a7ec
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int afc_get_device_info(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  pthread_mutex_t *__mutex;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int local_20;
  void *local_1c;

  uVar3 = (uint)(param_2 == (undefined4 *)0x0);
  if (param_1 == 0) {
    uVar3 = 1;
  }
  local_20 = 0;
  local_1c = (void *)0x0;
  if (uVar3 != 0) {
    return 7;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0xc);
  pthread_mutex_lock(__mutex);
  uVar4 = uVar3;
  uVar5 = uVar3;
  piVar6 = &local_20;
  iVar1 = FUN_0001a294(param_1);
  if (iVar1 != 0) {
    pthread_mutex_unlock(__mutex);
    return 0x20;
  }
  iVar1 = FUN_0001a380(param_1,param_1 + 4,&local_1c,&local_20,uVar3,uVar4,uVar5,piVar6);
  if (iVar1 != 0) {
    if (local_1c != (void *)0x0) {
      free(local_1c);
    }
    pthread_mutex_unlock(__mutex);
    return iVar1;
  }
  if (local_20 == 0 || local_1c == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0001a568();
  }
  if (local_1c != (void *)0x0) {
    free(local_1c);
  }
  pthread_mutex_unlock(__mutex);
  *param_2 = uVar2;
  return 0;
}
