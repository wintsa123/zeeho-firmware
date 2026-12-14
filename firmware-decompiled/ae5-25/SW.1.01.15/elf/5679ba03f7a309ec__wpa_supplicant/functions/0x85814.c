// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、strdup、free，操作全局量 DAT_00172524、LAB_00085848，根据条件分支处理，包含循环遍历。
// 名称：FUN_00085814
// 地址：0x85814
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00085814(uint *param_1)

{
  uint uVar1;
  int *__ptr;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 0;
  for (iVar3 = DAT_00172524; uVar1 = uVar6 + 1, iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x40)) {
    uVar6 = uVar1;
  }
  if ((uVar1 >> 0x1e == 0) && (__ptr = (int *)FUN_000252ba(uVar1 * 4), __ptr != (int *)0x0)) {
    iVar3 = 0;
    iVar5 = DAT_00172524;
    piVar4 = __ptr;
LAB_00085848:
    if (iVar5 != 0) {
      pcVar2 = strdup(*(char **)(iVar5 + 8));
      *piVar4 = (int)pcVar2;
      if (*piVar4 != 0) goto LAB_00085886;
      piVar4 = __ptr + -1;
      do {
        piVar4 = piVar4 + 1;
        free((void *)*piVar4);
      } while (piVar4 != __ptr + iVar3);
      free(__ptr);
      goto LAB_00085836;
    }
    *piVar4 = 0;
    if (param_1 != (uint *)0x0) {
      *param_1 = uVar6;
    }
  }
  else {
LAB_00085836:
    __ptr = (int *)0x0;
  }
  return __ptr;
LAB_00085886:
  iVar5 = *(int *)(iVar5 + 0x40);
  iVar3 = iVar3 + 1;
  piVar4 = piVar4 + 1;
  goto LAB_00085848;
}
