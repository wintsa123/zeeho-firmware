// 功能：功能未能确认；可见对 direct_mutex_lock、direct_mutex_unlock 的调用。
// 名称：fusion_ref_zero_lock
// 地址：0x15ad0
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_zero_lock(int *param_1)

{
  int iVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0xe);
  direct_mutex_lock(__mutex);
  while ((char)param_1[0x14] == '\0') {
    while( true ) {
      if (param_1[0x15] != 0) {
        direct_mutex_unlock(__mutex);
        return 0x192fa3b4;
      }
      if (*param_1 == 0) {
        iVar1 = direct_gettid();
        param_1[0x15] = iVar1;
        direct_mutex_unlock(__mutex);
        return 0;
      }
      iVar1 = pthread_cond_wait((pthread_cond_t *)(param_1 + 2),__mutex);
      if (iVar1 == 0) break;
      piVar2 = __errno_location();
      errno2result(*piVar2);
      if ((char)param_1[0x14] != '\0') goto LAB_00015b12;
    }
  }
LAB_00015b12:
  direct_mutex_unlock(__mutex);
  return 0x192fa3bd;
}
