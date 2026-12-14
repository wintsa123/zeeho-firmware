// 功能：实现 squareToQuad：处理相关业务逻辑；调用 QTransform::squareToQuad、setMatrix，操作全局量 LAB_41ba3a30，根据条件分支处理，读写参数对象字段。
// 名称：squareToQuad
// 地址：0x41ba38ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::squareToQuad(QPolygonF const&, QTransform&) */

undefined4 QTransform::squareToQuad(QPolygonF *param_1,QTransform *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;

  iVar5 = *(int *)param_1;
  if (*(int *)(iVar5 + 4) == 4) {
    iVar4 = *(int *)(iVar5 + 0xc);
    pfVar7 = (float *)(iVar4 + 8 + iVar5);
    fVar14 = *(float *)(iVar5 + iVar4);
    pfVar3 = (float *)(iVar4 + 0x10 + iVar5);
    pfVar6 = (float *)(iVar5 + iVar4 + 0x18);
    fVar10 = *pfVar3;
    fVar15 = ((float *)(iVar5 + iVar4))[1];
    uVar1 = *(undefined8 *)pfVar7;
    fVar17 = *pfVar6;
    fVar11 = pfVar3[1];
    fVar16 = pfVar6[1];
    fVar9 = (float)((ulonglong)uVar1 >> 0x20);
    fVar19 = ((fVar14 - *pfVar7) + fVar10) - fVar17;
    fVar18 = ((fVar15 - fVar9) + fVar11) - fVar16;
    fVar8 = (float)uVar1;
    if ((fVar19 == 0.0) && (fVar18 == 0.0)) {
      fVar11 = fVar11 - fVar9;
      fVar12 = 0.0;
      fVar10 = fVar10 - fVar8;
      fVar9 = fVar9 - fVar15;
      fVar8 = fVar8 - fVar14;
      fVar13 = fVar12;
    }
    else {
      fVar13 = (fVar8 - fVar10) * (fVar16 - fVar11) - (fVar17 - fVar10) * (fVar9 - fVar11);
      if (fVar13 == 0.0) goto LAB_41ba3a30;
      fVar12 = (fVar19 * (fVar16 - fVar11) - fVar18 * (fVar17 - fVar10)) / fVar13;
      fVar13 = (fVar18 * (fVar8 - fVar10) - fVar19 * (fVar9 - fVar11)) / fVar13;
      fVar11 = (fVar16 - fVar15) + fVar16 * fVar13;
      fVar10 = (fVar17 - fVar14) + fVar17 * fVar13;
      fVar9 = (fVar9 - fVar15) + fVar9 * fVar12;
      fVar8 = (fVar8 - fVar14) + fVar8 * fVar12;
    }
    setMatrix(param_2,fVar8,fVar9,fVar12,fVar10,fVar11,fVar13,fVar14,fVar15,1.0);
    uVar2 = 1;
  }
  else {
LAB_41ba3a30:
    uVar2 = 0;
  }
  return uVar2;
}
