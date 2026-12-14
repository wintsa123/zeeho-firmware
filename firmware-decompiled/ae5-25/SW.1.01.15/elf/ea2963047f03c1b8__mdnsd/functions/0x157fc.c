// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、but、free，使用字符串 "ERROR: (*cp)->members == mDNSNULL but (*cp)->…"，根据条件分支处理，读写参数对象字段。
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
