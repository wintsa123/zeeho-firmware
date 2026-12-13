// 功能：功能未能确认；可见对 direct_mutex_lock、direct_mutex_unlock 的调用。
// 名称：fusion_ref_zero_trylock
// 地址：0x15b48
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_zero_trylock(int *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = param_1 + 0xe;
  direct_mutex_lock(piVar2);
  if ((char)param_1[0x14] != '\0') {
    direct_mutex_unlock(piVar2);
    return 0x192fa3bd;
  }
  if (param_1[0x15] != 0) {
    direct_mutex_unlock(piVar2);
    return 0x192fa3b4;
  }
  if (*param_1 == 0) {
    iVar1 = direct_gettid();
    param_1[0x15] = iVar1;
    direct_mutex_unlock(piVar2);
    return 0;
  }
  direct_mutex_unlock(piVar2);
  return 0x192fa3b8;
}
