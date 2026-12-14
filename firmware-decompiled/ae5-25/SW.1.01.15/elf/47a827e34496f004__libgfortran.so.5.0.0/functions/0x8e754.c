// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009792c、FUN_000950b8、FUN_0009c8d8、FUN_000941a4、memcpy，操作全局量 DAT_000c49d4、DAT_000c49d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e754
// 地址：0x8e754
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008e754(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  size_t sVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x9c);
  if (*piVar5 != DAT_000c49d4) {
    return;
  }
  iVar1 = FUN_0009792c(DAT_000c49d8);
  *(int *)(param_1 + 0x9c) = iVar1;
  if (iVar1 == 0) goto LAB_0008e7fc;
  *(undefined4 *)(param_1 + 0xa4) = 1;
  FUN_000950b8(param_1,0);
  if (param_2 == 0x3d) {
    FUN_0009c8d8(param_1);
  }
  else {
    sVar4 = *(size_t *)(param_1 + 0x4c);
    puVar2 = (undefined1 *)FUN_000941a4(param_1,sVar4);
    if (puVar2 == (undefined1 *)0x0) goto LAB_0008e7fc;
    *puVar2 = 0x26;
    memcpy(puVar2 + 1,*(void **)(param_1 + 0x50),sVar4);
    puVar2[sVar4 + 1] = 10;
    for (iVar1 = *(int *)(param_1 + 0xf4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x30)) {
      sVar4 = strlen(*(char **)(iVar1 + 4));
      puVar2 = (undefined1 *)FUN_000941a4(param_1,sVar4 + 1);
      if (puVar2 == (undefined1 *)0x0) goto LAB_0008e7fc;
      *puVar2 = 0x20;
      memcpy(puVar2 + 1,*(void **)(iVar1 + 4),sVar4);
      puVar2[sVar4 + 1] = 10;
    }
    puVar3 = (undefined4 *)FUN_000941a4(param_1,5);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0008e7fc;
    *puVar3 = 0x646e6526;
    *(undefined1 *)(puVar3 + 1) = 10;
  }
  FUN_0009ca30(*(undefined4 *)(param_1 + 0x9c),1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x9c) + 4) + 0x18))();
  FUN_00097cbc(*(undefined4 *)(param_1 + 0x9c));
LAB_0008e7fc:
  *(int **)(param_1 + 0x9c) = piVar5;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}
