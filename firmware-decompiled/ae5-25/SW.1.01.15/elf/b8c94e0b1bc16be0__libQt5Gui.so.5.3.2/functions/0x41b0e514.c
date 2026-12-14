// 功能：实现 getGlyphPositions：查询、读取或获取所需数据；调用 QFontEngine::getGlyphPositions、VectorFloatToSignedFixed、FUN_41b0f9ac、FUN_41b0fa0c、VectorSignedToFloat，操作全局量 LAB_41b0e586，根据条件分支处理，包含循环遍历。
// 名称：getGlyphPositions
// 地址：0x41b0e514
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::getGlyphPositions(QGlyphLayout const&, QTransform const&,
   QFlags<QTextItem::RenderFlag>, QVarLengthArray<unsigned int, 256>&, QVarLengthArray<QFixedPoint,
   256>&) */

void __thiscall
QFontEngine::getGlyphPositions
          (QFontEngine *this,int *param_1,QTransform *param_2,uint param_4,int param_5,int param_6)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint in_fpscr;
  uint uVar10;
  undefined4 uVar11;
  float fVar15;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 local_68;
  int local_64;
  float local_60;
  float local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  int *local_40;
  undefined4 local_34;

  uVar10 = in_fpscr & 0xfffffff;
  if (*(float *)param_2 == 1.0) {
    if (*(float *)(param_2 + 4) == 0.0) {
      if (*(float *)(param_2 + 8) == 0.0) {
        if (*(float *)(param_2 + 0xc) == 1.0) {
          bVar2 = false;
          iVar17 = VectorFloatToSignedFixed(*(undefined4 *)(param_2 + 0x10),0x20,6);
          iVar18 = VectorFloatToSignedFixed(*(undefined4 *)(param_2 + 0x14),0x20,6);
          goto LAB_41b0e586;
        }
      }
    }
  }
  iVar18 = 0;
  bVar2 = true;
  iVar17 = 0;
LAB_41b0e586:
  if ((param_4 & 1) == 0) {
    FUN_41b0f9ac(param_6);
    FUN_41b0fa0c(param_5,param_1[5]);
    uVar13 = CONCAT44(local_50._4_4_,(float)local_50);
    uVar12 = CONCAT44(local_58._4_4_,(undefined4)local_58);
    uVar14 = CONCAT44(local_48._4_4_,(float)local_48);
    if (bVar2) {
      uVar8 = 0;
      for (iVar1 = 0; uVar13 = CONCAT44(local_50._4_4_,(float)local_50),
          uVar12 = CONCAT44(local_58._4_4_,(undefined4)local_58), iVar1 < param_1[5];
          iVar1 = iVar1 + 1) {
        if (-1 < (int)((uint)*(byte *)(param_1[4] + iVar1) << 0x1e)) {
          local_50._0_4_ =
               (float)VectorSignedToFloat(iVar17 + *(int *)(*param_1 + iVar1 * 8),
                                          (byte)(uVar10 >> 0x16) & 3);
          local_50._4_4_ =
               (float)VectorSignedToFloat(iVar18 + *(int *)(*param_1 + iVar1 * 8 + 4),
                                          (byte)(uVar10 >> 0x16) & 3);
          local_50._0_4_ = (float)local_50 * 0.015625;
          local_50._4_4_ = local_50._4_4_ * 0.015625;
          local_48 = uVar14;
          uVar14 = QTransform::map(param_2,(QPointF *)&local_50);
          iVar6 = *(int *)(param_6 + 8);
          uVar11 = VectorFloatToSignedFixed((int)uVar14,0x20,6);
          uVar16 = VectorFloatToSignedFixed((int)((ulonglong)uVar14 >> 0x20),0x20,6);
          *(undefined4 *)(iVar6 + uVar8 * 8) = uVar11;
          *(undefined4 *)(iVar6 + uVar8 * 8 + 4) = uVar16;
          *(undefined4 *)(*(int *)(param_5 + 8) + uVar8 * 4) =
               *(undefined4 *)(param_1[1] + iVar1 * 4);
          uVar8 = uVar8 + 1;
          iVar17 = iVar17 + *(int *)(param_1[2] + iVar1 * 4) +
                            (*(uint *)(param_1[3] + iVar1 * 4) >> 8);
        }
      }
    }
    else {
      uVar8 = 0;
      for (iVar1 = 0; iVar1 < param_1[5]; iVar1 = iVar1 + 1) {
        if (-1 < (int)((uint)*(byte *)(param_1[4] + iVar1) << 0x1e)) {
          iVar3 = *param_1;
          iVar6 = *(int *)(param_6 + 8);
          *(int *)(iVar6 + uVar8 * 8) = *(int *)(iVar3 + iVar1 * 8) + iVar17;
          *(int *)(iVar6 + uVar8 * 8 + 4) = *(int *)(iVar3 + iVar1 * 8 + 4) + iVar18;
          *(undefined4 *)(*(int *)(param_5 + 8) + uVar8 * 4) =
               *(undefined4 *)(param_1[1] + iVar1 * 4);
          uVar8 = uVar8 + 1;
          iVar17 = iVar17 + *(int *)(param_1[2] + iVar1 * 4) +
                            (*(uint *)(param_1[3] + iVar1 * 4) >> 8);
        }
      }
    }
  }
  else {
    iVar6 = 0;
    iVar1 = param_1[5];
    while (bVar9 = iVar1 != 0, iVar1 = iVar1 + -1, bVar9) {
      if (-1 < (int)((uint)*(byte *)(param_1[4] + iVar1) << 0x1e)) {
        iVar17 = iVar17 + *(int *)(param_1[2] + iVar1 * 4) +
                          (*(uint *)(param_1[3] + iVar1 * 4) >> 8);
        iVar6 = iVar6 + (uint)(*(byte *)(param_1[3] + iVar1 * 4) >> 2);
      }
    }
    FUN_41b0f9ac(param_6,param_1[5] + iVar6);
    FUN_41b0fa0c(param_5,param_1[5] + iVar6);
    uVar13 = CONCAT44(local_50._4_4_,(float)local_50);
    uVar12 = CONCAT44(local_58._4_4_,(undefined4)local_58);
    uVar8 = 0;
    for (iVar1 = 0; uVar14 = CONCAT44(local_48._4_4_,(float)local_48), iVar1 < param_1[5];
        iVar1 = iVar1 + 1) {
      uVar7 = uVar8;
      if (-1 < (int)((uint)*(byte *)(param_1[4] + iVar1) << 0x1e)) {
        iVar6 = iVar1 * 4;
        iVar17 = iVar17 - *(int *)(param_1[2] + iVar1 * 4);
        iVar3 = iVar17 + *(int *)(*param_1 + iVar1 * 8);
        iVar4 = iVar18 + *(int *)(*param_1 + iVar1 * 8 + 4);
        if (bVar2) {
          local_48._0_4_ = (float)VectorSignedToFloat(iVar3,(byte)(uVar10 >> 0x16) & 3);
          fVar15 = (float)VectorSignedToFloat(iVar4,(byte)(uVar10 >> 0x16) & 3);
          local_48._0_4_ = (float)local_48 * 0.015625;
          local_48._4_4_ = (undefined4 *)(fVar15 * 0.015625);
          local_58 = uVar12;
          local_50 = uVar13;
          uVar12 = QTransform::map(param_2,(QPointF *)&local_48);
          iVar3 = VectorFloatToSignedFixed((int)uVar12,0x20,6);
          iVar4 = VectorFloatToSignedFixed((int)((ulonglong)uVar12 >> 0x20),0x20,6);
          uVar13 = local_50;
        }
        iVar5 = *(int *)(param_6 + 8);
        *(int *)(iVar5 + uVar8 * 8) = iVar3;
        *(int *)(iVar5 + uVar8 * 8 + 4) = iVar4;
        *(undefined4 *)(*(int *)(param_5 + 8) + uVar8 * 4) = *(undefined4 *)(param_1[1] + iVar6);
        uVar7 = uVar8 + 1;
        if ((*(byte *)(param_1[3] + iVar6) & 0xfc) == 0) {
          iVar17 = iVar17 - (*(uint *)(param_1[3] + iVar6) >> 8);
        }
        else {
          local_58 = uVar12;
          local_50 = uVar13;
          local_68 = (**(code **)(*(int *)this + 0x28))(this,0x640);
          local_34 = 1;
          local_48._4_4_ = &local_68;
          local_40 = &local_64;
          local_64 = 0;
          (**(code **)(*(int *)this + 0x30))(this,&local_48);
          uVar13 = local_50;
          uVar12 = local_58;
          for (; ~uVar8 + uVar7 < (uint)(*(byte *)(param_1[3] + iVar6) >> 2); uVar7 = uVar7 + 1) {
            iVar17 = iVar17 - local_64;
            iVar3 = iVar17 + *(int *)(*param_1 + iVar1 * 8);
            iVar4 = iVar18 + *(int *)(*param_1 + iVar1 * 8 + 4);
            if (bVar2) {
              local_60 = (float)VectorSignedToFloat(iVar3,(byte)(uVar10 >> 0x16) & 3);
              local_5c = (float)VectorSignedToFloat(iVar4,(byte)(uVar10 >> 0x16) & 3);
              local_60 = local_60 * 0.015625;
              local_5c = local_5c * 0.015625;
              local_58 = uVar12;
              local_50 = uVar13;
              uVar13 = QTransform::map(param_2,(QPointF *)&local_60);
              iVar3 = VectorFloatToSignedFixed((int)uVar13,0x20,6);
              iVar4 = VectorFloatToSignedFixed((int)((ulonglong)uVar13 >> 0x20),0x20,6);
              uVar12 = local_58;
            }
            iVar5 = *(int *)(param_6 + 8);
            *(int *)(iVar5 + uVar7 * 8) = iVar3;
            *(int *)(iVar5 + uVar7 * 8 + 4) = iVar4;
            *(undefined4 *)(*(int *)(param_5 + 8) + uVar7 * 4) = local_68;
          }
        }
      }
      uVar8 = uVar7;
    }
  }
  local_58 = uVar12;
  local_48 = uVar14;
  local_50 = uVar13;
  FUN_41b0f9ac(param_6,uVar8);
  FUN_41b0fa0c(param_5,uVar8);
  return;
}
