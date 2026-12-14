// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd00ca，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd0264
// 地址：0x2dd0264
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd0264(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar9 = *(int *)(param_2 + 0x24);
  iVar9 = FUN_ram_02dd00ca(param_1,0,*(undefined4 *)(iVar9 + 0x84),*(undefined4 *)(iVar9 + 0x88),
                           *(undefined4 *)(iVar9 + 0x30),*(int *)(iVar9 + 0x34) << 1,
                           *(undefined4 *)(iVar9 + 0x38),*(int *)(iVar9 + 0x3c) << 1);
  iVar8 = *(int *)(param_2 + 0x24);
  iVar6 = *(int *)(param_2 + 0x28);
  *(int *)(param_2 + 0x20) = iVar9;
  iVar3 = *(int *)(iVar8 + 4);
  iVar10 = *(int *)(iVar6 + 4);
  uVar4 = iVar3 * (uint)(iVar3 < iVar10) | iVar10 * (uint)(iVar10 <= iVar3);
  *(uint *)(iVar9 + 4) = uVar4;
  *(uint *)(iVar9 + 8) = uVar4;
  *(uint *)(param_2 + 0x1c) = uVar4;
  *(uint *)(iVar8 + 8) = uVar4;
  *(uint *)(iVar6 + 8) = uVar4;
  uVar5 = *(undefined4 *)(iVar8 + 4);
  *(undefined4 *)(iVar9 + 0xc) = uVar5;
  *(undefined4 *)(iVar6 + 0xc) = uVar5;
  uVar5 = *(undefined4 *)(iVar6 + 4);
  *(undefined4 *)(iVar9 + 0x10) = uVar5;
  *(undefined4 *)(iVar8 + 0x10) = uVar5;
  bVar2 = false;
  if (*(char *)(iVar8 + 0x29) != '\0') {
    bVar2 = *(char *)(iVar6 + 0x29) != '\0';
  }
  *(bool *)(iVar9 + 0x29) = bVar2;
  bVar2 = false;
  if (*(char *)(*(int *)(param_2 + 0x24) + 0x28) != '\0') {
    bVar2 = *(char *)(*(int *)(param_2 + 0x28) + 0x28) != '\0';
  }
  *(bool *)(*(int *)(param_2 + 0x20) + 0x28) = bVar2;
  iVar9 = *(int *)(param_2 + 0x20);
  if (*(char *)(iVar9 + 0x28) != '\0') {
    *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(param_2 + 0x14);
  }
  iVar3 = *(int *)(param_2 + 0x24);
  uVar5 = *(undefined4 *)(param_2 + 0x28);
  *(int *)(iVar9 + 0x8c) = iVar3;
  uVar1 = *(undefined1 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar9 + 0x90) = uVar5;
  *(undefined1 *)(iVar9 + 0x60) = uVar1;
  iVar3 = *(int *)(param_2 + 0x24);
  *(undefined4 *)(iVar9 + 0x40) = 0;
  iVar9 = *(int *)(param_2 + 0x20);
  iVar6 = *(int *)(iVar3 + 0x68);
  *(int *)(iVar9 + 0x68) = iVar6;
  if (iVar6 != 0) {
    *(undefined1 *)(iVar9 + 0x6e) = *(undefined1 *)(iVar3 + 0x6e);
    piVar7 = (int *)(param_2 + 0x20);
    *(undefined1 *)(*piVar7 + 0x6f) = *(undefined1 *)(*(int *)(param_2 + 0x24) + 0x6f);
    *(undefined1 *)(*piVar7 + 0x6c) = *(undefined1 *)(*(int *)(param_2 + 0x24) + 0x6c);
    *(undefined1 *)(*piVar7 + 0x6d) = *(undefined1 *)(*(int *)(param_2 + 0x24) + 0x6d);
  }
  iVar9 = *(int *)(param_2 + 0x24);
  uVar5 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x94) = uVar5;
  *(undefined4 *)(iVar9 + 0x94) = uVar5;
  return;
}
