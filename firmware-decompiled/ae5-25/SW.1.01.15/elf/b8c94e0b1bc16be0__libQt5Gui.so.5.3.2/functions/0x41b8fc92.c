// 功能：实现 computeBoundingRect：处理相关业务逻辑；调用 QPainterPath::computeBoundingRect、QBezier::fromPoints、FUN_41b8f268、sqrtf、FUN_41b56cfe，操作全局量 LAB_41b8fe3e、LAB_41b8fef4，根据条件分支处理，包含循环遍历。
// 名称：computeBoundingRect
// 地址：0x41b8fc92
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::computeBoundingRect() const */

void __thiscall QPainterPath::computeBoundingRect(QPainterPath *this)

{
  bool bVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  float extraout_r3;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined8 uVar12;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  undefined8 unaff_d8;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 unaff_d10;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  float local_9c;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  float local_84;
  undefined8 local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;

  iVar9 = 1;
  iVar8 = *(int *)this;
  *(byte *)(iVar8 + 0x30) = *(byte *)(iVar8 + 0x30) & 0xfd;
  pfVar5 = (float *)(*(int *)(iVar8 + 4) + *(int *)(*(int *)(iVar8 + 4) + 0xc));
  fVar18 = *pfVar5;
  fVar17 = pfVar5[1];
  fVar19 = fVar17;
  fVar20 = fVar18;
  do {
    iVar6 = *(int *)(iVar8 + 4);
    if (*(int *)(iVar6 + 4) <= iVar9) {
      *(float *)(iVar8 + 0x10) = fVar18;
      *(float *)(iVar8 + 0x14) = fVar17;
      *(float *)(iVar8 + 0x18) = fVar20 - fVar18;
      *(float *)(iVar8 + 0x1c) = fVar19 - fVar17;
      return;
    }
    iVar4 = iVar9 * 0xc;
    iVar10 = *(int *)(iVar6 + 0xc);
    pfVar5 = (float *)(iVar10 + iVar4 + iVar6);
    if ((uint)pfVar5[2] < 2) {
      fVar15 = *pfVar5;
      if (fVar20 < fVar15) {
        fVar20 = fVar15;
      }
      else if (fVar15 < fVar18) {
        fVar18 = fVar15;
      }
      fVar15 = pfVar5[1];
      if (fVar19 < fVar15) {
        fVar19 = fVar15;
      }
      else if (fVar15 < fVar17) {
        fVar17 = fVar15;
      }
    }
    else if (pfVar5[2] == 2.8026e-45) {
      iVar9 = iVar9 + 2;
      puVar3 = (undefined4 *)(iVar4 + -0xc + iVar10 + iVar6);
      local_c4 = puVar3[1];
      local_c8 = *puVar3;
      local_bc = pfVar5[1];
      local_c0 = *pfVar5;
      puVar3 = (undefined4 *)(iVar4 + 0xc + iVar10 + iVar6);
      puVar7 = (undefined4 *)(iVar6 + iVar4 + 0x18 + iVar10);
      local_b4 = puVar3[1];
      local_ac = puVar7[1];
      local_b8 = *puVar3;
      local_b0 = *puVar7;
      QBezier::fromPoints((QBezier *)&local_78,(QPointF *)&local_c8,(QPointF *)&local_c0,
                          (QPointF *)&local_b8,(QPointF *)&local_b0);
      fVar15 = (float)((ulonglong)unaff_d10 >> 0x20);
      bVar1 = local_5c <= local_74;
      fVar13 = local_78;
      if (local_78 < local_60) {
        fVar15 = local_78;
        fVar13 = (float)((ulonglong)unaff_d8 >> 0x20);
      }
      fVar14 = local_60;
      if (local_78 < local_60) {
        fVar13 = local_60;
        fVar14 = fVar15;
      }
      fVar15 = extraout_r3;
      if (bVar1) {
        fVar15 = local_74;
      }
      fVar21 = (((local_70 * 3.0 - local_78) - local_68 * 3.0) + local_60) * 3.0;
      fVar16 = local_74;
      if (bVar1) {
        fVar16 = local_5c;
      }
      unaff_d10 = CONCAT44(fVar14,fVar16);
      fVar22 = local_5c;
      if (bVar1) {
        fVar22 = fVar15;
      }
      fVar15 = ((local_78 - (local_70 + local_70)) + local_68) * 6.0;
      iVar6 = FUN_41b8f268(fVar21);
      uVar2 = CONCAT44(fVar22,local_a0);
      if (iVar6 == 0) {
        fVar11 = fVar15 * fVar15 - fVar21 * 4.0 * extraout_s14;
        if (0.0 <= fVar11) {
          fVar11 = sqrtf(fVar11);
          fVar23 = 1.0 / (fVar21 + fVar21);
          fVar21 = (fVar11 - fVar15) * fVar23;
          uVar2 = CONCAT44(fVar22,local_a0);
          if ((0.0 <= fVar21) && (uVar2 = CONCAT44(fVar22,local_a0), fVar21 <= 1.0)) {
            uVar12 = FUN_41b56cfe((QBezier *)&local_78);
            local_9c = (float)((ulonglong)uVar12 >> 0x20);
            fVar21 = (float)uVar12;
            uVar2 = CONCAT44(fVar22,fVar21);
            if (fVar21 < fVar14) {
              unaff_d10 = CONCAT44(fVar21,fVar16);
            }
            else if (fVar13 < fVar21) {
              fVar13 = fVar21;
            }
            if (local_9c < (float)unaff_d10) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),local_9c);
            }
            else {
              uVar2 = CONCAT44(fVar22,fVar21);
              if (fVar22 < local_9c) {
                uVar2 = uVar12;
              }
            }
          }
          fVar22 = (float)((ulonglong)uVar2 >> 0x20);
          local_a0 = (undefined4)uVar2;
          fVar23 = (-fVar15 - fVar11) * fVar23;
          if ((0.0 <= fVar23) && (fVar23 <= 1.0)) {
            uVar12 = FUN_41b56cfe((QBezier *)&local_78);
            local_98 = uVar12;
            goto LAB_41b8fe3e;
          }
        }
      }
      else {
        iVar6 = FUN_41b8f268(fVar15);
        uVar2 = CONCAT44(fVar22,local_a0);
        if (((iVar6 == 0) && (uVar2 = CONCAT44(fVar22,local_a0), 0.0 <= -extraout_s14_00 / fVar15))
           && (uVar2 = CONCAT44(fVar22,local_a0), -extraout_s14_00 / fVar15 <= 1.0)) {
          uVar12 = FUN_41b56cfe((QBezier *)&local_78);
          local_a8 = uVar12;
LAB_41b8fe3e:
          uVar2 = CONCAT44(fVar22,local_a0);
          fVar14 = (float)((ulonglong)uVar12 >> 0x20);
          fVar15 = (float)uVar12;
          if (fVar15 < (float)((ulonglong)unaff_d10 >> 0x20)) {
            unaff_d10 = CONCAT44(fVar15,(int)unaff_d10);
          }
          else if (fVar13 < fVar15) {
            fVar13 = fVar15;
          }
          if (fVar14 < (float)unaff_d10) {
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar14);
          }
          else {
            uVar2 = CONCAT44(fVar22,local_a0);
            if (fVar22 < fVar14) {
              uVar2 = CONCAT44(fVar14,local_a0);
            }
          }
        }
      }
      fVar15 = (float)((ulonglong)uVar2 >> 0x20);
      local_a0 = (undefined4)uVar2;
      fVar16 = (((local_6c * 3.0 - local_74) - local_64 * 3.0) + local_5c) * 3.0;
      fVar14 = ((local_74 - (local_6c + local_6c)) + local_64) * 6.0;
      iVar6 = FUN_41b8f268(fVar16);
      uVar2 = CONCAT44(fVar15,local_88);
      if (iVar6 == 0) {
        fVar21 = fVar14 * fVar14 - fVar16 * 4.0 * extraout_s14_01;
        if (0.0 < fVar21) {
          fVar21 = sqrtf(fVar21);
          fVar22 = 1.0 / (fVar16 + fVar16);
          fVar16 = (fVar21 - fVar14) * fVar22;
          uVar2 = CONCAT44(fVar15,local_88);
          if ((0.0 <= fVar16) && (uVar2 = CONCAT44(fVar15,local_88), fVar16 <= 1.0)) {
            uVar12 = FUN_41b56cfe((QBezier *)&local_78);
            local_84 = (float)((ulonglong)uVar12 >> 0x20);
            fVar16 = (float)uVar12;
            uVar2 = CONCAT44(fVar15,fVar16);
            if (fVar16 < (float)((ulonglong)unaff_d10 >> 0x20)) {
              unaff_d10 = CONCAT44(fVar16,(int)unaff_d10);
            }
            else if (fVar13 < fVar16) {
              fVar13 = fVar16;
            }
            if (local_84 < (float)unaff_d10) {
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),local_84);
            }
            else {
              uVar2 = CONCAT44(fVar15,fVar16);
              if (fVar15 < local_84) {
                uVar2 = uVar12;
              }
            }
          }
          fVar15 = (float)((ulonglong)uVar2 >> 0x20);
          local_88 = (undefined4)uVar2;
          fVar22 = (-fVar14 - fVar21) * fVar22;
          if ((0.0 <= fVar22) && (fVar22 <= 1.0)) {
            uVar12 = FUN_41b56cfe((QBezier *)&local_78);
            local_80 = uVar12;
            goto LAB_41b8fef4;
          }
        }
      }
      else {
        iVar6 = FUN_41b8f268(fVar14);
        uVar2 = CONCAT44(fVar15,local_88);
        if (((iVar6 == 0) && (uVar2 = CONCAT44(fVar15,local_88), 0.0 <= -extraout_s14_02 / fVar14))
           && (uVar2 = CONCAT44(fVar15,local_88), -extraout_s14_02 / fVar14 <= 1.0)) {
          uVar12 = FUN_41b56cfe((QBezier *)&local_78);
          local_90 = uVar12;
LAB_41b8fef4:
          uVar2 = CONCAT44(fVar15,local_88);
          fVar16 = (float)((ulonglong)uVar12 >> 0x20);
          fVar14 = (float)uVar12;
          if (fVar14 < (float)((ulonglong)unaff_d10 >> 0x20)) {
            unaff_d10 = CONCAT44(fVar14,(int)unaff_d10);
          }
          else if (fVar13 < fVar14) {
            fVar13 = fVar14;
          }
          if (fVar16 < (float)unaff_d10) {
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar16);
          }
          else {
            uVar2 = CONCAT44(fVar15,local_88);
            if (fVar15 < fVar16) {
              uVar2 = CONCAT44(fVar16,local_88);
            }
          }
        }
      }
      local_88 = (undefined4)uVar2;
      fVar16 = (float)((ulonglong)unaff_d10 >> 0x20);
      fVar14 = (float)unaff_d10;
      fVar13 = (fVar13 - fVar16) + fVar16;
      fVar15 = ((float)((ulonglong)uVar2 >> 0x20) - fVar14) + fVar14;
      unaff_d8 = CONCAT44(fVar13,fVar15);
      if (fVar16 < fVar18) {
        fVar18 = fVar16;
      }
      if (fVar20 < fVar13) {
        fVar20 = fVar13;
      }
      if (fVar14 < fVar17) {
        fVar17 = fVar14;
      }
      if (fVar19 < fVar15) {
        fVar19 = fVar15;
      }
    }
    iVar9 = iVar9 + 1;
  } while( true );
}
