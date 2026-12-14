// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001a2f0、memmove，操作全局量 LAB_0001c652，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c608
// 地址：0x1c608
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c608(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *__src;

  for (iVar2 = 0; *(int *)(param_1 + 8) != iVar2; iVar2 = iVar2 + 1) {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
    if (*(int *)(iVar3 + 0xc) == *(int *)(param_2 + 0xc)) {
      do {
        iVar2 = iVar3;
        iVar3 = *(int *)(iVar2 + 4);
      } while (iVar3 != 0);
      *(int *)(iVar2 + 4) = param_2;
      return 0;
    }
  }
  piVar1 = (int *)FUN_0001a2f0(*(int *)(param_1 + 4),*(int *)(param_1 + 8) + 1,4);
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = 0;
  __src = piVar1;
  do {
    if (*(int *)(param_1 + 8) == iVar2) {
LAB_0001c652:
      iVar2 = *(int *)(param_1 + 8);
      *__src = param_2;
      *(int **)(param_1 + 4) = piVar1;
      *(int *)(param_1 + 8) = iVar2 + 1;
      return 0;
    }
    if (*(int *)(*__src + 0xc) < *(int *)(param_2 + 0xc)) {
      memmove(piVar1 + iVar2 + 1,__src,(*(int *)(param_1 + 8) - iVar2) * 4);
      goto LAB_0001c652;
    }
    iVar2 = iVar2 + 1;
    __src = __src + 1;
  } while( true );
}
