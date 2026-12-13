// 功能：功能未能确认；可见对 direct_free、direct_mutex_lock 的调用。
// 名称：FUN_0006e9bc
// 地址：0x6e9bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0006e9bc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if ((*(code **)(param_1 + 4) != (code *)0x0) &&
     (iVar1 = (**(code **)(param_1 + 4))(param_2 + 0x10,*(undefined4 *)(param_1 + 8)), iVar1 != 0))
  {
    direct_free(param_2);
    return;
  }
  direct_mutex_lock(param_1 + 0x1c);
  if (*(char *)(param_1 + 0x11c) == '\0') {
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 4) = 0;
  }
  else {
    FUN_0006e12c(param_1 + 0x78,*(undefined4 *)(param_2 + 0x10),param_2 + 0x14,1);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 4) = 0;
  }
  if (iVar1 == 0) {
    *(int *)(param_2 + 8) = param_2;
    *(int *)(param_1 + 0x18) = param_2;
    iVar1 = pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x38));
  }
  else {
    iVar3 = *(int *)(iVar1 + 8);
    *(int *)(param_2 + 8) = iVar3;
    *(int *)(iVar1 + 8) = param_2;
    *(int *)(iVar3 + 4) = param_2;
    iVar1 = pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x38));
  }
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    errno2result(*piVar2);
  }
  direct_mutex_unlock(param_1 + 0x1c);
  return;
}
