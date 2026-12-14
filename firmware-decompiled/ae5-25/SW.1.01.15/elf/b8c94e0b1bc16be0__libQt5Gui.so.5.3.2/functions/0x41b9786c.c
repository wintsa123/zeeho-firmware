// 功能：实现 doClip：处理相关业务逻辑；调用 QPathClipper::doClip、FUN_41b93700、FUN_41b97ef8、FUN_41b981c2、FUN_41b981e8，操作全局量 LAB_41b978f6、LAB_41b97be0，根据条件分支处理，包含循环遍历。
// 名称：doClip
// 地址：0x41b9786c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QPathClipper::doClip(QWingedEdge&, QPathClipper::ClipperMode) */

int __thiscall QPathClipper::doClip(QPathClipper *this,int param_1,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float *pfVar9;
  uint uVar10;
  undefined4 *extraout_r2;
  undefined4 *extraout_r2_00;
  undefined4 *extraout_r2_01;
  undefined4 uVar11;
  undefined4 *extraout_r3;
  undefined4 *extraout_r3_00;
  undefined4 *extraout_r3_01;
  int iVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int iVar16;
  float fVar17;
  float extraout_s12;
  undefined4 extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float fVar18;
  QPathClipper *pQVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint *local_3c [2];

  local_3c[0] = &QArrayData::shared_null;
  if ((int)(_toSize & 0x7fffffff) < *(int *)(param_1 + 0x10)) {
    FUN_41b93700(local_3c,_sinf,*(int *)(param_1 + 0x10),0);
  }
  iVar12 = 0;
  if (*local_3c[0] < 2) {
    *(byte *)((int)local_3c[0] + 0xb) = *(byte *)((int)local_3c[0] + 0xb) | 0x80;
  }
  for (; iVar12 < *(int *)(param_1 + 0x10); iVar12 = iVar12 + 1) {
    iVar1 = FUN_41b97ef8(param_1,iVar12);
    uVar10 = local_3c[0][2] & 0x7fffffff;
    uVar14 = *(undefined4 *)(iVar1 + 8);
    uVar2 = local_3c[0][1] + 1;
    if (*local_3c[0] < 2) {
      if (uVar10 < uVar2) {
        uVar11 = 8;
        goto LAB_41b978f6;
      }
    }
    else {
      if (uVar10 < uVar2) {
        uVar11 = 8;
      }
      else {
        uVar11 = 0;
      }
LAB_41b978f6:
      if (uVar10 < uVar2) {
        uVar10 = uVar2;
      }
      FUN_41b93700(local_3c,local_3c[0][1],uVar10,uVar11);
    }
    uVar10 = local_3c[0][1];
    *(undefined4 *)((int)local_3c[0] + local_3c[0][3] + uVar10 * 4) = uVar14;
    local_3c[0][1] = uVar10 + 1;
  }
  iVar12 = FUN_41b981c2(local_3c);
  iVar1 = FUN_41b981e8(local_3c);
  if (iVar12 != iVar1) {
    FUN_41b9735c(iVar12,iVar1,(0x1f - LZCOUNT(iVar1 - iVar12 >> 2)) * 2);
    if (iVar1 - iVar12 < 0x41) {
      FUN_41b93ab8(iVar12,iVar1);
    }
    else {
      iVar16 = iVar12 + 0x40;
      FUN_41b93ab8(iVar12,iVar16);
      for (; iVar1 != iVar16; iVar16 = iVar16 + 4) {
        FUN_41b93a66(iVar16);
      }
    }
  }
  puVar3 = (undefined4 *)FUN_41b981c2(local_3c);
  uVar21 = FUN_41b981e8(local_3c);
  puVar8 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
  puVar7 = (undefined4 *)uVar21;
  uVar21 = CONCAT44(puVar3,puVar7);
  if (puVar3 != puVar7) {
    puVar8 = puVar3 + 1;
    puVar3 = puVar8;
    while( true ) {
      puVar15 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
      if (puVar7 == puVar8) break;
      uVar22 = FUN_41b937c0(*puVar8,*puVar15,(int)uVar21,puVar8,puVar8 + 1);
      puVar8 = extraout_r2;
      puVar7 = extraout_r3;
      uVar21 = CONCAT44(puVar15,(int)uVar22);
      if ((int)uVar22 == 0) {
        *puVar3 = extraout_s13;
        puVar3 = puVar3 + 1;
        uVar21 = uVar22;
      }
    }
  }
  iVar12 = FUN_41b981c2(local_3c,puVar8);
  uVar14 = 0;
  uVar2 = (int)puVar3 - iVar12 >> 2;
  uVar10 = local_3c[0][2] & 0x7fffffff;
  if ((int)uVar10 < (int)uVar2) {
    uVar14 = 8;
    uVar10 = uVar2;
  }
  else if (((-1 < *(char *)((int)local_3c[0] + 0xb)) && ((int)uVar2 < (int)local_3c[0][1])) &&
          ((int)uVar2 < (int)uVar10 >> 1)) {
    uVar14 = 8;
    uVar10 = uVar2;
  }
  FUN_41b93700(local_3c,uVar2,uVar10,uVar14);
  while( true ) {
    fVar18 = 0.0;
    iVar1 = *(int *)(param_1 + 4);
    iVar12 = 0;
    bVar13 = false;
    for (iVar16 = 0; iVar16 < iVar1; iVar16 = iVar16 + 1) {
      puVar4 = (uint *)FUN_41b97ed8(param_1,iVar16);
      if ((*puVar4 & 3) != 3) {
        iVar5 = FUN_41b97ef8(param_1,puVar4[3]);
        iVar6 = FUN_41b97ef8(param_1,puVar4[4]);
        iVar5 = FUN_41b937c0(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar6 + 8));
        if (iVar5 == 0) {
          fVar17 = extraout_s13_00 - extraout_s12;
          bVar13 = true;
          if (fVar17 < 0.0) {
            fVar17 = -fVar17;
          }
          if (fVar18 < fVar17) {
            iVar12 = iVar16;
            fVar18 = fVar17;
          }
        }
      }
    }
    if (!bVar13) break;
    puVar4 = (uint *)FUN_41b97ed8(param_1,iVar12);
    iVar12 = FUN_41b97ef8(param_1,puVar4[3]);
    iVar1 = FUN_41b97ef8(param_1,puVar4[4]);
    puVar7 = (undefined4 *)FUN_41b981c2(local_3c);
    puVar8 = (undefined4 *)FUN_41b981e8(local_3c);
    fVar18 = *(float *)(iVar1 + 8);
    if (*(float *)(iVar12 + 8) < *(float *)(iVar1 + 8)) {
      fVar18 = *(float *)(iVar12 + 8);
    }
    do {
      puVar3 = puVar7;
      if (puVar8 == puVar3) break;
      iVar16 = FUN_41b937c0(*puVar3,fVar18);
      puVar8 = extraout_r2_00;
      puVar7 = extraout_r3_00;
      fVar18 = extraout_s13_01;
    } while (iVar16 == 0);
    iVar16 = FUN_41b981c2(local_3c);
    iVar6 = (int)puVar3 - iVar16 >> 2;
    iVar5 = FUN_41b981c2(local_3c);
    puVar8 = (undefined4 *)FUN_41b981e8(local_3c);
    fVar18 = *(float *)(iVar12 + 8);
    if (*(float *)(iVar12 + 8) < *(float *)(iVar1 + 8)) {
      fVar18 = *(float *)(iVar1 + 8);
    }
    puVar7 = (undefined4 *)(((int)puVar3 - iVar16) + iVar5);
    do {
      puVar3 = puVar7;
      if (puVar8 == puVar3) break;
      iVar12 = FUN_41b937c0(*puVar3,fVar18);
      puVar8 = extraout_r2_01;
      puVar7 = extraout_r3_01;
      fVar18 = extraout_s13_02;
    } while (iVar12 == 0);
    iVar12 = iVar6 + 1;
    iVar1 = FUN_41b981c2(local_3c);
    pfVar9 = (float *)FUN_41b981d2(local_3c,iVar6);
    fVar17 = *pfVar9;
    pfVar9 = (float *)FUN_41b981d2(local_3c,iVar12);
    fVar18 = *pfVar9;
    pfVar9 = (float *)FUN_41b981d2(local_3c,iVar12);
    pQVar19 = (QPathClipper *)((fVar17 + fVar18) * 0.5);
    fVar18 = *pfVar9;
    pfVar9 = (float *)FUN_41b981d2(local_3c,iVar6);
    fVar18 = fVar18 - *pfVar9;
    while (iVar12 < (int)puVar3 - iVar1 >> 2) {
      iVar16 = iVar12 + 1;
      pfVar9 = (float *)FUN_41b981d2(local_3c,iVar16);
      fVar20 = *pfVar9;
      pfVar9 = (float *)FUN_41b981d2(local_3c,iVar12);
      fVar17 = *pfVar9;
      if (fVar18 < fVar20 - fVar17) {
        pfVar9 = (float *)FUN_41b981d2(local_3c,iVar12);
        fVar18 = *pfVar9;
        pfVar9 = (float *)FUN_41b981d2(local_3c,iVar16);
        pQVar19 = (QPathClipper *)((fVar18 + *pfVar9) * 0.5);
        fVar18 = fVar20 - fVar17;
      }
      iVar12 = iVar16;
    }
    iVar12 = handleCrossingEdges(pQVar19,this,param_1,param_3);
    if ((iVar12 != 0) && (param_3 == 1)) goto LAB_41b97be0;
    *puVar4 = *puVar4 | 3;
  }
  iVar12 = 0;
  if (param_3 == 0) {
    FUN_41b95718(param_1);
  }
LAB_41b97be0:
  FUN_41b7ca10(local_3c);
  return iVar12;
}
