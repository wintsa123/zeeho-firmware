// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：afc_get_file_info
// 地址：0x1ab34
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 afc_get_file_info(int param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  pthread_mutex_t *__mutex;
  void *local_28;
  int local_24 [2];

  uVar4 = 7;
  local_28 = (void *)0x0;
  local_24[0] = 0;
  if (param_1 != 0 && (param_2 != (char *)0x0 && param_3 != (undefined4 *)0x0)) {
    __mutex = (pthread_mutex_t *)(param_1 + 0xc);
    pthread_mutex_lock(__mutex);
    sVar1 = strlen(param_2);
    sVar1 = sVar1 + 1;
    if ((*(uint *)(param_1 + 8) < sVar1) &&
       (iVar2 = FUN_0001a358(param_1 + 4,param_1 + 8,sVar1), iVar2 < 0)) {
      uVar4 = 0x1f;
      pthread_mutex_unlock(__mutex);
    }
    else {
      memcpy((void *)(*(int *)(param_1 + 4) + 0x28),param_2,sVar1);
      iVar2 = FUN_0001a294(param_1,0,10,0,sVar1,0,0,local_24);
      if (iVar2 != 0) {
        pthread_mutex_unlock(__mutex);
        return 0x20;
      }
      uVar4 = FUN_0001a380(param_1,param_1 + 4,&local_28,local_24);
      if (local_28 != (void *)0x0) {
        uVar3 = 0;
        if (local_24[0] != 0) {
          uVar3 = FUN_0001a568();
        }
        *param_3 = uVar3;
        free(local_28);
      }
      pthread_mutex_unlock(__mutex);
    }
  }
  return uVar4;
}
