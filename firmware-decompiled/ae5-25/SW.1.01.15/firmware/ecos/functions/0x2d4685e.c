// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d466e2、FUN_ram_02d46762、FUN_ram_02d44434，操作全局量 LAB_ram_02d468ca、DAT_ram_02e8d560，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d4685e
// 地址：0x2d4685e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4685e(short *param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int local_a4;
  undefined1 *local_a0 [2];
  undefined1 auStack_98 [52];
  undefined1 auStack_64 [52];

  iVar10 = param_3 >> 1;
  local_a0[0] = auStack_98;
  local_a0[1] = auStack_64;
  FUN_ram_02d466e2(param_2,auStack_98,auStack_64,iVar10);
  iVar3 = FUN_ram_02d46762(auStack_98,0x2000,iVar10);
  bVar2 = -1 < iVar3;
  if (bVar2) {
    puVar14 = auStack_98;
  }
  else {
    *param_1 = 0;
    iVar3 = FUN_ram_02d46762(auStack_64,0x2000,iVar10);
    puVar14 = auStack_64;
  }
  uVar8 = (uint)!bVar2;
  uVar12 = 0;
  local_a4 = 0x2000;
  iVar13 = 1;
  uVar11 = 0;
LAB_ram_02d468ca:
  iVar18 = (int)(short)(&DAT_ram_02e8d560)[iVar13];
  iVar4 = FUN_ram_02d46762(puVar14,iVar18,iVar10);
  if (iVar3 < 1) {
    if ((int)uVar12 <= iVar4) goto LAB_ram_02d46918;
    if (iVar3 == 0) goto LAB_ram_02d4690e;
  }
  else {
LAB_ram_02d4690e:
    if (iVar4 <= (int)-uVar12) {
LAB_ram_02d46918:
      uVar12 = (uint)(iVar4 == 0);
      iVar9 = -0x100;
      uVar15 = 0;
      do {
        iVar16 = (local_a4 + iVar18 >> 1) + (local_a4 + iVar18 & 1U);
        iVar5 = FUN_ram_02d46762(puVar14,iVar16,iVar10);
        iVar7 = iVar5;
        iVar17 = iVar16;
        if (iVar3 < 1) {
          if ((iVar5 < 0) && (iVar3 != 0)) {
LAB_ram_02d46990:
            iVar9 = iVar9 + (0x80 >> (uVar15 & 0x1f));
            iVar7 = iVar4;
            iVar17 = iVar18;
            iVar3 = iVar5;
            local_a4 = iVar16;
          }
        }
        else if (0 < iVar5) goto LAB_ram_02d46990;
        uVar15 = uVar15 + 1;
        if (uVar15 == 3) goto LAB_ram_02d469b0;
        iVar4 = iVar7;
        iVar18 = iVar17;
      } while( true );
    }
  }
  iVar13 = iVar13 + 1;
  if (iVar13 < 0x81) {
    uVar12 = 0;
    local_a4 = iVar18;
  }
  else {
    uVar11 = uVar11 + 1;
    if (0x10 < (int)uVar11) {
      *param_1 = (short)(0x8000 / (param_3 + 1));
      psVar6 = param_1;
      for (iVar3 = 1; iVar3 < param_3; iVar3 = iVar3 + 1) {
        sVar1 = *psVar6;
        psVar6 = psVar6 + 1;
        *psVar6 = *param_1 + sVar1;
      }
      return;
    }
    FUN_ram_02d44434(param_2,param_3,0x10000 - (1 << (uVar11 & 0x1f)));
    FUN_ram_02d466e2(param_2,auStack_98,auStack_64,iVar10);
    iVar4 = FUN_ram_02d46762(auStack_98,0x2000,iVar10);
    bVar2 = iVar4 < 0;
    if (bVar2) {
      *param_1 = 0;
      iVar4 = FUN_ram_02d46762(auStack_64,0x2000,iVar10);
      puVar14 = auStack_64;
    }
    else {
      puVar14 = auStack_98;
    }
    uVar12 = 0;
    uVar8 = (uint)bVar2;
    iVar13 = 1;
    local_a4 = 0x2000;
  }
  goto LAB_ram_02d46a18;
LAB_ram_02d469b0:
  iVar7 = iVar3 - iVar7;
  if (iVar3 + 0xffffU < 0x1ffff) {
    if (iVar7 != 0) {
      iVar9 = iVar9 + ((iVar7 >> 1) + iVar3 * 0x20) / iVar7;
    }
  }
  else {
    iVar9 = iVar9 + iVar3 / (iVar7 >> 5);
  }
  iVar9 = iVar9 + iVar13 * 0x100;
  param_1[uVar8] = (short)iVar9 * (ushort)(iVar9 < 0x7fff) | (ushort)(0x7ffe < iVar9) * 0x7fff;
  uVar8 = uVar8 + 1;
  if (param_3 <= (int)uVar8) {
    return;
  }
  puVar14 = local_a0[uVar8 & 1];
  iVar4 = (1 - (uVar8 & 2)) * 0x1000;
  local_a4 = (int)(short)(&DAT_ram_02e8d560)[iVar13 + -1];
LAB_ram_02d46a18:
  iVar3 = iVar4;
  goto LAB_ram_02d468ca;
}
