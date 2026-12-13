// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_000157fc
// 地址：0x157fc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000157fc(int param_1,int *param_2)

{
  void *__ptr;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_2;
  if ((undefined4 *)puVar1[3] != puVar1 + 2) {
    FUN_0003cd9c(0,"ERROR: (*cp)->members == mDNSNULL but (*cp)->rrcache_tail != &(*cp)->members)");
  }
  __ptr = *(void **)(*param_2 + 0x10);
  if (__ptr != (void *)(*param_2 + 0x14)) {
    free(__ptr);
  }
  *(undefined4 *)(*param_2 + 0x10) = 0;
  *param_2 = *(int *)*param_2;
  *puVar1 = *(undefined4 *)(param_1 + 0x2e4);
  *(undefined4 **)(param_1 + 0x2e4) = puVar1;
  *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + -1;
  return;
}
