// 功能：功能未能确认；可见对 direct_mutex_lock、direct_gettid 的调用。
// 名称：fusion_ref_unlock
// 地址：0x15bac
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_unlock(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  direct_mutex_lock(param_1 + 0x38);
  iVar4 = *(int *)(param_1 + 0x54);
  iVar1 = direct_gettid();
  if (iVar4 == iVar1) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    iVar1 = pthread_cond_broadcast((pthread_cond_t *)(param_1 + 8));
    uVar3 = 0;
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      uVar3 = 0;
      errno2result(*piVar2);
    }
  }
  else {
    uVar3 = 0x192fa3af;
  }
  direct_mutex_unlock(param_1 + 0x38);
  return uVar3;
}
