// 功能：实现 gcoOS_GetTLS：查询、读取或获取所需数据；调用 pthread_getspecific、pthread_mutex_lock、FUN_00037e14、pthread_once、FUN_00036e34，操作全局量 DAT_000757a0、DAT_000554d4，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_GetTLS
// 地址：0x365a8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_GetTLS(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined4 *local_1c;

  local_1c = pthread_getspecific(DAT_000757a0);
  if (DAT_000554d4 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000757a4);
    if (DAT_000554d4 == 0) {
      iVar1 = FUN_00037e14(0,0,FUN_00035ab8 + 1);
      if (((((((iVar1 == 0) &&
              (iVar1 = pthread_once((pthread_once_t *)&DAT_000757bc,
                                    (__init_routine *)&LAB_000359f8_1), iVar1 == 0)) &&
             (iVar1 = FUN_00036e34(), -1 < iVar1)) &&
            ((iVar1 = gcoHAL_ConstructEx(0,0,&DAT_0005549c), -1 < iVar1 &&
             (iVar1 = gcoOS_AtomConstruct(DAT_00055498,&DAT_000554d0), -1 < iVar1)))) &&
           ((iVar1 = gcoOS_AtomIncrement(DAT_00055498,DAT_000554d0,0), -1 < iVar1 &&
            (iVar1 = gcoOS_QueryVideoMemory
                               (DAT_00055498,&DAT_000554a4,&DAT_000554a0,&DAT_000554b0,&DAT_000554ac
                                ,&DAT_000554bc,&DAT_000554b8), -1 < iVar1)))) &&
          (((DAT_000554a0 == 0 ||
            (iVar1 = FUN_00036948(DAT_000554a4,DAT_000554a0,&DAT_000554a8), -1 < iVar1)) &&
           ((DAT_000554ac == 0 ||
            (iVar1 = FUN_00036948(DAT_000554b0,DAT_000554ac,&DAT_000554b4), -1 < iVar1)))))) &&
         ((DAT_000554b8 == 0 ||
          (iVar1 = FUN_00036948(DAT_000554bc,DAT_000554b8,&DAT_000554c0), -1 < iVar1)))) {
        DAT_000554d4 = getpid();
        DAT_000554d8 = syscall(0xe0);
        iVar1 = gcoOS_CreateMutex(DAT_00055498,&DAT_000554e8);
        if (iVar1 < 0) goto LAB_00036676;
      }
      else {
LAB_00036676:
        if (DAT_000554e8 != 0) {
          gcoOS_DeleteMutex(DAT_00055498);
        }
        if (DAT_000554d0 != 0) {
          gcoOS_AtomDestroy(DAT_00055498);
        }
      }
      local_1c = (undefined4 *)0x0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000757a4);
  }
  if (local_1c != (undefined4 *)0x0) {
LAB_000365d0:
    *param_1 = local_1c;
    return 0;
  }
  iVar1 = gcoOS_AllocateMemory(0,0x2c,&local_1c);
  if (-1 < iVar1) {
    memset(local_1c,0,0x2c);
    *local_1c = 2;
    iVar2 = pthread_setspecific(DAT_000757a0,local_1c);
    iVar1 = DAT_000554d8;
    if (iVar2 == 0) {
      if ((DAT_000554d8 != 0) && (lVar3 = syscall(0xe0), iVar1 != lVar3)) {
        FUN_00035f04(local_1c + 9);
      }
      if ((DAT_000554d0 == 0) ||
         (iVar1 = gcoOS_AtomIncrement(DAT_00055498,DAT_000554d0,0), -1 < iVar1)) goto LAB_000365d0;
    }
    else {
      iVar1 = -7;
    }
  }
  if (local_1c != (undefined4 *)0x0) {
    gcoOS_FreeMemory(0);
  }
  *param_1 = 0;
  return iVar1;
}
