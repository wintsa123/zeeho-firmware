// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000230ec，操作全局量 DAT_000c4804、DAT_000c4808，根据条件分支处理，包含循环遍历。
// 名称：FUN_000233a0
// 地址：0x233a0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000233a0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_1c [2];

  iVar2 = FUN_000230ec(param_1,local_1c);
  iVar1 = DAT_000c4804;
  if (iVar2 != 0) {
    *(undefined4 *)(DAT_000c4804 + local_1c[0] * 8 + 4) = DAT_000c4808;
    return;
  }
  if (local_1c[0] < DAT_000c4810) {
    iVar2 = local_1c[0] * 8;
    puVar5 = (undefined4 *)(DAT_000c4804 + iVar2);
    puVar4 = (undefined4 *)(DAT_000c4804 + DAT_000c4810 * 8);
    do {
      puVar3 = puVar4 + -2;
      *puVar4 = *puVar3;
      puVar4[1] = puVar4[-1];
      puVar4 = puVar3;
    } while (puVar5 != puVar3);
  }
  else {
    iVar2 = local_1c[0] << 3;
  }
  DAT_000c4810 = DAT_000c4810 + 1;
  *(undefined4 *)(iVar1 + local_1c[0] * 8) = param_1;
  *(undefined4 *)(iVar2 + iVar1 + 4) = DAT_000c4808;
  return;
}
