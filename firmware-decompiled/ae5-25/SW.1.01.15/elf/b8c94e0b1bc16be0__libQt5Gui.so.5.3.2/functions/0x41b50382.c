// 功能：实现 boundingRect：处理相关业务逻辑；调用 QGlyphRun::boundingRect、QRawFont::isValid、QRawFont::boundingRect，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：boundingRect
// 地址：0x41b50382
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::boundingRect() const */

float __thiscall QGlyphRun::boundingRect(QGlyphRun *this)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float extraout_s0;
  float fVar5;
  float extraout_s1;
  float fVar6;
  float extraout_s2;
  float fVar7;
  float extraout_s3;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_30;

  iVar1 = *(int *)this;
  if (((0.0 < *(float *)(iVar1 + 0x18)) && (0.0 < *(float *)(iVar1 + 0x1c))) ||
     (iVar1 = QRawFont::isValid((QRawFont *)(iVar1 + 0xc)), iVar1 == 0)) {
    local_30 = *(float *)(*(int *)this + 0x10);
  }
  else {
    fVar9 = 0.0;
    iVar4 = 0;
    iVar1 = *(int *)(*(int *)this + 0x30);
    iVar2 = *(int *)(*(int *)this + 0x28);
    if (iVar2 <= iVar1) {
      iVar1 = iVar2;
    }
    fVar11 = fVar9;
    local_30 = fVar9;
    fVar10 = fVar9;
    for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
      QRawFont::boundingRect
                ((QRawFont *)(*(int *)this + 0xc),
                 *(uint *)(*(int *)(*(int *)this + 0x24) + iVar4 * 4));
      pfVar3 = (float *)(*(int *)(*(int *)this + 0x2c) + iVar4 * 8);
      fVar5 = *pfVar3 + extraout_s0;
      fVar6 = pfVar3[1] + extraout_s1;
      fVar7 = extraout_s2 + fVar5;
      fVar8 = extraout_s3 + fVar6;
      if (iVar4 == 0) {
        fVar9 = fVar8;
        fVar10 = fVar7;
      }
      else {
        if (fVar5 < local_30) {
          local_30 = fVar5;
        }
        fVar5 = local_30;
        if (fVar6 < fVar11) {
          fVar11 = fVar6;
        }
        fVar6 = fVar11;
        if (fVar10 <= fVar7) {
          fVar10 = fVar7;
        }
        if (fVar9 <= fVar8) {
          fVar9 = fVar8;
        }
      }
      fVar11 = fVar6;
      local_30 = fVar5;
    }
  }
  return local_30;
}
