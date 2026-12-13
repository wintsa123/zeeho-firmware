// 功能：功能未能确认；可见对 direct_mutex_lock、direct_mutex_unlock 的调用。
// 名称：fusion_ref_watch
// 地址：0x15bf8
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_watch(int *param_1,int param_2,int param_3)

{
  int *piVar1;

  piVar1 = param_1 + 0xe;
  direct_mutex_lock(piVar1);
  if ((char)param_1[0x14] != '\0') {
    direct_mutex_unlock(piVar1);
    return 0x192fa3bd;
  }
  if (*param_1 == 0) {
    direct_mutex_unlock(piVar1);
    return 0x192fa3ab;
  }
  if (param_1[0x16] == 0) {
    param_1[0x16] = param_2;
    param_1[0x17] = param_3;
    direct_mutex_unlock(piVar1);
    return 0;
  }
  direct_mutex_unlock(piVar1);
  return 0x192fa3b8;
}
