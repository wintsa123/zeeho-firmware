// 功能：QFontEngineFT：加载 TransformedGlyphSet。
// 名称：loadTransformedGlyphSet
// 地址：0x1d954
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::loadTransformedGlyphSet(QTransform const&) */

int * __thiscall QFontEngineFT::loadTransformedGlyphSet(QFontEngineFT *this,QTransform *param_1)

{
  QFontEngineFT *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  QGlyphSet aQStack_44c [1056];

  iVar2 = QTransform::type();
  if ((8 < iVar2) || (-1 < *(int *)(**(int **)(this + 0x88) + 8) << 0x1f)) {
    return (int *)0x0;
  }
  pQVar1 = this + 0xc0;
  iVar3 = *(int *)pQVar1;
  iVar7 = VectorFloatToSignedFixed(*(undefined4 *)param_1,0x20,0x10);
  fVar8 = *(float *)(param_1 + 8);
  fVar10 = *(float *)(param_1 + 4);
  iVar2 = 0;
  iVar9 = VectorFloatToSignedFixed(*(undefined4 *)(param_1 + 0xc),0x20,0x10);
  puVar4 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 8) * 4 + 0x10);
  do {
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar2) {
LAB_0001d87c:
      fVar11 = *(float *)(this + 0x1c);
      fVar6 = ((*(float *)(param_1 + 0x20) * *(float *)(param_1 + 0xc) -
               *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x1c)) * *(float *)param_1 -
              (*(float *)(param_1 + 0x20) * *(float *)(param_1 + 4) -
              *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x18)) * *(float *)(param_1 + 8)) +
              (*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 4) -
              *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0x18)) * *(float *)(param_1 + 0x10);
      if (fVar6 < 0.0) {
        fVar6 = -fVar6;
      }
      fVar6 = sqrtf(fVar6);
      if (64.0 <= fVar11 * fVar6) {
        piVar5 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)(*(int *)(this + 0xc0) + 0xc) - *(int *)(*(int *)(this + 0xc0) + 8);
        if (iVar2 < 10) {
          QGlyphSet::QGlyphSet(aQStack_44c);
          FUN_0001eee6(pQVar1,aQStack_44c);
          QGlyphSet::~QGlyphSet(aQStack_44c);
        }
        else {
          FUN_0001ee3c(pQVar1,iVar2 + -1,0);
        }
        piVar5 = (int *)FUN_0001ee56(pQVar1,0);
        QGlyphSet::clear();
        *piVar5 = iVar7;
        piVar5[1] = (int)-(fVar8 * 65536.0);
        piVar5[2] = (int)-(fVar10 * 65536.0);
        piVar5[3] = iVar9;
        *(undefined1 *)(piVar5 + 4) = 0;
      }
      return piVar5;
    }
    piVar5 = (int *)*puVar4;
    if ((((iVar7 == *piVar5) && ((int)-(fVar8 * 65536.0) == piVar5[1])) &&
        ((int)-(fVar10 * 65536.0) == piVar5[2])) && (iVar9 == piVar5[3])) {
      FUN_0001ee3c(pQVar1,iVar2,0);
      piVar5 = (int *)FUN_0001ee56(pQVar1,0);
      if (piVar5 != (int *)0x0) {
        return piVar5;
      }
      goto LAB_0001d87c;
    }
    iVar2 = iVar2 + 1;
    puVar4 = puVar4 + 1;
  } while( true );
}
