// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001928c
// 地址：0x1928c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void FUN_0001928c(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  short local_6a [37];

  if (param_2 < 1) {
    return;
  }
  piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar14 = 0;
  iVar5 = *piVar3;
  uVar9 = (uint)(*(byte *)(iVar5 + 0x164) >> 4);
  iVar12 = 0;
  psVar13 = local_6a;
  do {
    uVar6 = 0;
    uVar2 = uVar9;
    if (uVar9 != 0) {
      uVar6 = 0;
      do {
        if (*(uint *)(iVar5 + 0x168 + uVar6 * 8) ==
            (*(uint *)(iVar5 + 0x16c + uVar6 * 8) & **(uint **)(param_1 + iVar12 * 4))) {
          uVar2 = (int)(short)uVar6;
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 != uVar9);
    }
    psVar13[1] = (short)uVar2;
    if ((iVar14 == 0 && 0 < iVar12) && (iVar14 = iVar12, (int)*psVar13 <= (int)uVar6)) {
      iVar14 = 0;
    }
    if (param_2 == iVar12 + 1) {
      if (iVar14 == 0) {
        return;
      }
      if (param_2 <= iVar14) {
        return;
      }
      puVar15 = (undefined4 *)(param_1 + iVar14 * 4);
      psVar13 = local_6a + iVar14 + 1;
      iVar14 = iVar14 + -1;
      do {
        puVar4 = puVar15;
        psVar7 = psVar13;
        do {
          sVar1 = psVar7[-1];
          psVar8 = psVar7 + -1;
          if (sVar1 <= *psVar7) break;
          uVar10 = puVar4[-1];
          uVar11 = *puVar4;
          *psVar8 = *psVar7;
          *psVar7 = sVar1;
          puVar4[-1] = uVar11;
          *puVar4 = uVar10;
          puVar4 = puVar4 + -1;
          psVar7 = psVar8;
        } while (local_6a + 1 != psVar8);
        iVar14 = iVar14 + 1;
        psVar13 = psVar13 + 1;
        puVar15 = puVar15 + 1;
        if (iVar12 == iVar14) {
          return;
        }
      } while( true );
    }
    iVar12 = iVar12 + 1;
    psVar13 = psVar13 + 1;
  } while( true );
}
