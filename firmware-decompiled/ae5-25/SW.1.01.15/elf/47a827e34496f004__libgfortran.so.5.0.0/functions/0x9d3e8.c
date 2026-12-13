// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_0009d3e8
// 地址：0x9d3e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009d478) */
/* WARNING: Removing unreachable block (ram,0x0009d4f0) */

char FUN_0009d3e8(int param_1,int param_2)

{
  char cVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  pthread_mutex_t *__mutex_00;

  if (param_2 != 0) {
    if (param_1 == 0) {
      param_1 = *(int *)(param_2 + 0x14c);
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x9c));
    *(undefined4 *)(param_2 + 0x98) = 1;
    pthread_cond_broadcast((pthread_cond_t *)(param_2 + 0xb8));
    pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x9c));
    pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x18));
    __mutex = (pthread_mutex_t *)(param_2 + 0x18);
    if (*(char *)(param_2 + 0x30) != '\0') {
      cVar1 = *(char *)(param_2 + 0x150);
      if (cVar1 != '\0') {
        FUN_0009ce9c(param_1,param_2);
      }
      pthread_mutex_unlock(__mutex);
      return cVar1;
    }
    __mutex_00 = (pthread_mutex_t *)(param_2 + 0xec);
    pthread_mutex_lock(__mutex_00);
    if ((*(int *)(param_2 + 0xe8) == 0) && (*(char *)(param_2 + 0x30) == '\0')) {
      pthread_mutex_unlock(__mutex);
      do {
        iVar2 = pthread_cond_wait((pthread_cond_t *)(param_2 + 0x108),__mutex_00);
        if (iVar2 != 0) break;
        pthread_mutex_lock(__mutex);
        cVar1 = *(char *)(param_2 + 0x30);
        pthread_mutex_unlock(__mutex);
      } while (cVar1 == '\0');
    }
    else {
      pthread_mutex_unlock(__mutex);
    }
    *(undefined4 *)(param_2 + 0xe8) = 0;
    pthread_mutex_unlock(__mutex_00);
    cVar1 = *(char *)(param_2 + 0x150);
    if (cVar1 != '\0') {
      FUN_0009ce9c(param_1,param_2);
      return cVar1;
    }
  }
  return '\0';
}
