// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_000342d6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000811f0
// 地址：0x811f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000811f0(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if ((((param_3 == (undefined4 *)0x0) || (-1 < (int)(*(uint *)(param_2 + 0x20) << 0x16))) ||
      (*(int *)(*(int *)(param_1 + 4) + 0x120) == 0)) ||
     (*(char *)(*(int *)(param_1 + 8) + 0x2cc) != '\0')) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffff7ff;
    free(*(void **)(param_2 + 0xbc));
    *(undefined4 *)(param_2 + 0xbc) = 0;
  }
  else {
    if (*(void **)(param_2 + 0xbc) == (void *)0x0) {
      iVar1 = FUN_000342d6(0x1a);
      *(int *)(param_2 + 0xbc) = iVar1;
      if (iVar1 == 0) {
        return 1;
      }
    }
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x800;
    puVar2 = param_3;
    puVar4 = *(undefined4 **)(param_2 + 0xbc);
    do {
      puVar3 = puVar2 + 1;
      puVar5 = puVar4 + 1;
      *puVar4 = *puVar2;
      puVar2 = puVar3;
      puVar4 = puVar5;
    } while (puVar3 != param_3 + 6);
    *(undefined2 *)puVar5 = *(undefined2 *)puVar3;
  }
  return 0;
}
