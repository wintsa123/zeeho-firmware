// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00030fde、FUN_0003cd9c、FUN_0003928c、free，使用字符串 "RmvAutoBrowseDomain: Got remove event for dom…"，并访问全局量 DAT_00084e70，根据条件分支处理。
// 名称：FUN_000393c0
// 地址：0x393c0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000393c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *__ptr;
  int *piVar2;

  piVar2 = &DAT_00084e70;
  while (*piVar2 != 0) {
    iVar1 = FUN_00030fde(*piVar2 + 8,param_2);
    if ((iVar1 != 0) && (((int *)*piVar2)[1] == param_1)) break;
    piVar2 = (int *)*piVar2;
  }
  __ptr = (int *)*piVar2;
  if (__ptr == (int *)0x0) {
    FUN_0003cd9c(0,"RmvAutoBrowseDomain: Got remove event for domain %##s not in list",param_2);
    return;
  }
  *piVar2 = *__ptr;
  FUN_0003928c(__ptr,0);
  free(__ptr);
  return;
}
