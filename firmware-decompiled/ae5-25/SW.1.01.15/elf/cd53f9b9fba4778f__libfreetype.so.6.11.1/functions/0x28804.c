// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000285d0，操作全局量 LAB_000288ec、LAB_000288dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028804
// 地址：0x28804
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00028804(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_134;
  int local_120;
  int local_11c;
  undefined4 local_118 [12];
  undefined4 local_e8 [49];

  puVar8 = local_e8;
  (*(code *)param_2[0xf])(param_2,puVar8,0x10,&local_120);
  if (local_120 < 0) {
    iVar2 = 0xa2;
  }
  else {
    if (0x10 < local_120 || local_120 == 0) {
LAB_000288ec:
      param_2[3] = 3;
      return;
    }
    uVar3 = *param_2;
    iVar2 = *(int *)(param_1 + 0x210);
    uVar4 = param_2[2];
    iVar7 = 0;
    local_134 = 0;
    do {
      uVar5 = puVar8[1];
      *param_2 = *puVar8;
      param_2[2] = uVar5;
      (*(code *)param_2[0xf])(param_2,local_118,4,&local_11c);
      if (iVar7 == 0) {
        local_134 = local_11c;
        if (3 < local_11c - 1U) goto LAB_000288ec;
        iVar2 = FUN_000285d0(param_1,local_120);
        if (iVar2 != 0) goto LAB_000288dc;
        iVar2 = *(int *)(param_1 + 0x210);
      }
      else if (local_134 != local_11c) goto LAB_000288ec;
      if (0 < local_11c) {
        iVar6 = 0;
        puVar10 = local_118;
        do {
          puVar1 = puVar10 + 1;
          uVar5 = *puVar10;
          iVar9 = *(int *)(iVar2 + (iVar7 + 6) * 4);
          puVar10 = puVar10 + 3;
          param_2[2] = *puVar1;
          *param_2 = uVar5;
          uVar5 = (*(code *)param_2[10])(param_2,0);
          *(undefined4 *)(iVar9 + iVar6 * 4) = uVar5;
          iVar6 = iVar6 + 1;
        } while (iVar6 < local_11c);
      }
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 3;
    } while (iVar7 < local_120);
    iVar2 = 0;
    *param_2 = uVar3;
    param_2[2] = uVar4;
  }
LAB_000288dc:
  param_2[3] = iVar2;
  return;
}
