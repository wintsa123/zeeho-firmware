// 功能：实现 fillRect：处理相关业务逻辑；调用 QBlitterPaintEngine::fillRect、FUN_41b7df32、QColor::alpha、FUN_41b7d1be、FUN_41aee078，操作全局量 LAB_41b7d78a，根据条件分支处理，包含循环遍历。
// 名称：fillRect
// 地址：0x41b7dbda
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::fillRect(QRectF const&, QBrush const&) */

void __thiscall
QBlitterPaintEngine::fillRect(QBlitterPaintEngine *this,QRectF *param_1,QBrush *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  int extraout_r1_00;
  QColor *this_00;
  int iVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_110;
  undefined1 auStack_fc [4];
  QRect aQStack_f8 [4];
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int iStack_c0;
  int local_bc;
  int local_b8;
  QPixmap aQStack_b4 [24];
  QPixmap aQStack_9c [24];
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  float local_74;
  float local_70;

  if (*(float *)(param_1 + 8) < 0.0) {
    return;
  }
  uVar8 = in_fpscr & 0xfffffff | (uint)(*(float *)(param_1 + 0xc) == 0.0) << 0x1e;
  uVar10 = uVar8 | (uint)(0.0 <= *(float *)(param_1 + 0xc)) << 0x1d;
  if (!(bool)((byte)(uVar10 >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
    return;
  }
  iVar6 = *(int *)param_2;
  iVar7 = *(int *)(this + 0x10);
  if (*(int *)(iVar6 + 4) == 1) {
    iVar3 = FUN_41b7df32(*(undefined4 *)(iVar7 + 0x360),*(undefined4 *)(iVar7 + 0x358));
    this_00 = (QColor *)(iVar6 + 8);
    if (iVar3 == 0) {
      iVar6 = QColor::alpha(this_00);
      if ((iVar6 != 0xff) ||
         (iVar6 = FUN_41b7df32(*(undefined4 *)(iVar7 + 0x360),*(undefined4 *)(iVar7 + 0x34c)),
         iVar6 == 0)) goto LAB_41b7d78a;
      this_00 = (QColor *)(*(int *)param_2 + 8);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    FUN_41b7d1be(iVar7,param_1,this_00,uVar2);
  }
  else {
LAB_41b7d78a:
    if (*(int *)(*(int *)param_2 + 4) == 0x18) {
      FUN_41aee078((QTransform *)&local_84,*(int *)param_2 + 0x18);
      iVar6 = QTransform::type((QTransform *)&local_84);
      if (iVar6 < 2) {
        QBrush::texture();
        iVar6 = FUN_41b7df4e(iVar7 + 0x348,aQStack_9c);
        if (iVar6 == 0) {
          QBrush::texture();
          iVar6 = FUN_41b7df6e(iVar7 + 0x348,param_1,aQStack_b4,param_1);
          QPixmap::~QPixmap(aQStack_b4);
        }
        QPixmap::~QPixmap(aQStack_9c);
        if (iVar6 != 0) {
          iVar6 = FUN_41b7defe(this);
          QTransform::mapRect((QTransform *)(iVar6 + 0x6c),param_1);
          local_f4 = extraout_s0;
          local_f0 = extraout_s1;
          local_ec = extraout_s2;
          local_e8 = extraout_s3;
          QBrush::texture();
          FUN_41b7ccd0(*(undefined4 *)(iVar7 + 0x344));
          iVar6 = FUN_41b7defe(this);
          fVar13 = *(float *)param_1;
          fVar11 = *(float *)(iVar6 + 8);
          FUN_41aee078((QTransform *)&local_84,*(int *)param_2 + 0x18);
          uVar2 = QPixmap::width(aQStack_9c);
          __aeabi_idivmod((int)((fVar13 - fVar11) - local_74),uVar2);
          iVar6 = extraout_r1;
          if (extraout_r1 < 0) {
            iVar6 = QPixmap::width(aQStack_9c);
            iVar6 = extraout_r1 + iVar6;
          }
          iVar3 = FUN_41b7defe(this);
          fVar13 = *(float *)(param_1 + 4);
          fVar11 = *(float *)(iVar3 + 0xc);
          FUN_41aee078((QTransform *)&local_84,*(int *)param_2 + 0x18);
          uVar2 = QPixmap::height(aQStack_9c);
          __aeabi_idivmod((int)((fVar13 - fVar11) - local_70),uVar2);
          local_110 = extraout_r1_00;
          if (extraout_r1_00 < 0) {
            local_110 = QPixmap::height(aQStack_9c);
            local_110 = extraout_r1_00 + local_110;
          }
          iVar3 = iVar6;
          fVar11 = extraout_s0;
          fVar13 = extraout_s1;
          while( true ) {
            while( true ) {
              iVar4 = QPixmap::width(aQStack_9c);
              fVar16 = (float)VectorSignedToFloat(iVar4 - iVar3,(byte)(uVar10 >> 0x16) & 3);
              iVar4 = QPixmap::height(aQStack_9c);
              fVar18 = extraout_s0 + extraout_s2;
              fVar17 = extraout_s1 + extraout_s3;
              fVar15 = (float)VectorSignedToFloat(iVar4 - local_110,(byte)(uVar10 >> 0x16) & 3);
              fVar12 = fVar15 + fVar13;
              uVar8 = uVar10 & 0xfffffff | (uint)(fVar12 < fVar17) << 0x1f |
                      (uint)(fVar12 == fVar17) << 0x1e;
              uVar10 = uVar8 | (uint)(NAN(fVar12) || NAN(fVar17)) << 0x1c;
              if (fVar18 < fVar16 + fVar11) {
                fVar16 = fVar18 - fVar11;
              }
              bVar1 = (byte)(uVar8 >> 0x18);
              if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
                fVar15 = fVar17 - fVar13;
              }
              iVar4 = FUN_41b7df06(iVar7);
              bVar1 = *(byte *)(iVar4 + 0x38);
              uVar8 = bVar1 & 2;
              if ((bVar1 & 2) == 0) {
                if ((int)((uint)bVar1 << 0x1d) < 0) {
                  QRegion::rects();
                  local_e4 = (int)fVar11;
                  local_e0 = (int)fVar13;
                  local_dc = (int)fVar16 + local_e4 + -1;
                  local_d8 = (int)fVar15 + local_e0 + -1;
                  QRegion::intersected(aQStack_f8);
                  while( true ) {
                    QRegion::rects();
                    iVar4 = *(int *)(local_84 + 4);
                    FUN_41b7e038((QTransform *)&local_84);
                    if (iVar4 <= (int)uVar8) break;
                    QRegion::rects();
                    piVar5 = (int *)(local_84 + uVar8 * 0x10 + *(int *)(local_84 + 0xc));
                    local_d4 = *piVar5;
                    local_d0 = piVar5[1];
                    local_cc = piVar5[2];
                    local_c8 = piVar5[3];
                    FUN_41b7e038((QTransform *)&local_84);
                    if ((local_d4 <= local_cc) && (local_d0 <= local_c8)) {
                      fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(uVar10 >> 0x16) & 3);
                      fVar14 = (float)VectorSignedToFloat(local_d4,(byte)(uVar10 >> 0x16) & 3);
                      local_c4 = (int)((fVar14 - fVar11) + fVar12);
                      fVar12 = (float)VectorSignedToFloat(local_110,(byte)(uVar10 >> 0x16) & 3);
                      fVar14 = (float)VectorSignedToFloat(local_d0,(byte)(uVar10 >> 0x16) & 3);
                      local_bc = (local_cc - local_d4) + local_c4;
                      iStack_c0 = (int)((fVar14 - fVar13) + fVar12);
                      local_b8 = iStack_c0 + (local_c8 - local_d0);
                      piVar5 = (int *)QBlittablePlatformPixmap::blittable();
                      pcVar9 = *(code **)(*piVar5 + 0xc);
                      FUN_41afc2d0((QTransform *)&local_84,(QRect *)&local_d4);
                      FUN_41afc2d0(aQStack_b4,&local_c4);
                      (*pcVar9)(piVar5,(QTransform *)&local_84,aQStack_9c,aQStack_b4);
                    }
                    uVar8 = uVar8 + 1;
                  }
                  QRegion::~QRegion((QRegion *)aQStack_f8);
                  FUN_41b7e038(auStack_fc);
                }
              }
              else {
                local_84 = (int)fVar11;
                local_80 = (int)fVar13;
                local_7c = (int)fVar16 + local_84 + -1;
                local_78 = (int)fVar15 + local_80 + -1;
                QRect::operator&((QRect *)&local_d4,(QRect *)&local_84);
                if ((local_d4 <= local_cc) && (local_d0 <= local_c8)) {
                  fVar14 = (float)VectorSignedToFloat(iVar3,(byte)(uVar10 >> 0x16) & 3);
                  fVar12 = (float)VectorSignedToFloat(local_d4,(byte)(uVar10 >> 0x16) & 3);
                  local_c4 = (int)((fVar12 - fVar11) + fVar14);
                  fVar12 = (float)VectorSignedToFloat(local_110,(byte)(uVar10 >> 0x16) & 3);
                  fVar14 = (float)VectorSignedToFloat(local_d0,(byte)(uVar10 >> 0x16) & 3);
                  iStack_c0 = (int)((fVar14 - fVar13) + fVar12);
                  local_bc = local_c4 + (local_cc - local_d4);
                  local_b8 = iStack_c0 + (local_c8 - local_d0);
                  piVar5 = (int *)QBlittablePlatformPixmap::blittable();
                  pcVar9 = *(code **)(*piVar5 + 0xc);
                  FUN_41afc2d0((QTransform *)&local_84,(QRect *)&local_d4);
                  FUN_41afc2d0(aQStack_b4,&local_c4);
                  (*pcVar9)(piVar5,(QTransform *)&local_84,aQStack_9c,aQStack_b4);
                }
              }
              fVar11 = fVar11 + fVar16;
              iVar3 = FUN_41b7cc78(fVar11,fVar18);
              if (iVar3 != 0) break;
              iVar3 = 0;
            }
            fVar13 = fVar13 + fVar15;
            iVar3 = FUN_41b7cc78(fVar13,fVar17);
            if (iVar3 != 0) break;
            local_110 = 0;
            iVar3 = iVar6;
            fVar11 = extraout_s0;
          }
          QPixmap::~QPixmap(aQStack_9c);
          return;
        }
      }
    }
    FUN_41b7e00a(iVar7);
    QRasterPaintEngine::fillRect((QRasterPaintEngine *)this,param_1,param_2);
  }
  return;
}
