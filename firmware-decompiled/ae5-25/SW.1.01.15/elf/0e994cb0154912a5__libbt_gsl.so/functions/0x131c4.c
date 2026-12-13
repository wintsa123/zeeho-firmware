// 功能：功能未能确认；可见对 clock_gettime、sem_wait 的调用。
// 名称：GL_SemaphoreTake
// 地址：0x131c4
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_SemaphoreTake(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  sem_t *__sem;
  timespec local_18;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar3 = 1;
  }
  else {
    local_18.tv_sec = param_1;
    local_18.tv_nsec = param_2;
    if (1 < param_2 + 1U) {
      clock_gettime(0,&local_18);
      local_18.tv_sec = local_18.tv_sec + param_2 / 1000;
      local_18.tv_nsec = (param_2 % 1000) * 1000000 + local_18.tv_nsec;
      if (999999999 < local_18.tv_nsec) {
        local_18.tv_sec = local_18.tv_sec + 1;
        local_18.tv_nsec = local_18.tv_nsec + -1000000000;
      }
    }
    __sem = (sem_t *)(param_1 + 0x28);
    do {
      if (param_2 == -1) {
        iVar1 = sem_wait(__sem);
      }
      else if (param_2 == 0) {
        iVar1 = sem_trywait(__sem);
      }
      else {
        iVar1 = sem_timedwait(__sem,&local_18);
      }
      if (iVar1 == 0) {
        return 0;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    if (*piVar2 == 0x6e) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
