// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f00c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f014
// 地址：0x1f014
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001f014(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;

  iVar5 = param_1 + 0x44;
  puVar13 = (undefined4 *)**(undefined4 **)(param_1 + 0x20);
  iVar11 = 0x2de218;
  *(undefined1 *)(param_1 + 0x40) = 1;
  puVar8 = (undefined4 *)(param_1 + 0x34);
  *puVar8 = 0x2de218;
  iVar9 = *(int *)(param_1 + 0x38) + 0x2de218;
  do {
    piVar1 = (int *)(iVar5 + -8);
    piVar2 = (int *)(iVar5 + -4);
    iVar5 = iVar5 + 8;
    iVar11 = iVar11 + *piVar1 + iVar9;
    iVar9 = iVar9 + *piVar2 + iVar11;
  } while (iVar5 != param_1 + 100);
  *(int *)(param_1 + 0x5c) = iVar11;
  *(int *)(param_1 + 0x60) = iVar9;
  puVar4 = puVar13 + 0xc;
  puVar6 = puVar8;
  do {
    puVar7 = puVar6 + 4;
    uVar12 = puVar6[1];
    uVar10 = puVar6[2];
    uVar3 = puVar6[3];
    *puVar4 = *puVar6;
    puVar4[1] = uVar12;
    puVar4[2] = uVar10;
    puVar4[3] = uVar3;
    puVar4 = puVar4 + 4;
    puVar6 = puVar7;
  } while (puVar7 != (undefined4 *)(param_1 + 100));
  if (*(char *)(param_1 + 0x2b) != '\x02') {
    FUN_0001f00c(*(undefined4 *)(param_1 + 4));
  }
  do {
    puVar4 = puVar8 + 4;
    uVar12 = puVar8[1];
    uVar3 = puVar8[2];
    uVar10 = puVar8[3];
    *puVar13 = *puVar8;
    puVar13[1] = uVar12;
    puVar13[2] = uVar3;
    puVar13[3] = uVar10;
    puVar13 = puVar13 + 4;
    puVar8 = puVar4;
  } while (puVar4 != (undefined4 *)(param_1 + 100));
  return;
}
