// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000ec26c、FUN_000e3a54、FUN_000eb6f8、FUN_000e2b10，操作全局量 LAB_000ec430，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ec3b0
// 地址：0xec3b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ec3b0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined1 auStack_24 [4];

  iVar4 = param_1 + 0x38;
  FUN_000e39e4(iVar4);
  puVar1 = (undefined4 *)FUN_000ec26c(param_1,param_2);
  iVar2 = 0;
  if (puVar1 == (undefined4 *)0x0) {
LAB_000ec430:
    FUN_000e3a54(iVar4);
    return iVar2;
  }
  uVar5 = *puVar1;
  iVar2 = puVar1[1];
  uVar3 = puVar1[3];
  FUN_000eb6f8(param_3);
  uVar5 = FUN_000e2b10(uVar5);
  piVar6 = *(int **)(param_1 + 0x6c);
  param_3[1] = param_2 - iVar2;
  param_3[2] = uVar3;
  *param_3 = uVar5;
  if (piVar6 != (int *)0x0) {
    do {
      FUN_000ebaf8(auStack_24,param_1);
      iVar2 = (**(code **)(*piVar6 + 4))(piVar6,param_2,param_3);
      if (iVar2 != 0) {
        FUN_000ebb08(auStack_24);
        goto LAB_000ec430;
      }
      FUN_000ebb08(auStack_24);
      piVar6 = (int *)piVar6[1];
    } while (piVar6 != (int *)0x0);
  }
  FUN_000e3a54(iVar4);
  return 1;
}
