// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d7f41c，操作全局量 LAB_ram_02e05028、LAB_ram_02e05066，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e04f36
// 地址：0x2e04f36
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e04ff0) */

undefined4 FUN_ram_02e04f36(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;

  lVar10 = FUN_ram_02d7f41c(*(undefined4 *)(param_1 + 0x140));
  if (lVar10 == -1) {
    lVar10 = 0;
  }
  iVar7 = *(int *)(param_1 + 0x250);
  if (iVar7 == 0) {
    return 0;
  }
  if (param_2 < 1) {
    iVar8 = iVar7 * 0x10;
    do {
      iVar1 = iVar7;
      iVar7 = iVar1 + -1;
      iVar8 = iVar8 + -0x10;
      if (iVar7 < 1) {
        *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x254) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x1c);
        uVar3 = 1;
        goto LAB_ram_02e05028;
      }
    } while (lVar10 + param_2 * 90000 < *(longlong *)(*(int *)(param_1 + 600) + iVar8));
    if (iVar7 == *(int *)(param_1 + 0x254)) {
      iVar7 = iVar1 + -2;
    }
    *(int *)(param_1 + 0x254) = iVar7;
    iVar7 = *(int *)(param_1 + 600) + *(int *)(param_1 + 0x254) * 0x10;
LAB_ram_02e05066:
    uVar3 = *(undefined4 *)(iVar7 + 8);
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 *)(param_1 + 0x248) = uVar3;
    uVar3 = 0;
  }
  else {
    lVar10 = (longlong)param_2 * 90000 + lVar10;
    uVar6 = (uint)lVar10;
    uVar2 = (uint)((ulonglong)lVar10 >> 0x20);
    for (uVar9 = 0; uVar9 < iVar7 - 2U; uVar9 = uVar9 + 1) {
      puVar4 = (uint *)(*(int *)(param_1 + 600) + uVar9 * 0x10);
      if ((((int)puVar4[1] <= (int)uVar2) && ((puVar4[1] != uVar2 || (*puVar4 <= uVar6)))) &&
         (((int)uVar2 < (int)puVar4[5] || ((puVar4[5] == uVar2 && (uVar6 < puVar4[4])))))) {
        if (uVar9 == *(uint *)(param_1 + 0x254)) {
          uVar9 = uVar9 + 1;
        }
        *(uint *)(param_1 + 0x254) = uVar9;
        iVar7 = *(int *)(param_1 + 600) + *(int *)(param_1 + 0x254) * 0x10;
        goto LAB_ram_02e05066;
      }
    }
    *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x24);
    *(int *)(param_1 + 0x254) = iVar7;
    uVar3 = 2;
  }
LAB_ram_02e05028:
  *param_3 = *(uint *)(param_1 + 0x248) & 0xfffffe00;
  param_3[1] = *(uint *)(param_1 + 0x24c);
  *(undefined1 *)(param_1 + 0x290) = 1;
  if (*(char *)(param_1 + 0x182) == '\0') {
    pcVar5 = FUN_ram_02e055d0;
  }
  else {
    pcVar5 = FUN_ram_02e04c84;
  }
  *(code **)(param_1 + 0x138) = pcVar5;
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x124) = 0;
  return uVar3;
}
