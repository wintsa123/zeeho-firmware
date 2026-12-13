// 功能：功能未能确认；可见对 __aeabi_uldivmod 的调用。
// 名称：_gfortran_irand
// 地址：0xa0c5c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000a0ce6) */

undefined4 _gfortran_irand(int *param_1)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4868);
  }
  else {
    iVar1 = *param_1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4868);
    if (iVar1 != 0) {
      if ((iVar1 == 1) || (iVar1 == 0)) {
        uVar2 = 0x1f0cce42;
        DAT_000c46d8._4_4_ = 0;
      }
      else {
        __aeabi_uldivmod((int)((longlong)iVar1 * 0x41a7),
                         (int)((ulonglong)((longlong)iVar1 * 0x41a7) >> 0x20),0x7fffffff,0);
        DAT_000c46d8._4_4_ = extraout_r3;
        uVar2 = extraout_r2;
      }
      goto LAB_000a0c88;
    }
  }
  __aeabi_uldivmod((int)((ulonglong)(uint)DAT_000c46d8 * 0x41a7),
                   DAT_000c46d8._4_4_ * 0x41a7 +
                   (int)((ulonglong)(uint)DAT_000c46d8 * 0x41a7 >> 0x20),0x7fffffff,0);
  DAT_000c46d8._4_4_ = extraout_r3_00;
  uVar2 = extraout_r2_00;
LAB_000a0c88:
  DAT_000c46d8._0_4_ = uVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4868);
  return uVar2;
}
