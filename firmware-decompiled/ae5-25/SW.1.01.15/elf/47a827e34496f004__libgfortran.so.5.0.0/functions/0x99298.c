// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022ab8、__xstat64、pthread_mutex_lock、FUN_000981cc、pthread_mutex_trylock，操作全局量 DAT_000c4830、DAT_000c4a18，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099298
// 地址：0x99298
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void * FUN_00099298(void)

{
  bool bVar1;
  char *__filename;
  int iVar2;
  void *__ptr;
  int *piVar3;
  pthread_mutex_t *__mutex;
  stat64 sStack_90;

  __filename = (char *)FUN_00022ab8();
  do {
    iVar2 = __xstat64(3,__filename,&sStack_90);
    if (iVar2 != -1) {
      if (-1 < iVar2) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4830);
        while (__ptr = (void *)FUN_000981cc(DAT_000c4a18,&sStack_90), __ptr != (void *)0x0) {
          while( true ) {
            piVar3 = (int *)((int)__ptr + 0xe0);
            __mutex = (pthread_mutex_t *)((int)__ptr + 200);
            iVar2 = pthread_mutex_trylock(__mutex);
            if (iVar2 == 0) {
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
              free(__filename);
              return __ptr;
            }
            do {
              ExclusiveAccess(piVar3);
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = *piVar3 + 1;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
            pthread_mutex_lock(__mutex);
            if (*(int *)((int)__ptr + 0xe4) == 0) {
              do {
                ExclusiveAccess(piVar3);
                bVar1 = (bool)hasExclusiveAccess(piVar3);
              } while (!bVar1);
              *piVar3 = *piVar3 + -1;
              free(__filename);
              return __ptr;
            }
            pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4830);
            pthread_mutex_unlock(__mutex);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar3);
              iVar2 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 + -1 != 0) break;
            free(__ptr);
            __ptr = (void *)FUN_000981cc(DAT_000c4a18,&sStack_90);
            if (__ptr == (void *)0x0) goto LAB_0009936c;
          }
        }
LAB_0009936c:
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
        free(__filename);
        return (void *)0x0;
      }
      break;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  free(__filename);
  return (void *)0x0;
}
