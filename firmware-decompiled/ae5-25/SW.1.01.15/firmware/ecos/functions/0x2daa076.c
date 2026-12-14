// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dad4c8、FUN_ram_02daa030，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02daa076
// 地址：0x2daa076
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02daa076(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;

  iVar8 = *(int *)(param_1 + 0x10);
  piVar7 = *(int **)(iVar8 + 0x2d814);
  iVar6 = *(int *)(iVar8 + 0x2d354);
  if (iVar6 != 0) {
    piVar7[0x11] = iVar8 + 0x2d820;
    piVar7[0x12] = iVar8 + 0x2d88c;
  }
  if (*(int *)(iVar8 + 0x2d81c) != 0) {
    uVar5 = *(uint *)(iVar8 + 0x2d8f8);
    iVar2 = uVar5 * 0x6c;
    iVar1 = iVar2 + iVar8 + 0x2d8fc;
    piVar7[0x107] = iVar1;
    iVar2 = iVar2 + iVar8;
    *(uint *)(iVar8 + 0x2d8f8) = uVar5 + 1 & 1;
    *(int *)(iVar2 + 0x2d93c) = piVar7[10];
    *(int *)(iVar2 + 0x2d940) = piVar7[0xb];
    if (iVar6 != 0) {
      *(undefined4 *)(iVar8 + 0x2d354) = 0;
      piVar7[0x12] = iVar1;
    }
    puVar3 = (undefined1 *)piVar7[0x12];
    piVar7[0x11] = (int)puVar3;
    piVar7[0x12] = iVar1;
    *puVar3 = 1;
    puVar3 = *(undefined1 **)(*(int *)(iVar8 + 0x2d814) + 0x41c);
    *puVar3 = 1;
    puVar3[1] = 0;
    puVar3[0xe] = 0;
    *(int *)(puVar3 + 0x50) = piVar7[1];
    puVar3[2] = *(undefined1 *)((int)piVar7 + 0x3b);
    puVar3[3] = (char)piVar7[0xf];
    uVar4 = *(undefined4 *)(*(int *)(iVar8 + 0x2d814) + 0x4c);
    *(int *)(puVar3 + 100) = piVar7[0x10];
    *(undefined4 *)(puVar3 + 8) = uVar4;
    *(int *)(puVar3 + 0x5c) = piVar7[0xd0];
    *(int *)(puVar3 + 0x60) = piVar7[0xd1];
    puVar3[0xc] = *(undefined1 *)((int)piVar7 + 0x356);
    puVar3[0xd] = *(undefined1 *)((int)piVar7 + 0x357);
    iVar6 = piVar7[0xdf];
    iVar1 = piVar7[0xe0];
    iVar2 = piVar7[0xe1];
    iVar9 = piVar7[0xe2];
    iVar10 = piVar7[0xe3];
    iVar11 = piVar7[0xe4];
    iVar12 = piVar7[0xe5];
    iVar13 = piVar7[0xe6];
    iVar14 = piVar7[0xe7];
    *(int *)(puVar3 + 0x10) = piVar7[0xde];
    *(int *)(puVar3 + 0x14) = iVar6;
    *(int *)(puVar3 + 0x18) = iVar1;
    *(int *)(puVar3 + 0x1c) = iVar2;
    *(int *)(puVar3 + 0x20) = iVar9;
    *(int *)(puVar3 + 0x24) = iVar10;
    *(int *)(puVar3 + 0x28) = iVar11;
    *(int *)(puVar3 + 0x2c) = iVar12;
    *(int *)(puVar3 + 0x30) = iVar13;
    *(int *)(puVar3 + 0x34) = iVar14;
    *(int *)(puVar3 + 0x3c) = piVar7[0xd7];
    puVar3[0x39] = (char)piVar7[0xd6];
    puVar3[0x38] = *(undefined1 *)((int)piVar7 + 0x371);
    puVar3[0x3a] = (char)piVar7[0xdc];
    puVar3[4] = (char)piVar7[0x105];
  }
  if (piVar7[1] != 0) {
    FUN_ram_02dad4c8(param_1,piVar7);
  }
  *(undefined2 *)(piVar7 + 8) = 0;
  if (*piVar7 == 4) {
    FUN_ram_02daa030(piVar7[0x12],piVar7[0x11]);
    iVar6 = piVar7[0x12];
    *(int *)(iVar6 + 0x50) = piVar7[1];
    *(int *)(iVar6 + 0x5c) = *piVar7;
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(*(int *)(iVar8 + 0x2d814) + 0x4c);
  }
  return;
}
