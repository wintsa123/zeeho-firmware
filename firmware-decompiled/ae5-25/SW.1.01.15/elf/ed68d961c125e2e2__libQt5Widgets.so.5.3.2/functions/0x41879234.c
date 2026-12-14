// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187841c、FUN_4187a704、FUN_41878700、FUN_41878d8e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41879234
// 地址：0x41879234
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41879234(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar10 = param_1 + 200;
  iVar11 = *(int *)(*(int *)(param_1 + 0x7c) + 4);
  FUN_4187841c(iVar10);
  FUN_4187a704(iVar10,*(undefined4 *)(param_1 + 0xc0));
  for (iVar12 = 0; iVar12 < *(int *)(param_1 + 0xc0); iVar12 = iVar12 + 1) {
    puVar8 = (undefined4 *)
             (*(int *)(param_1 + 0xbc) + iVar12 * 0x24 + *(int *)(*(int *)(param_1 + 0xbc) + 0xc));
    puVar1 = (undefined4 *)FUN_41878700(iVar10,iVar12);
    uVar4 = puVar8[1];
    uVar5 = puVar8[2];
    uVar6 = puVar8[3];
    *puVar1 = *puVar8;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    puVar1[3] = uVar6;
    uVar4 = puVar8[5];
    uVar5 = puVar8[6];
    uVar6 = puVar8[7];
    puVar1[4] = puVar8[4];
    puVar1[5] = uVar4;
    puVar1[6] = uVar5;
    puVar1[7] = uVar6;
    puVar1[8] = puVar8[8];
  }
  for (iVar12 = 0; iVar12 < iVar11 / 2; iVar12 = iVar12 + 1) {
    puVar1 = (undefined4 *)FUN_41878d8e(param_1 + 0x7c,iVar12,0);
    puVar1 = (undefined4 *)*puVar1;
    puVar8 = (undefined4 *)FUN_41878d8e(param_1 + 0x7c,iVar12,1);
    puVar8 = (undefined4 *)*puVar8;
    if (puVar1 != (undefined4 *)0x0) {
      if (*(char *)((int)puVar1 + 5) == '\0') {
        iVar2 = FUN_41878700(iVar10,puVar1[0xb]);
        uVar4 = puVar1[0xb];
        *(undefined4 *)(iVar2 + 4) = puVar1[5];
        iVar2 = FUN_41878700(iVar10,uVar4);
        *(undefined4 *)(iVar2 + 0xc) = puVar1[3];
      }
      else {
        uVar4 = (**(code **)(*(int *)*puVar1 + 0x28))((int *)*puVar1,puVar1[0xd]);
        iVar2 = FUN_41878700(iVar10,puVar1[0xb]);
        uVar5 = puVar1[0xb];
        *(undefined4 *)(iVar2 + 0xc) = uVar4;
        iVar2 = FUN_41878700(iVar10,uVar5);
        *(undefined4 *)(iVar2 + 4) = uVar4;
      }
    }
    if (puVar8 != (undefined4 *)0x0) {
      iVar2 = 0;
      if (*(char *)((int)puVar8 + 5) != '\0') {
        iVar2 = (**(code **)(*(int *)*puVar8 + 0x28))((int *)*puVar8,puVar8[0xd]);
      }
      iVar3 = iVar2;
      if (*(char *)((int)puVar8 + 5) == '\0') {
        iVar2 = puVar8[3];
        iVar3 = puVar8[5];
      }
      local_38 = iVar3;
      local_34 = iVar2;
      if (*(char *)(puVar8 + 10) == '\0') {
        iVar7 = FUN_41878700(iVar10);
        uVar4 = puVar8[0xb];
        *(int *)(iVar7 + 4) = iVar3;
        iVar3 = FUN_41878700(iVar10,uVar4);
        *(int *)(iVar3 + 0xc) = iVar2;
      }
      else {
        iVar7 = *(int *)(param_1 + 200) +
                puVar8[0xb] * 0x24 + *(int *)(*(int *)(param_1 + 200) + 0xc);
        local_30 = *(int *)(iVar7 + 4);
        iVar7 = *(int *)(iVar7 + 0xc);
        if (iVar3 < local_30) {
          piVar13 = &local_30;
        }
        else {
          piVar13 = &local_38;
        }
        local_2c[0] = iVar7;
        iVar3 = FUN_41878700(iVar10);
        uVar4 = puVar8[0xb];
        piVar9 = local_2c;
        if (iVar7 <= iVar2) {
          piVar9 = &local_34;
        }
        *(int *)(iVar3 + 4) = *piVar13;
        iVar2 = FUN_41878700(iVar10,uVar4);
        *(int *)(iVar2 + 0xc) = *piVar9;
      }
    }
  }
  return;
}
