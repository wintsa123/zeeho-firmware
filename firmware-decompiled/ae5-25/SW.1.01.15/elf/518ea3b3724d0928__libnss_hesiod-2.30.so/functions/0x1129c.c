// 功能：功能未能确认；可见调用方 _nss_hesiod_initgroups_dyn。
// 名称：FUN_0001129c
// 地址：0x1129c
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

void FUN_0001129c(undefined4 param_1,int *param_2)

{
  void *__ptr;
  int *piVar1;

  __ptr = (void *)*param_2;
  if (__ptr != (void *)0x0) {
    piVar1 = param_2;
    do {
      free(__ptr);
      piVar1 = piVar1 + 1;
      __ptr = (void *)*piVar1;
    } while (__ptr != (void *)0x0);
  }
  free(param_2);
  return;
}
