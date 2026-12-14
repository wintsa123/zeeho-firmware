// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094850、FUN_00098dc0、VectorShiftRight、VectorAdd，操作全局量 DAT_000c4830，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094ef4
// 地址：0x94ef4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined * FUN_00094ef4(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;

  uVar1 = *(uint *)(param_1[0x27] + 0xa0);
  if (*(int *)(param_1[0x27] + 0xa4) < (int)(uint)(uVar1 < *param_2)) {
    *param_2 = uVar1;
  }
  if ((param_1[0x12] == 0) && (*(int *)(param_1[0x27] + 0x78) == 1)) {
    FUN_00094850(param_1);
  }
  if (param_1[0x30] == 0) {
    uVar5 = *param_2;
    puVar2 = (undefined *)FUN_00098dc0(*(undefined4 *)(param_1[0x27] + 4),param_2);
    uVar1 = *param_2;
    if (uVar1 < uVar5) {
      FUN_00094850(param_1);
      return (undefined *)0x0;
    }
    iVar4 = param_1[0x27];
    iVar3 = *param_1;
    uVar6 = VectorShiftRight(CONCAT44(uVar1,uVar1),0x20);
    uVar5 = *(uint *)(iVar4 + 0xa0);
    *(uint *)(iVar4 + 0xa0) = uVar5 - uVar1;
    *(uint *)(iVar4 + 0xa4) = *(int *)(iVar4 + 0xa4) - (uint)(uVar5 < uVar1);
    if ((iVar3 << 0x15 < 0) || (*(char *)(iVar4 + 0x1d8) != '\0')) {
      uVar6 = VectorAdd(*(undefined8 *)(iVar4 + 0x1e0),uVar6,8);
      *(undefined8 *)(iVar4 + 0x1e0) = uVar6;
      return puVar2;
    }
  }
  else {
    *param_2 = 0;
    puVar2 = &DAT_000c4830;
  }
  return puVar2;
}
