// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 8 处的操作。
// 名称：FUN_00035e90
// 地址：0x35e90
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00035e90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x20);
  pthread_mutex_lock(__mutex);
  piVar1 = *(int **)(param_1 + 0x38);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0x38)) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    iVar2 = piVar1[2];
    if (*(int *)(iVar2 + 0xc) == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  if (*(int *)(iVar2 + 8) == 1) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/TransformCaller.cpp",
                 "setClientDisconnected",0x19e,"client(0x%x) has been disconnected.\n",param_2);
    iVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 8) = 1;
    FUN_00036784(*(undefined4 *)(iVar2 + 4));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  pthread_mutex_unlock(__mutex);
  return iVar2;
}
