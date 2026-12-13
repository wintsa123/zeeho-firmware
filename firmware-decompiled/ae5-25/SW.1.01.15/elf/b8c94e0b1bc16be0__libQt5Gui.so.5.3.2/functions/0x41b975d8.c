// 功能：QPathClipper：处理 CrossingEdges。
// 名称：handleCrossingEdges
// 地址：0x41b975d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPathClipper::handleCrossingEdges(QWingedEdge&, float, QPathClipper::ClipperMode) */

undefined4 __thiscall
QPathClipper::handleCrossingEdges(float param_2,QPathClipper *this,int param_1,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  QArrayData *pQVar10;
  QArrayData *pQVar11;
  QArrayData *pQVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  QArrayData *local_34 [2];

  local_34[0] = (QArrayData *)&QArrayData::shared_null;
  for (iVar9 = 0; iVar9 < *(int *)(param_1 + 4); iVar9 = iVar9 + 1) {
    iVar1 = FUN_41b97ee8(param_1,iVar9);
    iVar2 = FUN_41b97f08(param_1,*(undefined4 *)(iVar1 + 0xc));
    fVar18 = *(float *)(iVar2 + 8);
    iVar1 = FUN_41b97f08(param_1,*(undefined4 *)(iVar1 + 0x10));
    fVar17 = *(float *)(iVar1 + 8);
    if (((fVar18 < param_2) && (param_2 < fVar17)) || ((param_2 < fVar18 && (fVar17 < param_2)))) {
      fVar15 = *(float *)(iVar2 + 4);
      fVar16 = *(float *)(iVar1 + 4);
      uVar6 = *(uint *)(local_34[0] + 8) & 0x7fffffff;
      uVar3 = *(uint *)(local_34[0] + 4) + 1;
      if (*(uint *)local_34[0] < 2) {
        if (uVar6 < uVar3) {
          uVar7 = 8;
          goto LAB_41b976a6;
        }
      }
      else {
        if (uVar6 < uVar3) {
          uVar7 = 8;
        }
        else {
          uVar7 = 0;
        }
LAB_41b976a6:
        if (uVar6 < uVar3) {
          uVar6 = uVar3;
        }
        FUN_41b98200(local_34,*(uint *)(local_34[0] + 4),uVar6,uVar7);
      }
      uVar6 = *(uint *)(local_34[0] + 4);
      iVar1 = *(uint *)(local_34[0] + 0xc) + uVar6 * 8;
      *(int *)(local_34[0] + iVar1) = iVar9;
      *(float *)(local_34[0] + iVar1 + 4) =
           ((fVar16 - fVar15) * (param_2 - fVar18)) / (fVar17 - fVar18) + fVar15;
      *(uint *)(local_34[0] + 4) = uVar6 + 1;
    }
  }
  FUN_41b982ec(local_34);
  pQVar10 = local_34[0] + *(uint *)(local_34[0] + 0xc);
  FUN_41b982ec(local_34);
  pQVar11 = local_34[0] + *(uint *)(local_34[0] + 0xc) + *(uint *)(local_34[0] + 4) * 8;
  if (pQVar10 != pQVar11) {
    FUN_41b9749e(pQVar10,pQVar11,(0x1f - LZCOUNT((int)pQVar11 - (int)pQVar10 >> 3)) * 2);
    if ((int)pQVar11 - (int)pQVar10 < 0x81) {
      FUN_41b93b02(pQVar10,pQVar11);
    }
    else {
      pQVar12 = pQVar10 + 0x80;
      FUN_41b93b02(pQVar10,pQVar12);
      for (; pQVar11 != pQVar12; pQVar12 = pQVar12 + 8) {
        FUN_41b93a86(pQVar12);
      }
    }
  }
  iVar9 = 0;
  uVar6 = 0;
  uVar13 = 0;
  uVar3 = 0;
  do {
    pQVar10 = local_34[0];
    if ((int)(*(uint *)(local_34[0] + 4) - 1) <= iVar9) {
      uVar7 = 0;
LAB_41b97842:
      iVar9 = FUN_41ad6ab4(pQVar10);
      if (iVar9 == 0) {
        QArrayData::deallocate(local_34[0],8,4);
      }
      return uVar7;
    }
    uVar7 = *(undefined4 *)(local_34[0] + *(uint *)(local_34[0] + 0xc) + iVar9 * 8);
    puVar4 = (uint *)FUN_41b97ed8(param_1,uVar7);
    uVar3 = uVar3 + puVar4[1];
    uVar13 = uVar13 + puVar4[2];
    uVar8 = *puVar4;
    uVar6 = uVar6 + ((uVar8 & 0x1f) >> 4 ^ (uVar8 & 0x3f) >> 5);
    uVar14 = uVar13 & *(uint *)(this + 0x10);
    uVar5 = uVar3 & *(uint *)(this + 0xc);
    switch(*(undefined4 *)(this + 8)) {
    case 0:
      if ((uVar5 != 0) && (uVar5 = 0, uVar14 != 0)) {
        uVar5 = 1;
      }
      break;
    case 1:
    case 3:
      uVar5 = (uint)(uVar5 != 0 || uVar14 != 0);
      break;
    case 2:
      if (uVar5 != 0) {
        uVar5 = (uint)(uVar14 == 0);
      }
      break;
    default:
      uVar5 = 0;
    }
    if ((uVar6 & 1) == uVar5) {
      if (-1 < (int)(uVar8 << 0x1f)) {
        FUN_41b95068(param_1,uVar7,1);
      }
      if ((*puVar4 & 2) == 0) {
        FUN_41b95068(param_1,uVar7);
      }
    }
    else {
      if (param_4 == 1) {
        uVar7 = 1;
        goto LAB_41b97842;
      }
      iVar1 = FUN_41b97ef8(param_1,puVar4[3]);
      iVar2 = FUN_41b97ef8(param_1,puVar4[4]);
      if (*(float *)(iVar2 + 8) <= *(float *)(iVar1 + 8)) {
        if ((uVar8 & 1) == 0) {
          FUN_41b95068(param_1,uVar7,1);
        }
        if ((*puVar4 & 2) == 0) {
          FUN_41b95012(param_1,uVar7);
        }
      }
      else {
        if ((uVar8 & 1) == 0) {
          FUN_41b95012(param_1,uVar7,1);
        }
        if ((*puVar4 & 2) == 0) {
          FUN_41b95068(param_1,uVar7);
        }
      }
      uVar6 = uVar6 + 1;
    }
    iVar9 = iVar9 + 1;
  } while( true );
}
