// 功能：实现 afc_read_directory：查询、读取或获取所需数据；调用 pthread_mutex_lock、strlen、FUN_0001a358、pthread_mutex_unlock、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_read_directory
// 地址：0x1a704
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int afc_read_directory(int param_1,char *param_2,int *param_3)

{
  size_t sVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  int local_28;
  void *local_24;

  local_28 = 0;
  local_24 = (void *)0x0;
  if ((param_1 == 0 || (param_2 == (char *)0x0 || param_3 == (int *)0x0)) || (*param_3 != 0)) {
    iVar2 = 7;
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0xc);
    pthread_mutex_lock(__mutex);
    sVar1 = strlen(param_2);
    sVar1 = sVar1 + 1;
    if ((*(uint *)(param_1 + 8) < sVar1) &&
       (iVar2 = FUN_0001a358(param_1 + 4,param_1 + 8,sVar1), iVar2 < 0)) {
      iVar2 = 0x1f;
      pthread_mutex_unlock(__mutex);
    }
    else {
      memcpy((void *)(*(int *)(param_1 + 4) + 0x28),param_2,sVar1);
      iVar2 = FUN_0001a294(param_1,0,3,0,sVar1,0,0,&local_28);
      if (iVar2 == 0) {
        iVar2 = FUN_0001a380(param_1,param_1 + 4,&local_24,&local_28);
        if (iVar2 == 0) {
          iVar2 = 0;
          if (local_28 != 0 && local_24 != (void *)0x0) {
            iVar2 = FUN_0001a568();
          }
          if (local_24 != (void *)0x0) {
            free(local_24);
          }
          pthread_mutex_unlock(__mutex);
          *param_3 = iVar2;
          return 0;
        }
        if (local_24 != (void *)0x0) {
          free(local_24);
        }
        pthread_mutex_unlock(__mutex);
      }
      else {
        iVar2 = 0x20;
        pthread_mutex_unlock(__mutex);
      }
    }
  }
  return iVar2;
}
