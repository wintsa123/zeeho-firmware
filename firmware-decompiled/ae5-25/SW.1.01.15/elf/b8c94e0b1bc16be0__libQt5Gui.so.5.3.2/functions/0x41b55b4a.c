// 功能：QBezier：添加 ToPolygon。
// 名称：addToPolygon
// 地址：0x41b55b4a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::addToPolygon(QDataBuffer<QPointF>&, float) const */

void __thiscall QBezier::addToPolygon(QBezier *this,QDataBuffer *param_1,float param_2)

{
  void *pvVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_198 [10];
  float local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;

  piVar5 = local_198;
  local_170 = *(float *)this;
  local_16c = *(undefined4 *)(this + 4);
  local_168 = *(undefined4 *)(this + 8);
  local_164 = *(undefined4 *)(this + 0xc);
  local_160 = *(undefined4 *)(this + 0x10);
  local_15c = *(undefined4 *)(this + 0x14);
  local_158 = *(undefined4 *)(this + 0x18);
  local_154 = *(undefined4 *)(this + 0x1c);
  local_198[0] = 9;
  pfVar3 = &local_170;
  do {
    fVar9 = *pfVar3;
    fVar14 = pfVar3[6];
    fVar10 = pfVar3[1];
    fVar7 = fVar14 - fVar9;
    fVar13 = pfVar3[7];
    fVar6 = fVar13 - fVar10;
    if (fVar7 < 0.0) {
      fVar11 = -fVar7;
    }
    else {
      fVar11 = fVar7;
    }
    if (fVar6 < 0.0) {
      fVar8 = -fVar6;
    }
    else {
      fVar8 = fVar6;
    }
    fVar8 = fVar8 + fVar11;
    fVar11 = fVar9 - pfVar3[2];
    fVar12 = fVar10 - pfVar3[3];
    if (fVar8 <= 1.0) {
      fVar9 = fVar9 - pfVar3[4];
      if (fVar11 < 0.0) {
        fVar11 = -fVar11;
      }
      if (fVar12 < 0.0) {
        fVar12 = -fVar12;
      }
      if (fVar9 < 0.0) {
        fVar9 = -fVar9;
      }
      fVar10 = fVar10 - pfVar3[5];
      if (fVar10 < 0.0) {
        fVar10 = -fVar10;
      }
      fVar8 = 1.0;
      fVar10 = fVar12 + fVar11 + fVar9 + fVar10;
    }
    else {
      fVar11 = fVar7 * fVar12 - fVar6 * fVar11;
      if (fVar11 < 0.0) {
        fVar11 = -fVar11;
      }
      fVar10 = (fVar10 - pfVar3[5]) * fVar7 - (fVar9 - pfVar3[4]) * fVar6;
      if (fVar10 < 0.0) {
        fVar10 = -fVar10;
      }
      fVar10 = fVar10 + fVar11;
    }
    if ((fVar10 < fVar8 * param_2) || (*piVar5 == 0)) {
      if (*(int *)param_1 < *(int *)(param_1 + 4) + 1) {
        if (*(int *)param_1 == 0) {
          *(undefined4 *)param_1 = 1;
        }
        while (iVar2 = *(int *)param_1, iVar2 < *(int *)(param_1 + 4) + 1) {
          *(int *)param_1 = iVar2 << 1;
        }
        pvVar1 = realloc(*(void **)(param_1 + 8),iVar2 << 3);
        *(void **)(param_1 + 8) = pvVar1;
      }
      iVar2 = *(int *)(param_1 + 4);
      pfVar4 = pfVar3 + -8;
      piVar5 = piVar5 + -1;
      pfVar3 = (float *)(*(int *)(param_1 + 8) + iVar2 * 8);
      *pfVar3 = fVar14;
      pfVar3[1] = fVar13;
      *(int *)(param_1 + 4) = iVar2 + 1;
    }
    else {
      pfVar4 = pfVar3 + 8;
      iVar2 = *piVar5 + -1;
      FUN_41b56d90(pfVar3,pfVar4,pfVar3);
      *piVar5 = iVar2;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar2;
    }
    pfVar3 = pfVar4;
  } while (&local_170 <= pfVar4);
  return;
}
