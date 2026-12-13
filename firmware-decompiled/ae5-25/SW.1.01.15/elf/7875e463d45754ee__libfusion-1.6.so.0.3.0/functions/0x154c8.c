// 功能：功能未能确认；可见对 direct_mutex_lock、pthread_cond_signal 的调用。
// 名称：fusion_property_cede
// 地址：0x154c8
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_property_cede(int param_1)

{
  int iVar1;
  int *piVar2;

  direct_mutex_lock();
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar1 = pthread_cond_signal((pthread_cond_t *)(param_1 + 0x18));
  if (iVar1 == 0) {
    direct_mutex_unlock(param_1);
    return 0;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  direct_mutex_unlock(param_1);
  return 0;
}
