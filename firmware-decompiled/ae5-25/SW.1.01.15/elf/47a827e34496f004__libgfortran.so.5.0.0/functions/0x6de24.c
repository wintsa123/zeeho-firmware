// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_runtime_error、FUN_000229a8，使用字符串 "Funny sized logical array"，并访问全局量 LAB_0006ded0，根据条件分支处理。
// 名称：FUN_0006de24
// 地址：0x6de24
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0006de24(int *param_1,int *param_2,undefined4 *param_3,undefined8 *param_4)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined8 *puVar18;
  int *piVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int local_144;
  int local_12c;
  int local_128 [14];
  int iStack_f0;
  int local_ec [14];
  undefined4 uStack_b4;
  int local_b0 [14];
  int iStack_78;
  int local_74 [16];

  iVar15 = param_3[2];
  pcVar7 = (char *)*param_3;
  uVar21 = *param_4;
  uVar22 = param_4[1];
  bVar20 = (iVar15 - 4U & 0xfffffffb) == 0;
  if ((bVar20 || iVar15 != 1) && (!bVar20 && iVar15 != 2)) {
                    /* WARNING: Subroutine does not return */
    _gfortran_runtime_error("Funny sized logical array");
  }
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    cVar1 = *(char *)(param_3 + 4);
    local_144 = (int)cVar1;
    if (local_144 < 1) {
      param_1[1] = 0;
      puVar2 = (undefined8 *)FUN_000229a8(1,0x10);
      *param_1 = (int)puVar2;
      goto LAB_0006ded0;
    }
    puVar16 = &uStack_b4;
    piVar19 = &iStack_78;
    piVar9 = &local_12c;
    piVar12 = &iStack_f0;
    iVar8 = 1;
    bVar20 = false;
    piVar5 = param_1;
    do {
      piVar5[7] = 0;
      piVar4 = piVar5 + 3;
      iVar6 = param_3[7];
      iVar3 = param_3[8];
      piVar5[6] = iVar8;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar8;
      iVar6 = (iVar3 + 1) - iVar6;
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
      piVar5[8] = iVar6 + -1;
      iVar3 = param_3[6];
      if (iVar6 < 1) {
        bVar20 = true;
      }
      piVar19 = piVar19 + 1;
      *piVar19 = iVar6;
      iVar8 = iVar6 * iVar8;
      piVar12 = piVar12 + 1;
      *piVar12 = iVar15 * iVar3;
      piVar5 = piVar4;
      param_3 = param_3 + 3;
    } while (param_1 + (short)cVar1 * 3 != piVar4);
    param_1[1] = 0;
    iVar15 = FUN_000229a8(iVar8,0x10);
    *param_1 = iVar15;
  }
  else {
    local_128[0] = 1;
    iVar8 = param_1[4];
    local_144 = (int)(char)iVar8;
    if (local_144 < 1) {
      local_128[0] = 1;
      goto LAB_0006ded0;
    }
    bVar20 = false;
    puVar16 = &uStack_b4;
    piVar12 = &iStack_78;
    piVar19 = &local_12c;
    piVar9 = &iStack_f0;
    piVar5 = param_1;
    do {
      iVar3 = param_3[6];
      param_3 = param_3 + 3;
      iVar13 = piVar5[7];
      iVar6 = piVar5[8];
      piVar4 = piVar5 + 3;
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
      iVar13 = (iVar6 + 1) - iVar13;
      iVar6 = piVar5[6];
      if (iVar13 < 1) {
        bVar20 = true;
      }
      piVar12 = piVar12 + 1;
      *piVar12 = iVar13;
      piVar19 = piVar19 + 1;
      *piVar19 = iVar6;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar15 * iVar3;
      piVar5 = piVar4;
    } while (piVar4 != param_1 + (short)(char)iVar8 * 3);
    if (local_128[0] == 0) {
      local_128[0] = 1;
    }
  }
  if (bVar20) {
    return;
  }
  puVar2 = (undefined8 *)*param_1;
LAB_0006ded0:
  iVar15 = param_2[6];
  puVar18 = (undefined8 *)*param_2;
  if (local_ec[0] == 0) {
    local_ec[0] = 1;
  }
  if (iVar15 == 0) {
    iVar15 = 1;
  }
  if (puVar2 != (undefined8 *)0x0) {
    while( true ) {
      do {
        uVar14 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar10 = (undefined4)uVar22;
        uVar23 = uVar21;
        if (*pcVar7 != '\0') {
          uVar23 = *puVar18;
          uVar10 = *(undefined4 *)(puVar18 + 1);
          uVar14 = *(undefined4 *)((int)puVar18 + 0xc);
          puVar18 = puVar18 + iVar15 * 2;
        }
        local_b0[0] = local_b0[0] + 1;
        *puVar2 = uVar23;
        pcVar7 = pcVar7 + local_ec[0];
        *(undefined4 *)(puVar2 + 1) = uVar10;
        *(undefined4 *)((int)puVar2 + 0xc) = uVar14;
        puVar2 = puVar2 + local_128[0] * 2;
      } while (local_b0[0] != local_74[0]);
      iVar8 = (int)pcVar7 - local_ec[0] * local_74[0];
      if (local_144 < 2) break;
      piVar9 = local_128;
      piVar12 = local_ec;
      piVar19 = local_74;
      iVar3 = local_128[0] * local_74[0];
      piVar5 = local_b0 + 1;
      while( true ) {
        piVar9 = piVar9 + 1;
        piVar12 = piVar12 + 1;
        piVar19 = piVar19 + 1;
        iVar11 = *piVar9;
        iVar17 = *piVar19;
        iVar6 = *piVar5 + 1;
        iVar13 = *piVar12;
        piVar4 = piVar5 + 1;
        *piVar5 = iVar6;
        puVar2 = puVar2 + (iVar11 - iVar3) * 2;
        pcVar7 = (char *)(iVar8 + iVar13);
        if (iVar6 != iVar17) break;
        *piVar5 = 0;
        iVar3 = iVar6 * iVar11;
        iVar8 = (int)pcVar7 - iVar6 * iVar13;
        piVar5 = piVar4;
        if (local_b0 + local_144 == piVar4) {
          return;
        }
      }
      local_b0[0] = 0;
    }
  }
  return;
}
