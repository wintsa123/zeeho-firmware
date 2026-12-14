// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 NAN、QTextOption::tabArray、FUN_41b27d38、QPainter::layoutDirection、QFontMetricsF::QFontMetricsF，操作全局量 LAB_41b8a2de、LAB_41b8a3f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b8a270
// 地址：0x41b8a270
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_41b8a270(QFont *param_1,float *param_2,uint param_3,QTextOption *param_4,int *param_5,
                 float *param_6,int param_7,int param_8,int param_9,QPainter *param_10)

{
  uint uVar1;
  short sVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  QStackTextEngine *pQVar6;
  Data *pDVar7;
  undefined1 *__src;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  bool bVar11;
  short *psVar12;
  Data *pDVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  Data *pDVar19;
  short *psVar20;
  bool bVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  short *local_2a08;
  int local_2a04;
  uint local_2a00;
  int local_29fc;
  int local_29ec;
  QFontMetricsF aQStack_29b8 [4];
  int local_29b4;
  int local_29b0;
  QStackTextEngine *local_29ac;
  int local_29a8 [2];
  float local_29a0;
  float local_299c;
  float local_2998;
  float local_2994;
  float local_2990;
  float local_298c;
  Data *local_2988;
  float local_2984;
  float local_2980;
  float local_297c;
  int local_2978;
  int local_2974;
  undefined1 *local_2970;
  undefined1 auStack_2968 [128];
  int *local_28e8;
  int local_28e4;
  QTextOption local_28b8;
  byte local_28b7;
  float local_28ac;
  byte local_2894;
  LayoutData aLStack_2878 [10300];

  if (param_4 != (QTextOption *)0x0) {
    param_3 = param_3 | (byte)*param_4;
    if (((byte)param_4[1] & 0xf) != 0) {
      param_3 = param_3 | 0x1000;
    }
    uVar14 = in_fpscr & 0xfffffff | (uint)(*(float *)(param_4 + 0xc) < 0.0) << 0x1f;
    in_fpscr = uVar14 | (uint)NAN(*(float *)(param_4 + 0xc)) << 0x1c;
    if ((byte)(uVar14 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
      QTextOption::tabArray();
      iVar17 = local_28e8[2];
      iVar15 = local_28e8[3];
      FUN_41b27d38(&local_28e8);
      if (iVar15 == iVar17) goto LAB_41b8a2de;
    }
    param_3 = param_3 | 0x400;
  }
LAB_41b8a2de:
  local_2998 = *param_2;
  local_2994 = param_2[1];
  local_2990 = param_2[2];
  local_298c = param_2[3];
  if ((int)(param_3 << 0xe) < 0) {
    local_2a00 = 0;
  }
  else if ((int)(param_3 << 0xd) < 0) {
    local_2a00 = 1;
  }
  else if (param_4 == (QTextOption *)0x0) {
    if (param_10 == (QPainter *)0x0) {
      local_2a00 = 0;
    }
    else {
      local_2a00 = QPainter::layoutDirection(param_10);
    }
  }
  else {
    local_2a00 = ((byte)param_4[1] & 0x7f) >> 5;
  }
  uVar14 = param_3;
  if ((param_3 & 0x1f) == 0) {
    uVar14 = param_3 | 1;
  }
  if ((-1 < (int)(uVar14 << 0x1b)) && ((uVar14 & 3) != 0)) {
    if (local_2a00 == 1) {
      uVar14 = uVar14 ^ 3;
    }
    uVar14 = uVar14 | 0x10;
  }
  bVar21 = false;
  if ((uVar14 & 0x400) != 0) {
    if (((int)(uVar14 << 0x1f) < 0) && (local_2a00 != 1)) {
      bVar21 = true;
    }
    else {
      bVar21 = false;
      if ((uVar14 & 2) != 0) {
        bVar21 = local_2a00 == 1;
      }
    }
  }
  if (param_10 == (QPainter *)0x0) {
    uVar14 = uVar14 | 0x4000;
  }
  local_2974 = 1;
  local_2970 = auStack_2968;
  local_2978 = 0x20;
  QFontMetricsF::QFontMetricsF(aQStack_29b8,param_1);
  iVar15 = 0;
  local_29b4 = *param_5;
  FUN_41ad6a76();
  local_29fc = 0;
  local_29ec = 0;
  do {
    local_2a04 = iVar15;
    while( true ) {
      __src = local_2970;
      iVar17 = local_2974;
      if (*(int *)(local_29b4 + 4) <= local_2a04) break;
      sVar2 = *(short *)(local_29b4 + local_2a04 * 2 + *(int *)(local_29b4 + 0xc));
      if (sVar2 == 0xd) {
LAB_41b8a3f4:
        uVar9 = 0x20;
LAB_41b8a428:
        local_28e4 = local_2a04;
        local_28e8 = &local_29b4;
        FUN_41b074ba((QStackTextEngine *)&local_28e8,uVar9);
      }
      else {
        if ((param_3 & 0x100) == 0) {
          if (sVar2 != 10) goto LAB_41b8a436;
          uVar9 = 0x2028;
          goto LAB_41b8a428;
        }
        if (sVar2 == 10) goto LAB_41b8a3f4;
LAB_41b8a436:
        if (sVar2 == 0x26) {
          local_29ec = local_29ec + 1;
        }
        else if (sVar2 == 9) {
          if (!bVar21) goto LAB_41b8a3f4;
          if (param_7 == 0 && param_9 == 0) {
            fVar22 = (float)QFontMetricsF::width(aQStack_29b8,0x78);
            param_7 = FUN_41ad8038(fVar22 * 8.0);
          }
        }
        else if (sVar2 == 0x9c) {
          bVar11 = true;
          goto LAB_41b8a486;
        }
      }
      local_2a04 = local_2a04 + 1;
    }
    bVar11 = false;
LAB_41b8a486:
    iVar18 = local_2a04 - iVar15;
    if (((param_3 & 0x8800) != 0) && (local_29ec != 0)) {
      iVar16 = local_29ec + 1;
      if (local_2978 < iVar16) {
        if (iVar16 < 0x21) {
          local_2970 = auStack_2968;
          local_2978 = 0x20;
        }
        else {
          local_2970 = malloc(iVar16 * 4);
          local_2978 = iVar16;
        }
        if (iVar16 <= iVar17) {
          iVar17 = iVar16;
        }
        local_2974 = 0;
        memcpy(local_2970,__src,iVar17 << 2);
        if ((__src != auStack_2968) && (__src != local_2970)) {
          free(__src);
        }
      }
      local_2974 = iVar16;
      FUN_41b172fc(&local_29b4);
      psVar12 = (short *)(local_29b4 + *(int *)(local_29b4 + 0xc) + iVar15 * 2);
      local_2a08 = psVar12;
      for (; iVar18 != 0; iVar18 = iVar18 + -1) {
        psVar20 = psVar12 + 1;
        if (*psVar12 == 0x26) {
          iVar18 = iVar18 + -1;
          if (iVar18 == 0) break;
          if ((psVar12[1] != 0x26) && ((param_3 & 0x8000) == 0)) {
            FUN_41b172fc(&local_29b4);
            *(int *)(local_2970 + local_29fc * 4) =
                 ((int)local_2a08 - (*(int *)(local_29b4 + 0xc) + local_29b4) >> 1) - iVar15;
            local_29fc = local_29fc + 1;
          }
        }
        else {
          psVar20 = psVar12;
        }
        psVar12 = psVar20 + 1;
        *local_2a08 = *psVar20;
        local_2a08 = local_2a08 + 1;
      }
    }
    if ((uVar14 & 0x4000) != 0) {
      local_29fc = 0;
    }
    *(undefined4 *)(local_2970 + local_29fc * 4) = 0xffffffff;
    QString::mid((int)&local_29b0,(int)&local_29b4);
    QStackTextEngine::QStackTextEngine
              ((QStackTextEngine *)&local_28e8,(QString *)&local_29b0,param_1);
    if (param_4 != (QTextOption *)0x0) {
      QTextOption::operator=(&local_28b8,param_4);
    }
    in_fpscr = in_fpscr & 0xfffffff;
    if ((local_28ac < 0.0) && (0 < param_7)) {
      local_28ac = (float)VectorSignedToFloat(param_7,(byte)(in_fpscr >> 0x16) & 3);
    }
    QTextOption::tabs();
    if (*(int *)(local_2988 + 0xc) == *(int *)(local_2988 + 8)) {
      bVar5 = false;
      if (param_8 != 0) {
        bVar5 = true;
      }
    }
    else {
      bVar5 = false;
    }
    iVar15 = FUN_41ad6ab4();
    pDVar7 = local_2988;
    if (iVar15 == 0) {
      pDVar13 = local_2988 + *(int *)(local_2988 + 8) * 4 + 0x10;
      pDVar19 = local_2988 + *(int *)(local_2988 + 0xc) * 4 + 0x10;
      while (pDVar13 != pDVar19) {
        pDVar19 = pDVar19 + -4;
        if (*(void **)pDVar19 != (void *)0x0) {
          operator_delete(*(void **)pDVar19);
        }
      }
      QListData::dispose(pDVar7);
    }
    if (bVar5) {
      local_2988 = (Data *)&QListData::shared_null;
      for (iVar15 = 0; iVar15 < param_9; iVar15 = iVar15 + 1) {
        uVar9 = VectorSignedToFloat(*(undefined4 *)(param_8 + iVar15 * 4),
                                    (byte)(in_fpscr >> 0x16) & 3);
        if (*(uint *)local_2988 < 2) {
          puVar8 = (undefined4 *)QListData::append();
          *puVar8 = uVar9;
        }
        else {
          puVar8 = (undefined4 *)FUN_41b27d4e((QList *)&local_2988,0x7fffffff,1);
          *puVar8 = uVar9;
        }
      }
      QTextOption::setTabArray(&local_28b8,(QList *)&local_2988);
      FUN_41b27d38((QList *)&local_2988);
    }
    bVar4 = (byte)((local_2a00 & 3) << 5);
    bVar3 = local_28b7 & 0x9f | bVar4;
    if ((uVar14 & 8) == 0) {
      local_28b8 = (QTextOption)0x1;
    }
    else {
      local_28b8 = (QTextOption)0x8;
    }
    if ((param_4 == (QTextOption *)0x0) && ((int)(uVar14 << 0x12) < 0)) {
      bVar3 = local_28b7 & 0x90 | bVar4 | 3;
    }
    local_28b7 = bVar3;
    fVar22 = 0.0;
    if ((uVar14 & 0x10000) != 0) {
      local_2894 = local_2894 | 8;
    }
    local_29ac = (QStackTextEngine *)&local_28e8;
    QTextLayout::setCacheEnabled((QTextLayout *)&local_29ac,true);
    *(undefined1 **)(local_29ac + 0x58) = local_2970;
    if (*(int *)(local_29b0 + 4) == 0) {
      fVar23 = (float)QFontMetricsF::height(aQStack_29b8);
      uVar14 = uVar14 | 0x4000;
    }
    else {
      if ((param_3 & 0x3000) == 0 && (uVar14 & 0x10000) == 0) {
        fVar26 = 16777216.0;
LAB_41b8a89a:
      }
      else {
        uVar10 = in_fpscr & 0xfffffff | (uint)(local_2990 < 0.0) << 0x1f |
                 (uint)(local_2990 == 0.0) << 0x1e;
        in_fpscr = uVar10 | (uint)NAN(local_2990) << 0x1c;
        bVar3 = (byte)(uVar10 >> 0x18);
        fVar26 = local_2990;
        if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar26 = fVar22;
        }
        if ((param_3 & 0x3000) == 0) goto LAB_41b8a89a;
      }
      local_29ac[0x54] = (QStackTextEngine)((byte)local_29ac[0x54] & 0xfe | (uVar14 & 0x4000) != 0);
      QTextLayout::beginLayout((QTextLayout *)&local_29ac);
      fVar24 = (float)QFontMetricsF::leading(aQStack_29b8);
      fVar22 = 0.0;
      fVar23 = -fVar24;
      do {
        QTextLayout::createLine();
        if (local_299c == 0.0) break;
        QTextLine::setLineWidth((QTextLine *)&local_29a0,fVar26);
        fVar23 = ceilf(fVar23 + fVar24);
        local_2988 = (Data *)0x0;
        fVar23 = (float)VectorSignedToFloat((int)fVar23,(byte)(in_fpscr >> 0x16) & 3);
        local_2984 = fVar23;
        QTextLine::setPosition((QTextLine *)&local_29a0,(QPointF *)&local_2988);
        fVar25 = local_29a0;
        pQVar6 = local_29ac;
        FUN_41b8f1d8();
        iVar15 = *(int *)pQVar6;
        iVar18 = (int)fVar25 * 0x2c + *(int *)(iVar15 + 0xc);
        iVar17 = iVar15 + iVar18;
        if (*(char *)(iVar17 + 0x2b) < '\0') {
          uVar10 = *(uint *)(iVar17 + 8) & ~((int)*(uint *)(iVar17 + 8) >> 0x1f);
        }
        else {
          uVar10 = 0;
        }
        fVar25 = (float)VectorSignedToFloat(*(int *)(iVar17 + 4) + *(int *)(iVar15 + iVar18) +
                                            uVar10,(byte)(in_fpscr >> 0x16) & 3);
        fVar23 = fVar23 + fVar25 * 0.015625;
        fVar25 = (float)QTextLine::naturalTextWidth();
        uVar10 = in_fpscr & 0xfffffff;
        uVar1 = uVar10 | (uint)(fVar25 < fVar22) << 0x1f | (uint)(fVar25 == fVar22) << 0x1e;
        in_fpscr = uVar1 | (uint)(NAN(fVar25) || NAN(fVar22)) << 0x1c;
        bVar3 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar22 = fVar25;
        }
      } while ((((param_3 & 0x200) != 0) || (param_6 != (float *)0x0)) ||
              (uVar10 = uVar10 | (uint)(fVar23 < local_298c) << 0x1f,
              in_fpscr = uVar10 | (uint)(NAN(fVar23) || NAN(local_298c)) << 0x1c,
              (byte)(uVar10 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)));
      QTextLayout::endLayout();
    }
    if ((int)(uVar14 << 0x19) < 0) {
      fVar26 = local_298c - fVar23;
    }
    else if ((int)(uVar14 << 0x18) < 0) {
      fVar26 = (local_298c - fVar23) * 0.5;
    }
    else {
      fVar26 = 0.0;
    }
    if ((uVar14 & 2) == 0) {
      if ((int)(uVar14 << 0x1d) < 0) {
        fVar24 = (local_2990 - fVar22) * 0.5;
      }
      else {
        fVar24 = 0.0;
      }
    }
    else {
      fVar24 = local_2990 - fVar22;
    }
    local_2988 = (Data *)(fVar24 + local_2998);
    local_2984 = fVar26 + local_2994;
    local_2980 = fVar22;
    local_297c = fVar23;
    if (((!bVar11) || ((int)(uVar14 << 0xc) < 0)) ||
       (iVar15 = QRectF::contains((QRectF *)&local_2998), iVar15 != 0)) {
      if (param_6 != (float *)0x0) {
        *param_6 = (float)local_2988;
        param_6[1] = local_2984;
        param_6[2] = local_2980;
        param_6[3] = local_297c;
      }
      if ((uVar14 & 0x4000) == 0) {
        if (((param_3 & 0x200) == 0) &&
           (iVar15 = QRectF::contains((QRectF *)&local_2998), iVar15 == 0)) {
          QPainter::save(param_10);
          QPainter::setClipRect(param_10,(QRectF *)&local_2998,2,&param_10);
          bVar21 = true;
        }
        else {
          bVar21 = false;
        }
        for (iVar15 = 0; iVar17 = QTextLayout::lineCount((QTextLayout *)&local_29ac),
            iVar15 < iVar17; iVar15 = iVar15 + 1) {
          QTextLayout::lineAt((int)local_29a8);
          pQVar6 = local_29ac;
          *(byte *)(local_29ac + 0x54) = (byte)*(QTextEngine *)(local_29ac + 0x54) | 0x20;
          fVar22 = (float)QTextLine::horizontalAdvance();
          iVar17 = local_29a8[0];
          if ((uVar14 & 2) == 0) {
            if ((int)(uVar14 << 0x1d) < 0) {
              fVar22 = (local_2990 - fVar22) * 0.5;
            }
            else {
              fVar22 = 0.0;
            }
          }
          else {
            fVar22 = local_2990 - fVar22;
            FUN_41b8f1d8(pQVar6);
            uVar9 = QTextEngine::leadingSpaceWidth
                              ((QTextEngine *)pQVar6,
                               (QScriptLine *)
                               (*(int *)pQVar6 + iVar17 * 0x2c + *(int *)(*(int *)pQVar6 + 0xc)));
            fVar23 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            fVar22 = fVar22 - fVar23 * 0.015625;
          }
          local_29a0 = fVar22 + local_2998;
          local_299c = fVar26 + local_2994;
          QTextLine::draw((QTextLine *)local_29a8,param_10,(QPointF *)&local_29a0,(FormatRange *)0x0
                         );
          QTextEngine::drawDecorations((QPainter *)pQVar6);
        }
        if (bVar21) {
          QPainter::restore(param_10);
        }
      }
      QTextLayout::~QTextLayout((QTextLayout *)&local_29ac);
      QTextEngine::LayoutData::~LayoutData(aLStack_2878);
      QTextEngine::~QTextEngine((QTextEngine *)&local_28e8);
      FUN_41ad6ade((QString *)&local_29b0);
      FUN_41ad6ade(&local_29b4);
      QFontMetricsF::~QFontMetricsF(aQStack_29b8);
      if (local_2970 != auStack_2968) {
        free(local_2970);
      }
      return;
    }
    iVar15 = local_2a04 + 1;
    QTextLayout::~QTextLayout((QTextLayout *)&local_29ac);
    QTextEngine::LayoutData::~LayoutData(aLStack_2878);
    QTextEngine::~QTextEngine((QTextEngine *)&local_28e8);
    FUN_41ad6ade((QString *)&local_29b0);
  } while( true );
}
