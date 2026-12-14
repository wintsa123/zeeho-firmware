// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023e34
// 地址：0x23e34
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00023e34(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;

  iVar11 = *(int *)(param_1 + 0x14);
  if (iVar11 < 3) {
    *(undefined4 *)(param_1 + 0x14) = 2;
  }
  else {
    iVar7 = 2;
    iVar6 = 2;
    do {
      iVar8 = *(int *)(param_1 + 0x10);
      iVar10 = iVar6 * 0x10;
      puVar4 = (undefined4 *)(iVar8 + iVar10);
      puVar9 = (undefined4 *)(iVar8 + iVar7 * 0x10);
      if (puVar4[1] == 0) {
        FUN_0001cfe0(param_1,*(undefined4 *)(iVar8 + iVar10));
        iVar11 = *(int *)(param_1 + 0x14);
        *(undefined4 *)(iVar8 + iVar10) = 0;
      }
      else {
        iVar8 = iVar7 + 1;
        bVar1 = iVar7 < iVar6;
        iVar7 = iVar8;
        if (bVar1) {
          uVar2 = puVar4[1];
          uVar3 = puVar4[2];
          uVar5 = puVar4[3];
          *puVar9 = *puVar4;
          puVar9[1] = uVar2;
          puVar9[2] = uVar3;
          puVar9[3] = uVar5;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar11);
    *(int *)(param_1 + 0x14) = iVar7;
    if (iVar7 != 2) {
      return;
    }
  }
  puVar4 = *(undefined4 **)(param_1 + 0x10);
  if (puVar4 == (undefined4 *)(param_1 + 0x188)) {
    return;
  }
  uVar5 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(param_1 + 0x188) = *puVar4;
  *(undefined4 *)(param_1 + 0x18c) = uVar5;
  *(undefined4 *)(param_1 + 400) = uVar2;
  *(undefined4 *)(param_1 + 0x194) = uVar3;
  uVar5 = puVar4[5];
  uVar2 = puVar4[6];
  uVar3 = puVar4[7];
  *(undefined4 *)(param_1 + 0x198) = puVar4[4];
  *(undefined4 *)(param_1 + 0x19c) = uVar5;
  *(undefined4 *)(param_1 + 0x1a0) = uVar2;
  *(undefined4 *)(param_1 + 0x1a4) = uVar3;
  FUN_0001cfe0(param_1);
  *(undefined4 **)(param_1 + 0x10) = (undefined4 *)(param_1 + 0x188);
  return;
}
