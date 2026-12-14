// 功能：实现 glyphRuns：处理相关业务逻辑；调用 QTextLine::glyphRuns、FUN_41b22946、textStart、textLength、QTextCharFormat::QTextCharFormat，操作全局量 LAB_41b2097a、LAB_41b209f2，根据条件分支处理，包含循环遍历。
// 名称：glyphRuns
// 地址：0x41b208c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTextLine::glyphRuns(int, int) const */

int QTextLine::glyphRuns(int param_1,int param_2)

{
  ushort uVar1;
  QFontPrivate *pQVar2;
  int iVar3;
  undefined4 uVar4;
  QScriptItem *pQVar5;
  int *piVar6;
  uint uVar7;
  int in_r2;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  QFontPrivate **ppQVar12;
  int in_r3;
  uint uVar13;
  int iVar14;
  uint uVar15;
  QGlyphRun *this;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  float fVar24;
  uint *puVar25;
  int local_64c;
  QFontPrivate *local_620;
  int iStack_61c;
  int iStack_618;
  int iStack_614;
  undefined4 local_610;
  int iStack_60c;
  undefined4 *local_608;
  uint local_604 [4];
  QGlyphRun aQStack_5f4 [4];
  float local_5f0;
  float local_5ec;
  QFontPrivate *local_5e8;
  undefined4 local_5e4;
  int local_5e0;
  int local_5dc;
  QTextCharFormat aQStack_5d8 [8];
  QFontPrivate *local_5d0;
  int local_5cc;
  int local_5c8;
  int iStack_5c4;
  undefined4 local_5c0;
  int local_5bc;
  QFontPrivate *local_5b8;
  undefined4 local_5b4;
  int local_5b0;
  int local_5a4;
  undefined1 auStack_5a0 [4];
  undefined4 local_59c;
  int local_57c;
  int local_578;
  int local_564;
  int local_560;
  undefined1 auStack_558 [1040];
  undefined1 auStack_148 [284];

  iVar3 = FUN_41b22946(*(undefined4 *)(param_2 + 4),*(undefined4 *)param_2);
  if ((*(uint *)(iVar3 + 0x28) & 0xfffffff) != 0) {
    if (in_r2 < 0) {
      in_r2 = textStart();
    }
    local_64c = in_r3;
    if (in_r3 < 0) {
      local_64c = textLength((QTextLine *)param_2);
    }
    if (local_64c != 0) {
      QTextCharFormat::QTextCharFormat(aQStack_5d8);
      local_5dc = local_64c;
      local_5b8 = (QFontPrivate *)0x0;
      local_5b4 = 0;
      local_5e0 = in_r2;
      FUN_41b1d0a0(auStack_5a0,*(undefined4 *)(param_2 + 4),*(undefined4 *)param_2,&local_5b8,
                   &local_5e0);
      fVar24 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x10),(byte)(in_fpscr >> 0x16) & 3
                                         );
      uVar4 = FUN_41b227b8(iVar3);
      local_608 = &QListData::shared_null;
      fVar22 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      fVar22 = fVar24 * 0.015625 + fVar22 * 0.015625;
LAB_41b2097a:
      do {
        if (local_57c + -1 <= local_578) {
          *(undefined4 **)param_1 = local_608;
          local_608 = &QListData::shared_null;
          FUN_41b22892();
          FUN_41b2287c(auStack_148);
          FUN_41b22866(auStack_558);
          QTextFormat::~QTextFormat((QTextFormat *)aQStack_5d8);
          return param_1;
        }
        pQVar5 = (QScriptItem *)FUN_41b1a49a(auStack_5a0);
      } while (0xbf < (byte)pQVar5[5]);
      local_5f0 = (float)VectorSignedToFloat(local_59c,(byte)(in_fpscr >> 0x16) & 3);
      local_5f0 = local_5f0 * 0.015625;
      local_5ec = fVar22;
      if ((-1 < in_r2) && (-1 < local_64c)) goto code_r0x41b209ba;
      goto LAB_41b209f2;
    }
  }
  *(undefined4 **)param_1 = &QListData::shared_null;
  return param_1;
code_r0x41b209ba:
  piVar6 = *(int **)(*(int *)(param_2 + 4) + 0x5c);
  iVar3 = *piVar6;
  if (pQVar5 + 0x1c < (QScriptItem *)(iVar3 + *(int *)(iVar3 + 4) * 0x1c + *(int *)(iVar3 + 0xc))) {
    iVar3 = *(int *)(pQVar5 + 0x1c);
  }
  else {
    iVar3 = *(int *)(piVar6[0xd] + 4);
  }
  if ((((iVar3 <= in_r2) || (local_64c + in_r2 <= *(int *)pQVar5)) ||
      (local_64c + in_r2 <= local_564)) || (local_560 <= in_r2)) goto LAB_41b2097a;
LAB_41b209f2:
  QFont::QFont((QFont *)&local_5e8);
  local_604[0] = 0;
  if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 4) + 0x54) << 0x19)) {
    QTextEngine::font((QScriptItem *)&local_5b8);
    uVar4 = local_5b4;
    pQVar2 = local_5b8;
    local_5b8 = local_5e8;
    local_5e8 = pQVar2;
    local_5b4 = local_5e4;
    local_5e4 = uVar4;
    QFont::~QFont((QFont *)&local_5b8);
    iVar3 = QFont::overline((QFont *)&local_5e8);
    if (iVar3 != 0) {
      local_604[0] = local_604[0] | 1;
    }
    iVar3 = QFont::underline((QFont *)&local_5e8);
    if (iVar3 != 0) {
      local_604[0] = local_604[0] | 2;
    }
    iVar3 = QFont::strikeOut((QFont *)&local_5e8);
    if (iVar3 != 0) {
      local_604[0] = local_604[0] | 4;
    }
  }
  iVar3 = local_560;
  uVar13 = (uint)*(ushort *)(pQVar5 + 4);
  bVar20 = -1 < (int)(uVar13 << 0x18);
  uVar8 = (uVar13 & 0xff) >> 7;
  if (bVar20) {
  }
  else {
    uVar8 = 1;
    uVar13 = local_604[0];
  }
  iVar9 = *(int *)pQVar5;
  if (!bVar20) {
    local_604[0] = uVar13 | 8;
  }
  if (local_564 < in_r2) {
    iVar14 = in_r2 - iVar9;
  }
  else {
    iVar14 = local_564 - iVar9;
  }
  iVar18 = *(int *)pQVar5;
  if (local_560 < local_64c + in_r2) {
    iVar16 = local_560 + -1;
  }
  else {
    iVar16 = local_64c + in_r2 + -1;
  }
  iVar16 = iVar16 - iVar9;
  piVar6 = *(int **)(*(int *)(param_2 + 4) + 0x5c);
  iVar19 = piVar6[4] + iVar18 * 2;
  uVar13 = (uint)*(ushort *)(iVar19 + iVar14 * 2);
  iVar9 = *piVar6;
  if (pQVar5 + 0x1c < (QScriptItem *)(*(int *)(iVar9 + 4) * 0x1c + *(int *)(iVar9 + 0xc) + iVar9)) {
    iVar9 = *(int *)(pQVar5 + 0x1c);
  }
  else {
    iVar9 = *(int *)(piVar6[0xd] + 4);
  }
  if (iVar16 == iVar9 - iVar18) {
    uVar7 = *(ushort *)(pQVar5 + 6) - 1;
LAB_41b20af8:
    uVar1 = *(ushort *)(pQVar5 + 6);
  }
  else {
    uVar7 = (uint)*(ushort *)(iVar19 + iVar16 * 2);
    if ((iVar9 - iVar18) + -1 <= iVar16) goto LAB_41b20af8;
    uVar1 = *(ushort *)(iVar16 * 2 + iVar19 + 2);
  }
  uVar10 = (uint)uVar1;
  uVar11 = uVar10 - 1;
  if ((int)(uVar10 - 1) < (int)uVar7) {
    uVar11 = uVar7;
  }
  if (iVar14 < 1) {
    bVar20 = false;
  }
  else {
    bVar20 = *(ushort *)(iVar14 * 2 + iVar19 + -2) == uVar13;
  }
  iVar9 = local_564 - iVar18;
  uVar17 = (uint)*(ushort *)(iVar19 + iVar9 * 2);
  uVar7 = (uint)*(ushort *)(iVar19 + ((local_560 + -1) - iVar18) * 2);
  FUN_41b1e894(&local_5d0,piVar6,pQVar5);
  fVar24 = local_5f0;
  if ((iVar9 == iVar14) || (uVar8 != 0)) {
    if (((iVar3 - iVar18) + -1 == iVar16) || (uVar8 == 0)) goto LAB_41b20bcc;
    uVar15 = 0;
    while ((int)uVar11 < (int)uVar7) {
      iVar3 = uVar7 * 4;
      iVar9 = uVar7 * 4;
      uVar7 = uVar7 - 1;
      fVar23 = (float)VectorSignedToFloat(*(int *)(local_5c8 + iVar9) +
                                          (*(uint *)(iStack_5c4 + iVar3) >> 8),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar24 = fVar24 + fVar23 * 0.015625;
      uVar15 = uVar8;
    }
  }
  else {
    uVar15 = uVar8;
    while ((int)uVar17 < (int)uVar13) {
      iVar3 = uVar17 * 4;
      iVar9 = uVar17 * 4;
      uVar17 = uVar17 + 1;
      uVar15 = 1;
      fVar23 = (float)VectorSignedToFloat(*(int *)(local_5c8 + iVar9) +
                                          (*(uint *)(iStack_5c4 + iVar3) >> 8),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar24 = fVar24 + fVar23 * 0.015625;
    }
  }
  if (uVar15 != 0) {
    local_5f0 = fVar24;
  }
LAB_41b20bcc:
  ppQVar12 = &local_5d0;
  FUN_41b0f8b8(&local_620,ppQVar12,uVar13,(uVar11 - uVar13) + 1);
  local_5d0 = local_620;
  local_5cc = iStack_61c;
  local_5c8 = iStack_618;
  iStack_5c4 = iStack_614;
  local_604[2] = 0;
  local_5c0 = local_610;
  local_5bc = iStack_60c;
  local_604[1] = 0;
  FUN_41b19e02(auStack_5a0,local_604 + 1,local_604 + 2);
  if (0 < local_5bc) {
    if (((int)((uint)*(byte *)(*(int *)(param_2 + 4) + 0x54) << 0x19) < 0) &&
       (iVar3 = QRawFont::isValid((QRawFont *)(*(int *)(param_2 + 4) + 0x24)), iVar3 != 0)) {
      iVar3 = QTextEngine::fontEngine
                        (*(QTextEngine **)(param_2 + 4),pQVar5,(QFixed *)0x0,(QFixed *)0x0,
                         (QFixed *)0x0);
    }
    else {
      iVar3 = QFontPrivate::engineForScript(local_5e8,(byte)pQVar5[4] & 0x7f);
    }
    if (*(int *)(iVar3 + 4) == 1) {
      if (uVar8 == 0) {
        iVar14 = 0;
        iVar9 = 0;
      }
      else {
        iVar14 = (local_5bc + -1) * 4;
        iVar9 = local_5bc;
      }
      uVar13 = *(uint *)(local_5cc + iVar14);
      iVar14 = iVar9;
      while( true ) {
        uVar7 = uVar13 >> 0x18;
        if (uVar8 == 0) {
          iVar18 = local_5bc - iVar14;
          bVar21 = local_5bc == iVar14;
        }
        else {
          bVar21 = iVar9 == 0;
          iVar18 = iVar9;
        }
        if (bVar21 || iVar18 < 0 != (uVar8 == 0 && SBORROW4(local_5bc,iVar14))) break;
        if (uVar8 == 0) {
          iVar18 = iVar14 << 2;
        }
        else {
          iVar18 = (iVar9 + -1) * 4;
        }
        uVar13 = *(uint *)(local_5cc + iVar18);
        if (uVar7 == uVar13 >> 0x18) {
        }
        else {
          FUN_41b0f8b8(&local_5b8,&local_5d0,iVar9,iVar14 - iVar9);
          FUN_41b2283e(iVar3,uVar7);
          local_604[3] = local_604[0];
          if ((iVar9 == 0) && (bVar20)) {
            local_604[3] = local_604[0] | 0x10;
          }
          FUN_41b2062c(aQStack_5f4,
                       *(undefined4 *)
                        (*(int *)(iVar3 + 0x88) + uVar7 * 4 + *(int *)(*(int *)(iVar3 + 0x88) + 0xc)
                        ),&local_5b8,&local_5f0,local_604 + 3,local_604 + 1,local_604 + 2);
          FUN_41b22d38(&local_608,aQStack_5f4);
          QGlyphRun::~QGlyphRun(aQStack_5f4);
          bVar21 = false;
          iVar18 = 0;
          fVar24 = local_5f0;
          while (iVar18 < local_5a4) {
            iVar16 = iVar18 * 4;
            iVar18 = iVar18 + 1;
            bVar21 = true;
            fVar23 = (float)VectorSignedToFloat(*(undefined4 *)(local_5b0 + iVar16),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar24 = fVar24 + fVar23 * 0.015625;
          }
          if (bVar21) {
            local_5f0 = fVar24;
          }
          if (uVar8 == 0) {
            iVar9 = iVar14;
          }
          iVar14 = iVar9;
        }
        if (uVar8 == 0) {
          iVar14 = iVar14 + 1;
        }
        else {
          iVar9 = iVar9 + -1;
        }
      }
      ppQVar12 = &local_5b8;
      FUN_41b0f8b8(ppQVar12,&local_5d0,iVar9,iVar14 - iVar9);
      FUN_41b2283e(iVar3,uVar7);
      puVar25 = local_604 + 3;
      local_604[3] = local_604[0];
      if (((iVar9 == 0) && (bVar20)) || (uVar10 == uVar11)) {
        local_604[3] = local_604[0] | 0x10;
      }
      this = aQStack_5f4;
      iVar3 = *(int *)(*(int *)(iVar3 + 0x88) + uVar7 * 4 + *(int *)(*(int *)(iVar3 + 0x88) + 0xc));
    }
    else {
      puVar25 = local_604;
      if ((bVar20) || (uVar10 == uVar11)) {
        local_604[0] = local_604[0] | 0x10;
      }
      this = (QGlyphRun *)&local_5b8;
    }
    FUN_41b2062c(this,iVar3,ppQVar12,&local_5f0,puVar25,local_604 + 1,local_604 + 2);
    iVar3 = QGlyphRun::isEmpty(this);
    if (iVar3 == 0) {
      FUN_41b22d38(&local_608,this);
    }
    QGlyphRun::~QGlyphRun(this);
  }
  QFont::~QFont((QFont *)&local_5e8);
  goto LAB_41b2097a;
}
