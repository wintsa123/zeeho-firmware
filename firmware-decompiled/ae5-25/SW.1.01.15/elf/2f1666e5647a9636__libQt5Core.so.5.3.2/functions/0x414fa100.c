// 功能：QEasingCurve：添加 TCBSegment。
// 名称：addTCBSegment
// 地址：0x414fa100
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::addTCBSegment(QPointF const&, float, float, float) */

void __thiscall
QEasingCurve::addTCBSegment
          (QEasingCurve *this,QPointF *param_1,float param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 *local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;

  puVar10 = *(undefined4 **)this;
  if (puVar10[1] == 0) {
    uVar1 = FUN_414f9aa4(*puVar10);
    puVar10[1] = uVar1;
  }
  local_44 = *(float *)param_1;
  local_40 = *(float *)(param_1 + 4);
  local_3c = param_2;
  local_38 = param_3;
  local_34 = param_4;
  FUN_414fafe0(*(int *)(*(int *)this + 4) + 0x18,&local_44);
  local_44 = 1.0;
  local_40 = 1.0;
  iVar2 = FUN_414fa9d0(param_1,&local_44);
  if (iVar2 != 0) {
    iVar8 = *(int *)(*(int *)this + 4);
    iVar2 = *(int *)(*(int *)(iVar8 + 0x18) + 4);
    iVar9 = 0;
    local_58 = QArrayData::shared_null;
    for (iVar7 = 1; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      iVar5 = *(int *)(iVar8 + 0x18);
      iVar4 = *(int *)(iVar5 + 0xc);
      pfVar12 = (float *)(iVar4 + iVar9 + iVar5);
      pfVar11 = (float *)(iVar7 * 0x14 + iVar4 + iVar5);
      local_54 = *pfVar11;
      local_50 = pfVar11[1];
      fVar14 = *pfVar12;
      fVar16 = pfVar12[1];
      if (iVar7 == 1) {
        fVar23 = -1.0;
        fVar15 = 0.0;
        fVar22 = 0.0;
      }
      else {
        pfVar3 = (float *)(iVar4 + -0x14 + iVar9 + iVar5);
        fVar23 = pfVar12[4];
        fVar22 = *pfVar3;
        fVar15 = pfVar3[1];
      }
      if (iVar7 < iVar2 + -1) {
        fVar20 = pfVar11[4];
        pfVar3 = (float *)(iVar5 + iVar4 + 0x28 + iVar9);
        fVar17 = *pfVar3;
        fVar19 = pfVar3[1];
      }
      else {
        fVar20 = 1.0;
        fVar19 = 0.0;
        fVar17 = 0.0;
      }
      fVar24 = (1.0 - fVar23) * (1.0 - pfVar12[3]);
      fVar13 = (fVar23 + 1.0) * (pfVar12[3] + 1.0);
      fVar18 = (fVar20 + 1.0) * (1.0 - pfVar11[3]);
      fVar23 = (1.0 - pfVar12[2]) * 0.5;
      fVar21 = (1.0 - fVar20) * (pfVar11[3] + 1.0);
      fVar20 = (1.0 - pfVar11[2]) * 0.5;
      local_4c = ((fVar24 * (local_54 - fVar14) + (fVar14 - fVar22) * fVar13) * fVar23 +
                 fVar14 * 3.0) / 3.0;
      local_48 = ((fVar24 * (local_50 - fVar16) + (fVar16 - fVar15) * fVar13) * fVar23 +
                 fVar16 * 3.0) / 3.0;
      local_44 = (local_54 * 3.0 -
                 ((local_54 - fVar14) * fVar18 + (fVar17 - local_54) * fVar21) * fVar20) / 3.0;
      local_40 = (local_50 * 3.0 -
                 ((local_50 - fVar16) * fVar18 + (fVar19 - local_50) * fVar21) * fVar20) / 3.0;
      FUN_414fbc74(&local_58,&local_4c);
      FUN_414fbc74(&local_58,&local_44);
      FUN_414fbc74(&local_58,&local_54);
      iVar9 = iVar9 + 0x14;
    }
    puVar6 = *(undefined1 **)(iVar8 + 0x14);
    *(undefined1 **)(iVar8 + 0x14) = local_58;
    local_58 = puVar6;
    FUN_414fb04e(&local_44,iVar8 + 0x14);
    FUN_414fb0c6(&local_44);
    FUN_414fb0c6(&local_58);
    local_4c = *(float *)(*(int *)(*(int *)this + 4) + 0x18);
    puVar10 = (undefined4 *)(*(int *)(*(int *)this + 4) + 0x18);
    *puVar10 = QArrayData::shared_null;
    FUN_414fadca(&local_44,puVar10);
    FUN_414fad2c(&local_44);
    FUN_414fad2c(&local_4c);
  }
  return;
}
