// 功能：QBezier：添加 ToPolygon。
// 名称：addToPolygon
// 地址：0x41b56b1c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBezier::addToPolygon(QPolygonF*, float) const */

void __thiscall QBezier::addToPolygon(QBezier *this,QPolygonF *param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_198;
  float local_194;
  int local_190 [10];
  float local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;

  local_168 = *(float *)this;
  local_164 = *(undefined4 *)(this + 4);
  local_160 = *(undefined4 *)(this + 8);
  local_15c = *(undefined4 *)(this + 0xc);
  local_158 = *(undefined4 *)(this + 0x10);
  local_154 = *(undefined4 *)(this + 0x14);
  local_150 = *(undefined4 *)(this + 0x18);
  local_14c = *(undefined4 *)(this + 0x1c);
  piVar3 = local_190;
  local_190[0] = 9;
  pfVar1 = &local_168;
  do {
    fVar8 = *pfVar1;
    fVar9 = pfVar1[1];
    fVar6 = pfVar1[6] - fVar8;
    fVar5 = pfVar1[7] - fVar9;
    if (fVar6 < 0.0) {
      fVar10 = -fVar6;
    }
    else {
      fVar10 = fVar6;
    }
    if (fVar5 < 0.0) {
      fVar7 = -fVar5;
    }
    else {
      fVar7 = fVar5;
    }
    fVar7 = fVar7 + fVar10;
    fVar10 = fVar8 - pfVar1[2];
    fVar11 = fVar9 - pfVar1[3];
    if (fVar7 <= 1.0) {
      fVar8 = fVar8 - pfVar1[4];
      if (fVar10 < 0.0) {
        fVar10 = -fVar10;
      }
      if (fVar11 < 0.0) {
        fVar11 = -fVar11;
      }
      if (fVar8 < 0.0) {
        fVar8 = -fVar8;
      }
      fVar9 = fVar9 - pfVar1[5];
      if (fVar9 < 0.0) {
        fVar9 = -fVar9;
      }
      fVar7 = 1.0;
      fVar9 = fVar11 + fVar10 + fVar8 + fVar9;
    }
    else {
      fVar10 = fVar6 * fVar11 - fVar5 * fVar10;
      if (fVar10 < 0.0) {
        fVar10 = -fVar10;
      }
      fVar9 = (fVar9 - pfVar1[5]) * fVar6 - (fVar8 - pfVar1[4]) * fVar5;
      if (fVar9 < 0.0) {
        fVar9 = -fVar9;
      }
      fVar9 = fVar9 + fVar10;
    }
    if ((fVar9 < fVar7 * param_2) || (iVar4 = *piVar3, iVar4 == 0)) {
      pfVar2 = pfVar1 + -8;
      piVar3 = piVar3 + -1;
      local_198 = pfVar1[6];
      local_194 = pfVar1[7];
      FUN_41b56f48(param_1,&local_198);
    }
    else {
      pfVar2 = pfVar1 + 8;
      FUN_41b56d90(pfVar1,pfVar2,pfVar1);
      iVar4 = iVar4 + -1;
      *piVar3 = iVar4;
      piVar3 = piVar3 + 1;
      *piVar3 = iVar4;
    }
    pfVar1 = pfVar2;
  } while (&local_168 <= pfVar2);
  return;
}
