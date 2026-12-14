// 功能：实现 stroke：处理相关业务逻辑；调用 QRasterPaintEngine::stroke、FUN_41b7defe、FUN_41b861aa、FUN_41b850f4、FUN_41b656c0，操作全局量 LAB_41b841ca，根据条件分支处理，包含循环遍历。
// 名称：stroke
// 地址：0x41b83f1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QRasterPaintEngine::stroke(QVectorPath const&, QPen const&) */

void __thiscall
QRasterPaintEngine::stroke(QRasterPaintEngine *this,QVectorPath *param_1,QPen *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  QLineF *pQVar6;
  int iVar7;
  QLineF *pQVar8;
  int iVar9;
  QPen *this_00;
  bool bVar10;
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_8ec;
  byte local_8d1;
  int local_8d0;
  float local_8cc;
  int local_8c8;
  float local_8c4;
  undefined4 local_8c0;
  float local_8bc;
  undefined4 local_8b8;
  float local_8b4;
  undefined4 local_8b0;
  float local_8ac;
  undefined4 local_8a8;
  float local_8a4;
  undefined4 local_8a0;
  undefined1 local_85c;

  iVar9 = *(int *)(this + 0x10);
  iVar2 = FUN_41b7defe();
  FUN_41b861aa(this,param_2);
  if (*(int *)(iVar2 + 0x10c) != 0) {
    if ((int)((uint)*(byte *)(iVar2 + 0x22c) << 0x1e) < 0) {
      FUN_41b850f4(&local_8ac,iVar2,iVar9 + 0x124,iVar9 + 0x134);
      local_85c = (undefined1)((*(byte *)(iVar2 + 0x22c) & 0x3f) >> 5);
      FUN_41b656c0(&local_8ac,param_1);
      FUN_41b8513a(&local_8ac);
    }
    else if (((int)((uint)*(byte *)(iVar2 + 0x22c) << 0x1d) < 0) &&
            ((*(uint *)(param_1 + 0xc) & 0x1f) == 8)) {
      this_00 = (QPen *)(iVar2 + 0x104);
      iVar9 = FUN_41b7c988(this_00,*(undefined4 *)(iVar2 + 0x38));
      if (iVar9 == 0) {
        fVar14 = *(float *)(*(int *)(iVar2 + 0x104) + 4) * *(float *)(iVar2 + 0x220);
      }
      else {
        fVar14 = *(float *)(*(int *)(iVar2 + 0x104) + 4);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar14 == 0.0) {
          fVar14 = 1.0;
        }
      }
      local_8d0 = 0;
      local_8cc = (float)QPen::dashOffset(this_00);
      local_8d1 = 1;
      fVar15 = 0.0;
      QPen::dashPattern();
      fVar13 = local_8cc;
      iVar9 = *(int *)(local_8c8 + 4);
      for (iVar7 = 0; iVar7 < iVar9; iVar7 = iVar7 + 1) {
        fVar15 = fVar15 + *(float *)(*(int *)(local_8c8 + 0xc) + local_8c8 + iVar7 * 4);
      }
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
      uVar11 = uVar1 | (uint)NAN(fVar15) << 0x1c;
      bVar4 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
        fVar12 = floorf(local_8cc / fVar15);
        bVar10 = false;
        fVar12 = (float)VectorSignedToFloat((int)fVar12,(byte)(uVar11 >> 0x16) & 3);
        local_8cc = fVar13 - fVar12 * fVar15;
        iVar7 = local_8d0;
        bVar4 = local_8d1;
        while( true ) {
          fVar13 = *(float *)(local_8c8 + iVar7 * 4 + *(int *)(local_8c8 + 0xc));
          if (local_8cc < fVar13) break;
          local_8cc = local_8cc - fVar13;
          iVar7 = iVar7 + 1;
          if (iVar9 <= iVar7) {
            iVar7 = 0;
          }
          bVar4 = bVar4 ^ 1;
          bVar10 = true;
        }
        if (bVar10) {
          local_8d1 = bVar4;
          local_8d0 = iVar7;
        }
      }
      iVar7 = *(int *)(this + 0x10);
      FUN_41b7f798(iVar7,iVar2 + 0x108);
      iVar9 = *(int *)(param_1 + 8);
      pQVar8 = *(QLineF **)(param_1 + 4);
      local_8ec = 0;
      while( true ) {
        if (iVar9 / 2 <= local_8ec) break;
        iVar3 = FUN_41b7e1d8(*(float *)pQVar8 - *(float *)(pQVar8 + 8));
        if ((iVar3 == 0) ||
           (iVar3 = FUN_41b7e1d8(*(float *)(pQVar8 + 4) - *(float *)(pQVar8 + 0xc)), iVar3 == 0)) {
          QTransform::map((QTransform *)(iVar2 + 0x6c),pQVar8);
          local_8ac = extraout_s0;
          local_8a8 = extraout_s1;
          local_8a4 = extraout_s2;
          local_8a0 = extraout_s3;
          if (*(int *)(*(int *)(iVar2 + 0x104) + 0xc) == 1) {
            uVar5 = *(undefined4 *)(iVar7 + 0x340);
            local_8c4 = extraout_s0;
            local_8c0 = extraout_s1;
            local_8bc = extraout_s2;
            local_8b8 = extraout_s3;
            fVar13 = (float)QLineF::length();
            fVar13 = fVar14 / fVar13;
            iVar3 = QPen::capStyle(this_00);
            bVar10 = iVar3 == 0x10;
            pQVar6 = (QLineF *)&local_8bc;
LAB_41b841ca:
            FUN_41b9acc2(fVar13,uVar5,&local_8c4,pQVar6,bVar10);
          }
          else {
            FUN_41b8131c(iVar7,&local_8d0,&local_8cc,&local_8d1);
          }
        }
        else {
          iVar3 = QPen::capStyle(this_00);
          if (iVar3 != 0) {
            local_8a8 = *(undefined4 *)(pQVar8 + 4);
            local_8ac = *(float *)pQVar8 - fVar14 * 0.5;
            local_8a4 = *(float *)pQVar8 + fVar14 * 0.5;
            local_8a0 = local_8a8;
            QTransform::map((QTransform *)(iVar2 + 0x6c),(QLineF *)&local_8ac);
            uVar5 = *(undefined4 *)(iVar7 + 0x340);
            bVar10 = false;
            fVar13 = 1.0;
            pQVar6 = (QLineF *)&local_8ac;
            local_8c4 = extraout_s0_00;
            local_8c0 = extraout_s1_00;
            local_8bc = extraout_s0_00;
            local_8b8 = extraout_s1_00;
            local_8b4 = extraout_s2_00;
            local_8b0 = extraout_s3_00;
            local_8ac = extraout_s2_00;
            local_8a8 = extraout_s3_00;
            goto LAB_41b841ca;
          }
        }
        pQVar8 = pQVar8 + 0x10;
        local_8ec = local_8ec + 1;
      }
      FUN_41b7ca10(&local_8c8);
    }
    else {
      QPaintEngineEx::stroke((QPaintEngineEx *)this,param_1,param_2);
    }
  }
  return;
}
