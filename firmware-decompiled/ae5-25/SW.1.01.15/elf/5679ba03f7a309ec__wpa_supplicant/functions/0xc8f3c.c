// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c8f3c
// 地址：0xc8f3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c8f3c(int param_1)

{
  int iVar1;
  void *__ptr;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int *piVar6;

  iVar1 = 0;
  piVar6 = *(int **)(param_1 + 0xf48);
  for (piVar5 = piVar6; (int *)(param_1 + 0xf48) != piVar5; piVar5 = (int *)*piVar5) {
    iVar1 = iVar1 + 1;
  }
  __ptr = malloc(iVar1 * 6);
  if (__ptr == (void *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = 0;
    for (; (int *)(param_1 + 0xf48) != piVar6; piVar6 = (int *)*piVar6) {
      iVar3 = iVar1 * 6;
      iVar1 = iVar1 + 1;
      *(int *)((int)__ptr + iVar3) = piVar6[2];
      *(undefined2 *)((int)__ptr + iVar3 + 4) = *(undefined2 *)(piVar6 + 3);
    }
    pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x284);
    if (pcVar4 == (code *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = (*pcVar4)(*(undefined4 *)(param_1 + 0x128),iVar1,__ptr);
    }
    free(__ptr);
  }
  return uVar2;
}
