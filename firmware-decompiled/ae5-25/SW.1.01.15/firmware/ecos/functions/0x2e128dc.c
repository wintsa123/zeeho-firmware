// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be、FUN_ram_02e1280a、FUN_ram_02d8b4b2，操作全局量 PTR_FUN_ram_02e1146e_ram_02eaabfc、DAT_ram_02ea5a54，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e128dc
// 地址：0x2e128dc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e128dc(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6,int *param_7,undefined4 *param_8)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;

  *param_5 = 0x8000;
  *param_7 = param_1 + 0xd8;
  *param_8 = &PTR_FUN_ram_02e1146e_ram_02eaabfc;
  *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
  if (*(char *)(param_1 + 0x142) == '\0') {
    uVar9 = 0x16;
    uVar2 = 0;
  }
  else {
    if (((*(int *)(param_1 + 0x37a4) + (uint)*(byte *)(param_1 + 0x13f) * 0x30 == 0) ||
        (uVar2 = FUN_ram_02d8b4be(), (int)uVar2 < 2)) || ((*(uint *)(param_1 + 0x4c) >> 4 & 1) == 0)
       ) {
      if ((*(uint *)(param_1 + 0x4c) & 0x10) != 0) {
        *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffef;
      }
      uVar2 = 0;
      pbVar7 = (byte *)(param_1 + 0x10a);
      for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_1 + 0x142); iVar3 = iVar3 + 1) {
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        uVar2 = *(int *)(param_1 + (uint)bVar1 * 0xb0 + 0x1d8) + uVar2 & 0xff;
      }
      uVar2 = (uint)(uVar2 != 0);
      uVar9 = 0x11;
    }
    else {
      if (uVar2 == 10) {
        piVar6 = (int *)(param_1 + 0x37a4);
        *(undefined1 *)(*piVar6 + (uint)*(byte *)(param_1 + 0x13f) * 0x30 + 0x14) = 0x41;
        *(undefined1 *)(*piVar6 + (uint)*(byte *)(param_1 + 0x13f) * 0x30 + 0x15) = 0x44;
        *(undefined1 *)(*piVar6 + (uint)*(byte *)(param_1 + 0x13f) * 0x30 + 0x16) = 0x54;
        *(undefined1 *)(*piVar6 + (uint)*(byte *)(param_1 + 0x13f) * 0x30 + 0x17) = 0x53;
        iVar3 = *piVar6 + (uint)*(byte *)(param_1 + 0x13f) * 0x30;
        iVar4 = 0;
        do {
          uVar5 = (undefined1)iVar4;
          if (*(int *)(iVar3 + 4) == (&DAT_ram_02ea5a54)[iVar4]) goto LAB_ram_02e129c8;
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0xd);
        uVar5 = 0xd;
LAB_ram_02e129c8:
        *(undefined1 *)(iVar3 + 0x18) = uVar5;
      }
      uVar9 = 0;
    }
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x37a4) + (uint)*(byte *)(param_1 + 0x13f) * 0x30);
    uVar10 = puVar8[1];
    uVar11 = puVar8[2];
    uVar12 = puVar8[3];
    uVar13 = puVar8[4];
    uVar14 = puVar8[5];
    uVar15 = puVar8[6];
    uVar16 = puVar8[7];
    uVar17 = puVar8[8];
    uVar18 = puVar8[9];
    *(undefined4 *)(param_2 + 0x30) = *puVar8;
    *(undefined4 *)(param_2 + 0x34) = uVar10;
    *(undefined4 *)(param_2 + 0x38) = uVar11;
    *(undefined4 *)(param_2 + 0x3c) = uVar12;
    *(undefined4 *)(param_2 + 0x40) = uVar13;
    *(undefined4 *)(param_2 + 0x44) = uVar14;
    *(undefined4 *)(param_2 + 0x48) = uVar15;
    *(undefined4 *)(param_2 + 0x4c) = uVar16;
    *(undefined4 *)(param_2 + 0x50) = uVar17;
    *(undefined4 *)(param_2 + 0x54) = uVar18;
    uVar10 = puVar8[0xb];
    *(undefined4 *)(param_2 + 0x58) = puVar8[10];
    *(undefined4 *)(param_2 + 0x5c) = uVar10;
    *(uint *)(param_2 + 0x2c) = (uint)*(byte *)(param_1 + 0x13f);
    if ((uVar2 == 0xe) &&
       (*(int *)(param_1 + (uint)*(byte *)((uint)*(byte *)(param_1 + 0x13f) + param_1 + 0x10a) *
                           0xb0 + 0x1d8) != 0)) {
      FUN_ram_02e1280a(*(undefined4 *)(param_1 + 0x389c),param_2,param_1);
    }
  }
  *(uint *)(param_2 + 0x28) = uVar2;
  *(undefined4 *)(param_3 + 0x2c) = 0xffffffff;
  iVar3 = 0;
  if (*(char *)(param_1 + 0x141) != '\0') {
    iVar3 = FUN_ram_02d8b4b2(*(int *)(param_1 + 0x37a8) + (uint)*(byte *)(param_1 + 0x13e) * 100);
    if (((2 < iVar3 - 4U) && (iVar3 != 8)) && ((iVar3 != 2 && ((iVar3 != 3 && (iVar3 != 7)))))) {
      iVar3 = *(int *)(param_1 + (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x13e) + 0x102)
                                 * 0xb0 + 0x1dc);
      if (iVar3 == 8) {
        iVar3 = 2;
      }
      else {
        if (iVar3 != 9) {
          return 0xffffffd5;
        }
        iVar3 = 3;
      }
    }
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x37a8) + (uint)*(byte *)(param_1 + 0x13e) * 100);
    uVar10 = puVar8[1];
    uVar11 = puVar8[2];
    uVar12 = puVar8[3];
    uVar13 = puVar8[4];
    uVar14 = puVar8[5];
    uVar15 = puVar8[6];
    uVar16 = puVar8[7];
    uVar17 = puVar8[8];
    uVar18 = puVar8[9];
    *(undefined4 *)(param_3 + 0x30) = *puVar8;
    *(undefined4 *)(param_3 + 0x34) = uVar10;
    *(undefined4 *)(param_3 + 0x38) = uVar11;
    *(undefined4 *)(param_3 + 0x3c) = uVar12;
    *(undefined4 *)(param_3 + 0x40) = uVar13;
    *(undefined4 *)(param_3 + 0x44) = uVar14;
    *(undefined4 *)(param_3 + 0x48) = uVar15;
    *(undefined4 *)(param_3 + 0x4c) = uVar16;
    *(undefined4 *)(param_3 + 0x50) = uVar17;
    *(undefined4 *)(param_3 + 0x54) = uVar18;
    uVar10 = puVar8[0xb];
    uVar11 = puVar8[0xc];
    uVar12 = puVar8[0xd];
    uVar13 = puVar8[0xe];
    uVar14 = puVar8[0xf];
    uVar15 = puVar8[0x10];
    uVar16 = puVar8[0x11];
    uVar17 = puVar8[0x12];
    uVar18 = puVar8[0x13];
    *(undefined4 *)(param_3 + 0x58) = puVar8[10];
    *(undefined4 *)(param_3 + 0x5c) = uVar10;
    *(undefined4 *)(param_3 + 0x60) = uVar11;
    *(undefined4 *)(param_3 + 100) = uVar12;
    *(undefined4 *)(param_3 + 0x68) = uVar13;
    *(undefined4 *)(param_3 + 0x6c) = uVar14;
    *(undefined4 *)(param_3 + 0x70) = uVar15;
    *(undefined4 *)(param_3 + 0x74) = uVar16;
    *(undefined4 *)(param_3 + 0x78) = uVar17;
    *(undefined4 *)(param_3 + 0x7c) = uVar18;
    uVar10 = puVar8[0x15];
    uVar11 = puVar8[0x16];
    uVar12 = puVar8[0x17];
    uVar13 = puVar8[0x18];
    *(undefined4 *)(param_3 + 0x80) = puVar8[0x14];
    *(undefined4 *)(param_3 + 0x84) = uVar10;
    *(undefined4 *)(param_3 + 0x88) = uVar11;
    *(undefined4 *)(param_3 + 0x8c) = uVar12;
    *(undefined4 *)(param_3 + 0x90) = uVar13;
    *(uint *)(param_3 + 0x2c) = (uint)*(byte *)(param_1 + 0x13e);
    iVar4 = *(int *)(param_1 + 0x3840);
    *(int *)(param_3 + 0x94) = iVar4;
    if (iVar4 == 0) {
      uVar10 = *(undefined4 *)
                (param_1 + (uint)*(byte *)((uint)*(byte *)(param_1 + 0x13e) + param_1 + 0x102) *
                           0xb0 + 0x1a0);
      *(undefined4 *)(param_3 + 0x98) = 1000000000;
      *(undefined4 *)(param_3 + 0x9c) = uVar10;
    }
    *(undefined4 *)(param_3 + 0xa0) = 0;
    *param_4 = 10;
  }
  *(int *)(param_3 + 0x28) = iVar3;
  return uVar9;
}
