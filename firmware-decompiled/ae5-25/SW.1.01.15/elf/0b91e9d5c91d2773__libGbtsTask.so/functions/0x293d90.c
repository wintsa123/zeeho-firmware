// 功能：在互斥锁保护下等待条件变量通知。
// 名称：CsrEventWait
// 地址：0x293d90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrEventWait(pthread_cond_t *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  pthread_cond_t *__mutex;
  timespec local_2c;
  int local_24;

  uVar1 = 3;
  local_24 = __stack_chk_guard;
  if ((param_1 == (pthread_cond_t *)0x0) || (uVar1 = 2, param_3 == (int *)0x0)) goto LAB_00293e62;
  __mutex = param_1 + 1;
  pthread_mutex_lock((pthread_mutex_t *)__mutex);
  iVar3 = *(int *)((int)param_1 + 0x48);
  if (iVar3 == 0 && param_2 != 0) {
    if (param_2 == 0xffff) {
      do {
        iVar2 = pthread_cond_wait(param_1,(pthread_mutex_t *)__mutex);
        iVar3 = *(int *)((int)param_1 + 0x48);
      } while (iVar2 == 0 && iVar3 == 0);
      goto LAB_00293e4c;
    }
    clock_gettime(1,&local_2c);
    uVar4 = ((uint)((ulonglong)param_2 * 0x10624dd3 >> 0x20) & 0x3fffff) >> 6;
    local_2c.tv_sec = local_2c.tv_sec + uVar4;
    local_2c.tv_nsec = (param_2 + uVar4 * -1000) * 1000000 + local_2c.tv_nsec;
    if (999999999 < local_2c.tv_nsec) {
      local_2c.tv_sec = local_2c.tv_sec + 1;
      local_2c.tv_nsec = local_2c.tv_nsec + -1000000000;
    }
    iVar3 = *(int *)((int)param_1 + 0x48);
    if (iVar3 == 0) {
      do {
        iVar2 = pthread_cond_timedwait(param_1,(pthread_mutex_t *)__mutex,&local_2c);
        iVar3 = *(int *)((int)param_1 + 0x48);
      } while (iVar2 == 0 && iVar3 == 0);
      goto LAB_00293e4c;
    }
    uVar1 = 0;
  }
  else {
LAB_00293e4c:
    if (iVar3 == 0) {
      uVar1 = 5;
    }
    else {
      uVar1 = 0;
    }
  }
  *param_3 = iVar3;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)__mutex);
LAB_00293e62:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
