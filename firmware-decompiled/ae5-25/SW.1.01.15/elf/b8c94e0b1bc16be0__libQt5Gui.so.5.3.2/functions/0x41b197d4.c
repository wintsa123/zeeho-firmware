// 功能：实现 adjustUnderlines：处理相关业务逻辑；调用 QTextEngine::adjustUnderlines、FUN_41b1ddd2、QPen::widthF，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：adjustUnderlines
// 地址：0x41b197d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::adjustUnderlines() */

void __thiscall QTextEngine::adjustUnderlines(QTextEngine *this)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  QTextEngine *pQVar13;
  int *local_38;
  int *apiStack_34 [2];

  if (*(int *)(*(int *)(this + 0x60) + 0xc) != *(int *)(*(int *)(this + 0x60) + 8)) {
    FUN_41b1ddd2(this + 0x60);
    iVar5 = *(int *)(this + 0x60) + 0x10;
    iVar8 = *(int *)(*(int *)(this + 0x60) + 8);
    FUN_41b1ddd2(this + 0x60);
    iVar3 = *(int *)(this + 0x60);
    iVar1 = *(int *)(iVar5 + iVar8 * 4);
    iVar4 = *(int *)(iVar3 + 0xc);
    pQVar13 = *(QTextEngine **)(iVar1 + 8);
    fVar9 = (float)QPen::widthF((QPen *)(iVar1 + 0xc));
    fVar11 = **(float **)(iVar5 + iVar8 * 4);
    piVar6 = (int *)(iVar5 + iVar8 * 4);
    piVar7 = piVar6;
    for (; piVar6 != (int *)(iVar3 + 0x10 + iVar4 * 4); piVar6 = piVar6 + 1) {
      pfVar2 = (float *)*piVar6;
      fVar12 = *pfVar2;
      fVar10 = fVar11 - fVar12;
      if (fVar10 < 0.0) {
        fVar10 = -fVar10;
      }
      if (fVar11 < 0.0) {
        fVar11 = -fVar11;
      }
      if (fVar12 < 0.0) {
        fVar12 = -fVar12;
      }
      if (fVar11 < fVar12) {
        fVar12 = fVar11;
      }
      if (fVar12 < fVar10 * 100000.0) {
        local_38 = piVar7;
        apiStack_34[0] = piVar6;
        adjustUnderlines(pQVar13,fVar9,this,&local_38,apiStack_34);
        pQVar13 = *(QTextEngine **)(*piVar6 + 8);
        fVar9 = (float)QPen::widthF((QPen *)(*piVar6 + 0xc));
        piVar7 = piVar6;
      }
      else {
        if ((float)pQVar13 < pfVar2[2]) {
          pQVar13 = (QTextEngine *)pfVar2[2];
        }
        fVar11 = (float)QPen::widthF((QPen *)(pfVar2 + 3));
        if (fVar9 < fVar11) {
          fVar9 = fVar11;
        }
      }
      fVar11 = *(float *)(*piVar6 + 4);
    }
    local_38 = piVar7;
    apiStack_34[0] = piVar6;
    adjustUnderlines(pQVar13,fVar9,this,&local_38,apiStack_34);
  }
  return;
}
