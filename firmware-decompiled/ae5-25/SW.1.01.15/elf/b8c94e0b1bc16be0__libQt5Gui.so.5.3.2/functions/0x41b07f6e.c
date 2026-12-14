// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b07e08、png_set_longjmp_fn、_setjmp、png_get_valid、png_get_gAMA，操作全局量 LAB_41b07f90、LAB_41b085fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b07f6e
// 地址：0x41b07f6e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41b08016 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_41b07f6e(float *param_1,QImage *param_2)

{
  undefined1 uVar1;
  int iVar2;
  __jmp_buf_tag *__env;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  uint uVar22;
  int *piVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float local_1cc;
  undefined1 *local_1c8;
  int *local_1c0;
  int local_1bc;
  undefined1 *local_1b8;
  float local_1ac;
  float local_1a8;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  float local_158;
  float local_154;
  uint local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int iStack_120;
  int local_11c;
  undefined4 local_118 [2];
  uint local_110;
  uint uStack_10c;
  undefined1 auStack_108 [8];
  float local_100;
  float local_fc;
  undefined1 auStack_f8 [8];
  undefined1 local_f0 [4];
  float fStack_ec;
  undefined1 auStack_e8 [8];
  float local_e0;
  float fStack_dc;
  undefined1 auStack_d8 [8];
  float local_d0;
  float fStack_cc;
  undefined1 auStack_c8 [8];
  float local_c0;
  float fStack_bc;
  undefined1 auStack_b8 [8];
  undefined4 local_b0;
  undefined4 uStack_ac;
  QImage aQStack_a8 [12];
  undefined4 local_9c;
  QImage aQStack_98 [12];
  undefined4 local_8c;
  QImage aQStack_88 [12];
  undefined4 local_7c;
  QImage aQStack_78 [12];
  undefined4 local_6c;
  QImage aQStack_68 [12];
  undefined4 local_5c;
  QImage aQStack_58 [12];
  undefined4 local_4c;
  int local_48 [9];

  if (param_1[0xd] == 4.2039e-45) {
    return 0;
  }
  if ((param_1[0xd] == 0.0) && (iVar2 = FUN_41b07e08(), iVar2 == 0)) goto LAB_41b07f90;
  __env = (__jmp_buf_tag *)png_set_longjmp_fn(param_1[6],longjmp,0x188);
  iVar2 = _setjmp(__env);
  if (iVar2 == 0) {
    fVar24 = *param_1;
    fVar18 = param_1[6];
    fVar19 = param_1[7];
    fVar21 = param_1[3];
    fVar10 = param_1[4];
    if ((fVar24 != 0.0) && (iVar2 = png_get_valid(fVar18,fVar19,1), iVar2 != 0)) {
      png_get_gAMA(fVar18,fVar19,local_118);
      png_set_gamma(SUB84((double)fVar24,0),(int)((ulonglong)(double)fVar24 >> 0x20),local_118[0],
                    fVar18);
    }
    local_13c = 0;
    local_148 = 0;
    local_144 = 0;
    png_get_IHDR(fVar18,fVar19,&local_158,&local_154);
    png_set_interlace_handling(fVar18);
    if (local_14c == 0) {
      if ((local_150 == 1) && (iVar2 = png_get_channels(fVar18,fVar19), iVar2 == 1)) {
        png_set_invert_mono(fVar18);
        png_read_update_info(fVar18,fVar19);
        QImage::size();
        fStack_ec = local_154;
        iVar2 = FUN_41b09270(auStack_f8,local_f0);
        if ((iVar2 != 0) || (iVar2 = QImage::format(param_2), iVar2 != 1)) {
          QImage::QImage(aQStack_98,local_158,local_154,1);
          uVar11 = *(undefined4 *)(param_2 + 0xc);
          *(undefined4 *)(param_2 + 0xc) = local_8c;
          local_8c = uVar11;
          QImage::~QImage(aQStack_98);
          iVar2 = QImage::isNull(param_2);
          if (iVar2 != 0) goto LAB_41b085fe;
        }
        QImage::setColorCount(param_2,2);
        QImage::setColor(param_2,1,0xff000000);
        QImage::setColor(param_2,0,0xffffffff);
        iVar2 = png_get_tRNS(fVar18,fVar19,&local_148,&local_140);
        if ((iVar2 != 0) && (local_144 != 0)) {
          if (*(short *)(local_144 + 8) == 0) {
            uVar22 = 1;
            uVar4 = 0;
          }
          else {
            if (*(short *)(local_144 + 8) != 1) goto LAB_41b0818e;
            uVar4 = 0xffffff;
            uVar22 = 0;
          }
LAB_41b0838e:
          QImage::setColor(param_2,uVar22,uVar4);
        }
      }
      else if ((local_150 == 0x10) && (iVar2 = png_get_valid(fVar18,fVar19), iVar2 != 0)) {
        png_set_expand(fVar18);
        png_set_strip_16(fVar18);
        png_set_gray_to_rgb(fVar18);
        QImage::size();
        local_e0 = local_158;
        fStack_dc = local_154;
        iVar2 = FUN_41b09270(auStack_e8,&local_e0);
        if ((iVar2 != 0) || (iVar2 = QImage::format(param_2), iVar2 != 5)) {
          QImage::QImage(aQStack_88,local_158,local_154,5);
          uVar11 = *(undefined4 *)(param_2 + 0xc);
          *(undefined4 *)(param_2 + 0xc) = local_7c;
          local_7c = uVar11;
          QImage::~QImage(aQStack_88);
          iVar2 = QImage::isNull(param_2);
          if (iVar2 != 0) {
LAB_41b085fe:
            uVar22 = 0;
            goto LAB_41b08196;
          }
        }
        png_read_update_info(fVar18,fVar19);
      }
      else {
        if (local_150 == 0x10) {
          png_set_strip_16(fVar18);
        }
        else if ((int)local_150 < 8) {
          png_set_packing(fVar18);
        }
        if ((int)local_150 < 8) {
          iVar2 = 1 << (local_150 & 0xff);
        }
        else {
          iVar2 = 0x100;
        }
        png_read_update_info(fVar18,fVar19);
        QImage::size();
        local_d0 = local_158;
        fStack_cc = local_154;
        iVar15 = FUN_41b09270(auStack_d8,&local_d0);
        if ((iVar15 != 0) || (iVar15 = QImage::format(param_2), iVar15 != 3)) {
          QImage::QImage(aQStack_78,local_158,local_154,3);
          uVar11 = *(undefined4 *)(param_2 + 0xc);
          *(undefined4 *)(param_2 + 0xc) = local_6c;
          local_6c = uVar11;
          QImage::~QImage(aQStack_78);
          iVar15 = QImage::isNull(param_2);
          if (iVar15 != 0) goto LAB_41b085fe;
        }
        QImage::setColorCount(param_2,iVar2);
        for (iVar15 = 0; iVar15 < iVar2; iVar15 = iVar15 + 1) {
          uVar22 = __aeabi_idiv(iVar15 * 0xff,iVar2 + -1);
          QImage::setColor(param_2,iVar15,
                           (uVar22 & 0xff) << 0x10 | (uVar22 & 0xff) << 8 | uVar22 & 0xff |
                           0xff000000);
        }
        iVar15 = png_get_tRNS(fVar18,fVar19,&local_148,&local_140);
        if (((iVar15 != 0) && (local_144 != 0)) &&
           (uVar22 = (uint)*(ushort *)(local_144 + 8), (int)uVar22 < iVar2)) {
          uVar4 = 0;
          goto LAB_41b0838e;
        }
      }
LAB_41b0818e:
      uVar22 = 0;
LAB_41b08190:
      png_set_bgr(fVar18);
    }
    else {
      if (((local_14c == 3) &&
          (iVar2 = png_get_PLTE(fVar18,fVar19,&local_13c,&local_138), iVar2 != 0)) &&
         (local_138 < 0x101)) {
        if (local_150 != 1) {
          png_set_packing(fVar18);
        }
        png_read_update_info(fVar18,fVar19);
        png_get_IHDR(fVar18,fVar19,&local_158,&local_154);
        iVar2 = 1;
        if (local_150 != 1) {
          iVar2 = 3;
        }
        QImage::size();
        local_c0 = local_158;
        fStack_bc = local_154;
        iVar15 = FUN_41b09270(auStack_c8,&local_c0);
        if ((iVar15 != 0) || (iVar15 = QImage::format(param_2), iVar15 != iVar2)) {
          QImage::QImage(aQStack_68,local_158,local_154,iVar2);
          uVar11 = *(undefined4 *)(param_2 + 0xc);
          *(undefined4 *)(param_2 + 0xc) = local_5c;
          local_5c = uVar11;
          QImage::~QImage(aQStack_68);
          iVar2 = QImage::isNull(param_2);
          if (iVar2 != 0) goto LAB_41b085fe;
        }
        png_get_PLTE(fVar18,fVar19,&local_13c,&local_138);
        QImage::setColorCount(param_2,local_138);
        iVar15 = png_get_tRNS(fVar18,fVar19,&local_148,&local_140);
        iVar2 = 0;
        if ((iVar15 != 0) && (local_148 != 0)) {
          for (; iVar2 < local_140; iVar2 = iVar2 + 1) {
            iVar15 = local_13c + iVar2 * 3;
            QImage::setColor(param_2,iVar2,
                             (uint)*(byte *)(iVar15 + 2) |
                             (uint)*(byte *)(local_148 + iVar2) << 0x18 |
                             (uint)*(byte *)(local_13c + iVar2 * 3) << 0x10 |
                             (uint)*(byte *)(iVar15 + 1) << 8);
          }
        }
        for (; iVar2 < local_138; iVar2 = iVar2 + 1) {
          iVar15 = local_13c + iVar2 * 3;
          QImage::setColor(param_2,iVar2,
                           (uint)*(byte *)(iVar15 + 1) << 8 |
                           (uint)*(byte *)(local_13c + iVar2 * 3) << 0x10 |
                           (uint)*(byte *)(iVar15 + 2) | 0xff000000);
        }
        goto LAB_41b0818e;
      }
      if (local_150 == 0x10) {
        png_set_strip_16(fVar18);
      }
      png_set_expand(fVar18);
      if (local_14c == 4) {
        png_set_gray_to_rgb(fVar18);
      }
      if ((local_14c << 0x1d < 0) || (iVar2 = png_get_valid(fVar18,fVar19,0x10), iVar2 != 0)) {
        iVar2 = 5;
      }
      else {
        iVar2 = 4;
        png_set_filler(fVar18,0xff,1);
      }
      local_100 = local_158;
      local_fc = local_154;
      if (((((int)fVar21 < 1) || ((int)fVar10 < 1)) || ((uint)local_158 < (uint)fVar21)) ||
         (((uint)local_154 < (uint)fVar10 || (local_48[0] != 0)))) {
        uVar22 = 0;
      }
      else {
        uVar22 = 1;
        local_100 = fVar21;
        local_fc = fVar10;
      }
      QImage::size();
      iVar15 = FUN_41b09270(auStack_b8,&local_100);
      if ((iVar15 == 0) && (iVar15 = QImage::format(param_2), iVar15 == iVar2)) {
LAB_41b085f0:
        png_read_update_info(fVar18,fVar19);
        goto LAB_41b08190;
      }
      QImage::QImage(aQStack_58,&local_100,iVar2);
      uVar11 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_2 + 0xc) = local_4c;
      local_4c = uVar11;
      QImage::~QImage(aQStack_58);
      iVar2 = QImage::isNull(param_2);
      if (iVar2 == 0) goto LAB_41b085f0;
    }
LAB_41b08196:
    iVar2 = QImage::isNull(param_2);
    if (iVar2 == 0) {
      fVar10 = param_1[6];
      fVar18 = param_1[7];
      if (uVar22 == 0) {
        local_174 = uVar22;
        local_170 = uVar22;
        local_16c = uVar22;
        local_168 = uVar22;
        local_164 = uVar22;
        local_160 = uVar22;
        local_15c = uVar22;
        png_get_IHDR(fVar10,fVar18,&local_174,&local_170);
        png_get_oFFs(param_1[6],param_1[7],&local_16c,&local_168);
        pbVar6 = (byte *)QImage::bits(param_2);
        iVar2 = QImage::bytesPerLine();
        if (local_170 < 0x1fffffff) {
          uVar22 = local_170 << 2;
        }
        else {
          uVar22 = 0xffffffff;
        }
        puVar7 = operator_new__(uVar22);
        param_1[9] = (float)puVar7;
        puVar8 = puVar7 + local_170;
        pbVar12 = pbVar6;
        for (; puVar8 != puVar7; puVar7 = puVar7 + 1) {
          *puVar7 = pbVar12;
          pbVar12 = pbVar12 + iVar2;
        }
        png_read_image(param_1[6]);
        FUN_41b09288(param_1 + 9);
        iVar15 = png_get_x_pixels_per_meter(param_1[6],param_1[7]);
        QImage::setDotsPerMeterX(param_2,iVar15);
        iVar15 = png_get_y_pixels_per_meter(param_1[6],param_1[7]);
        QImage::setDotsPerMeterY(param_2,iVar15);
        if (local_15c == 0) {
          local_110 = local_16c;
          uStack_10c = local_168;
          QImage::setOffset(param_2,(QPoint *)&local_110);
        }
        if ((local_160 == 3) && (iVar15 = QImage::format(param_2), iVar15 == 3)) {
          iVar3 = QImage::colorCount(param_2);
          for (iVar15 = 0; iVar15 < (int)local_170; iVar15 = iVar15 + 1) {
            pbVar12 = pbVar6;
            while (pbVar17 = pbVar12, pbVar17 < pbVar6 + local_174) {
              pbVar12 = pbVar17 + 1;
              if (iVar3 <= (int)(uint)*pbVar17) {
                *pbVar17 = 0;
              }
            }
            pbVar6 = pbVar6 + iVar2;
          }
        }
      }
      else {
        fVar19 = param_1[3];
        fVar21 = param_1[4];
        local_134 = iVar2;
        local_130 = iVar2;
        local_12c = iVar2;
        local_128 = iVar2;
        local_124 = iVar2;
        iStack_120 = iVar2;
        local_11c = iVar2;
        png_get_IHDR(fVar10,fVar18,&local_134,&local_130);
        png_get_oFFs(fVar10,fVar18,&local_12c,&local_128);
        local_1b8 = (undefined1 *)QImage::bits(param_2);
        iVar3 = QImage::bytesPerLine();
        iVar15 = local_130;
        iVar2 = local_134;
        if ((((0 < (int)fVar19) && (0 < (int)fVar21)) && (local_134 != 0)) && (local_130 != 0)) {
          uVar22 = local_134 * 4;
          uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar25 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          if ((uint)(local_134 * 4) < 0x20000000 && local_134 * -4 != -0x1fffffff) {
            uVar4 = local_134 << 4;
          }
          else {
            uVar4 = 0xffffffff;
          }
          pvVar5 = operator_new__(uVar4);
          param_1[10] = (float)pvVar5;
          memset(pvVar5,0,iVar2 << 4);
          pvVar5 = operator_new__(uVar22);
          param_1[0xb] = (float)pvVar5;
          memset(pvVar5,0,uVar22);
          pvVar5 = operator_new__(uVar22);
          param_1[0xc] = (float)pvVar5;
          memset(pvVar5,0,uVar22);
          uVar4 = 0;
          local_1cc = 0.0;
          local_1bc = 0;
          while( true ) {
            for (; uVar4 < uVar22; uVar4 = uVar4 + 1) {
              *(uint *)((int)param_1[10] + uVar4 * 4) =
                   local_1bc * (uint)*(byte *)((int)param_1[0xb] + uVar4);
            }
            for (fVar24 = (float)(iVar15 - local_1bc); 0 < (int)fVar24;
                fVar24 = (float)((int)fVar24 - (int)fVar21)) {
              png_read_row(fVar10,param_1[0xb],0);
              fVar9 = fVar21;
              if ((uint)fVar24 <= (uint)fVar21) {
                fVar9 = fVar24;
              }
              for (uVar4 = 0; uVar22 != uVar4; uVar4 = uVar4 + 1) {
                *(uint *)((int)param_1[10] + uVar4 * 4) =
                     (int)fVar9 * (uint)*(byte *)((int)param_1[0xb] + uVar4) +
                     *(int *)((int)param_1[10] + uVar4 * 4);
              }
            }
            local_1bc = -(int)fVar24;
            for (uVar4 = 0; fVar24 = param_1[0xc], uVar22 != uVar4; uVar4 = uVar4 + 1) {
              uVar1 = __aeabi_uidiv(*(undefined4 *)((int)param_1[10] + uVar4 * 4),iVar15);
              *(undefined1 *)((int)fVar24 + uVar4) = uVar1;
            }
            uVar20 = 0;
            local_1a8 = 0.0;
            local_48[1] = uVar11;
            local_48[2] = uVar25;
            local_48[3] = uVar26;
            local_1ac = fVar19;
            puVar13 = local_1b8;
            do {
              local_1c8 = puVar13 + 4;
              fVar24 = param_1[0xc];
              pbVar6 = (byte *)((int)fVar24 + uVar20);
              piVar23 = local_48;
              do {
                pbVar12 = pbVar6 + 1;
                *piVar23 = (int)local_1ac * (uint)*pbVar6;
                pbVar6 = pbVar12;
                piVar23 = piVar23 + 1;
              } while ((byte *)((int)fVar24 + 4 + uVar20) != pbVar12);
              local_1ac = (float)(iVar2 - (int)local_1ac);
              while ((0 < (int)local_1ac && (uVar20 = uVar20 + 4, uVar20 < uVar4))) {
                fVar9 = fVar19;
                if ((uint)local_1ac <= (uint)fVar19) {
                  fVar9 = local_1ac;
                }
                pbVar6 = (byte *)((int)fVar24 + -1 + uVar20);
                piVar23 = local_48;
                do {
                  pbVar6 = pbVar6 + 1;
                  *piVar23 = (int)fVar9 * (uint)*pbVar6 + *piVar23;
                  piVar23 = piVar23 + 1;
                } while ((byte *)((int)fVar24 + 3 + uVar20) != pbVar6);
                local_1ac = (float)((int)local_1ac - (int)fVar19);
              }
              local_1ac = (float)-(int)local_1ac;
              local_1c0 = local_48;
              do {
                uVar1 = __aeabi_uidiv(*local_1c0,iVar2);
                puVar14 = puVar13 + 1;
                *puVar13 = uVar1;
                puVar13 = puVar14;
                local_1c0 = local_1c0 + 1;
              } while (local_1c8 != puVar14);
              local_1a8 = (float)((int)local_1a8 + 1);
              puVar13 = local_1c8;
            } while (fVar19 != local_1a8);
            local_1b8 = local_1b8 + iVar3;
            local_1cc = (float)((int)local_1cc + 1);
            if ((uint)fVar21 <= (uint)local_1cc) break;
            uVar4 = 0;
          }
          FUN_41b09288(param_1 + 9);
          iVar3 = png_get_x_pixels_per_meter(fVar10,fVar18);
          iVar3 = __aeabi_uidiv((int)fVar19 * iVar3,iVar2);
          QImage::setDotsPerMeterX(param_2,iVar3);
          iVar3 = png_get_y_pixels_per_meter(fVar10,fVar18);
          iVar3 = __aeabi_uidiv((int)fVar21 * iVar3,iVar15);
          QImage::setDotsPerMeterY(param_2,iVar3);
          if (local_11c == 0) {
            uVar11 = __aeabi_uidiv((int)fVar19 * local_12c,iVar2);
            uStack_ac = __aeabi_uidiv((int)fVar21 * local_128,iVar15);
            local_b0 = uVar11;
            QImage::setOffset(param_2,(QPoint *)&local_b0);
          }
        }
      }
      param_1[0xd] = 2.8026e-45;
      png_read_end(param_1[6],param_1[8]);
      FUN_41b07ce2(param_1,param_1[8]);
      iVar2 = 0;
      while( true ) {
        fVar10 = param_1[5];
        iVar15 = *(int *)((int)fVar10 + 8);
        if ((*(int *)((int)fVar10 + 0xc) - iVar15) + -1 <= iVar2) break;
        iVar3 = iVar2 + 1;
        iVar16 = iVar15 + iVar2;
        iVar2 = iVar2 + 2;
        QImage::setText(param_2,(QString *)((int)fVar10 + 0x10 + iVar16 * 4),
                        (QString *)((int)fVar10 + 0x10 + (iVar3 + iVar15) * 4));
      }
      png_destroy_read_struct(param_1 + 6,param_1 + 7,param_1 + 8);
      param_1[6] = 0.0;
      FUN_41b09288(param_1 + 9);
      param_1[0xd] = 0.0;
      if ((-1 < (int)param_1[3]) && (-1 < (int)param_1[4])) {
        QImage::size();
        iVar2 = FUN_41b09270(auStack_108,param_1 + 3);
        if (iVar2 != 0) {
          QImage::scaled(aQStack_a8,param_2,param_1 + 3,0);
          uVar11 = *(undefined4 *)(param_2 + 0xc);
          *(undefined4 *)(param_2 + 0xc) = local_9c;
          local_9c = uVar11;
          QImage::~QImage(aQStack_a8);
          return iVar2;
        }
      }
      return 1;
    }
  }
  png_destroy_read_struct(param_1 + 6,param_1 + 7,param_1 + 8);
  param_1[6] = 0.0;
  FUN_41b09288(param_1 + 9);
LAB_41b07f90:
  param_1[0xd] = 4.2039e-45;
  return 0;
}
