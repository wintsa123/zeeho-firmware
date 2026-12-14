// 功能：实现 xToCursor：处理相关业务逻辑；调用 QTextLine::xToCursor、FUN_41b22946、QTextEngine::itemize、textLength、QTextEngine::findItem，操作全局量 LAB_41b2241c、LAB_41b22448，根据条件分支处理，包含循环遍历。
// 名称：xToCursor
// 地址：0x41b22162
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTextLine::xToCursor(float, QTextLine::CursorPosition) const */

int __thiscall QTextLine::xToCursor(undefined4 param_1,QTextLine *this,int param_3)

{
  ushort uVar1;
  QScriptLine *pQVar2;
  QTextEngine *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  size_t __size;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  uint uVar21;
  int local_5b0;
  int local_5a8;
  int local_5a4;
  uint *local_570;
  int local_56c;
  undefined1 auStack_568 [16];
  int local_558;
  size_t local_550;
  size_t local_54c;
  uchar *local_548;
  uchar auStack_540 [256];
  undefined1 auStack_440 [8];
  int *local_438;

  pQVar2 = (QScriptLine *)FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  iVar11 = *(int *)this;
  pQVar3 = *(QTextEngine **)(this + 4);
  iVar16 = *(int *)(*(int *)pQVar3 + 4);
  if (*(int *)(pQVar3 + 0x5c) == 0) {
    QTextEngine::itemize(pQVar3);
  }
  iVar4 = textLength(this);
  if (iVar4 == 0) {
    return *(int *)(pQVar2 + 0x20);
  }
  iVar5 = QTextEngine::findItem(*(QTextEngine **)(this + 4),*(int *)(pQVar2 + 0x20));
  iVar6 = QTextEngine::findItem(*(QTextEngine **)(this + 4),*(int *)(pQVar2 + 0x20) + iVar4 + -1);
  if ((iVar5 < 0) || (iVar6 < iVar5)) {
    return 0;
  }
  iVar6 = iVar6 - iVar5;
  __size = iVar6 + 1;
  iVar12 = *(int *)(pQVar2 + 0xc);
  iVar7 = QTextEngine::alignLine(*(QTextEngine **)(this + 4),pQVar2);
  FUN_41b228a8(auStack_440,__size);
  local_54c = __size;
  if ((int)__size < 0x101) {
    local_548 = auStack_540;
    local_550 = 0x100;
  }
  else {
    local_548 = malloc(__size);
    local_550 = __size;
  }
  iVar19 = 0;
  do {
    iVar8 = FUN_41b1dfc0(*(undefined4 *)(*(int *)(this + 4) + 0x5c),iVar5 + iVar19);
    local_548[iVar19] = (uchar)((*(ushort *)(iVar8 + 4) & 0x1fff) >> 7);
    iVar19 = iVar19 + 1;
  } while (iVar19 != iVar6 + 1);
  iVar19 = VectorFloatToSignedFixed(param_1,0x20,6);
  iVar7 = (iVar19 - iVar12) - iVar7;
  QTextEngine::bidiReorder(__size,local_548,local_438);
  pQVar3 = *(QTextEngine **)(this + 4);
  if (0 < iVar7) {
    if ((iVar7 < *(int *)(pQVar2 + 0x18)) ||
       (((int)((uint)(byte)pQVar2[0x2b] << 0x1b) < 0 && (iVar7 < *(int *)(pQVar2 + 0x14))))) {
      iVar12 = FUN_41b22822(pQVar3);
      iVar19 = QTextEngine::isRightToLeft(pQVar3);
      QTextEngine::shapeLine(*(QTextEngine **)(this + 4),pQVar2);
      local_570 = &QArrayData::shared_null;
      if ((iVar12 != 0) && (iVar19 != 0)) {
        QTextEngine::insertionPointsForLine
                  (*(QTextEngine **)(this + 4),iVar11,(QVector *)&local_570);
      }
      iVar16 = iVar16 + -1;
      iVar8 = 0;
      local_5a8 = 0;
      local_5b0 = 0;
      do {
        iVar14 = local_438[local_5a8];
        piVar9 = (int *)FUN_41b1dfc0(*(undefined4 *)(*(int *)(this + 4) + 0x5c),iVar14 + iVar5);
        iVar10 = FUN_41b2120a(*(int *)(this + 4) + 0x5c,iVar14 + iVar5);
        iVar15 = *piVar9;
        uVar13 = *(int *)(pQVar2 + 0x20) - iVar15;
        iVar17 = (*(int *)(pQVar2 + 0x20) + iVar4) - iVar15;
        iVar14 = iVar10;
        if (iVar17 <= iVar10) {
          iVar14 = iVar17;
        }
        iVar15 = *(int *)(*(int *)(*(int *)(this + 4) + 0x5c) + 0x10) + iVar15 * 2;
        uVar13 = (uint)*(ushort *)(iVar15 + (uVar13 & ~((int)uVar13 >> 0x1f)) * 2);
        if (iVar17 < iVar10) {
          uVar1 = *(ushort *)(iVar15 + iVar14 * 2);
        }
        else {
          uVar1 = *(ushort *)((int)piVar9 + 6);
        }
        FUN_41b1e894(auStack_568,*(int *)(*(int *)(this + 4) + 0x5c),piVar9);
        uVar18 = uVar1 - 1;
        if (*(byte *)((int)piVar9 + 5) < 0xc0) {
          iVar10 = 0;
          for (uVar21 = uVar13; (int)uVar21 <= (int)uVar18; uVar21 = uVar21 + 1) {
            iVar15 = FUN_41b1d8d4(auStack_568,uVar21);
            iVar10 = iVar10 + iVar15;
          }
        }
        else {
          iVar10 = piVar9[5];
        }
        iVar15 = iVar10 + iVar8;
        if (iVar7 <= iVar15) {
          if (0xbf < *(byte *)((int)piVar9 + 5)) {
            iVar11 = *piVar9;
            if ((param_3 != 1) &&
               ((uint)(iVar7 - iVar8 < iVar10 / 2) ==
                -((int)((uint)*(ushort *)(piVar9 + 1) << 0x18) >> 0x1f))) {
              iVar11 = iVar11 + 1;
            }
            goto LAB_41b2241c;
          }
          local_5a4 = 0;
          if (param_3 == 1) {
            uVar21 = uVar13;
            if ((int)((uint)*(ushort *)(piVar9 + 1) << 0x18) < 0) {
              goto LAB_41b22448;
            }
            goto LAB_41b22474;
          }
          if ((int)((uint)*(ushort *)(piVar9 + 1) << 0x18) < 0) {
            if (((iVar12 == 0) || (iVar19 != 0)) || ((iVar16 <= iVar11 && (iVar6 == local_5a8)))) {
              uVar21 = 0xffffffff;
              iVar10 = 0x1fffffc0;
              iVar8 = iVar15;
              for (; (int)uVar13 <= (int)uVar18; uVar13 = uVar13 + 1) {
                if ((int)((uint)*(byte *)(local_558 + uVar13) << 0x1f) < 0) {
                  local_56c = iVar7 - iVar8;
                  iVar15 = FUN_41b2285c(&local_56c);
                  if (iVar15 < iVar10) {
                    local_56c = iVar7 - iVar8;
                    iVar10 = FUN_41b2285c(&local_56c);
                    uVar21 = uVar13;
                    local_5a4 = iVar8;
                  }
                }
                iVar15 = FUN_41b1d8d4(auStack_568,uVar13);
                iVar8 = iVar8 - iVar15;
              }
            }
            else {
              uVar21 = 0xffffffff;
              iVar10 = 0x1fffffc0;
              for (; (int)uVar13 <= (int)uVar18; uVar18 = uVar18 - 1) {
                if ((int)((uint)*(byte *)(local_558 + uVar18) << 0x1f) < 0) {
                  local_56c = iVar7 - iVar8;
                  iVar15 = FUN_41b2285c(&local_56c);
                  if (iVar15 < iVar10) {
                    local_56c = iVar7 - iVar8;
                    iVar10 = FUN_41b2285c(&local_56c);
                    uVar21 = uVar18;
                    local_5a4 = iVar8;
                  }
                }
                iVar15 = FUN_41b1d8d4(auStack_568,uVar18);
                iVar8 = iVar8 + iVar15;
              }
            }
          }
          else if (((iVar12 == 0) || (iVar19 == 0)) || ((iVar16 <= iVar11 && (local_5a8 == 0)))) {
            iVar10 = 0x1fffffc0;
            uVar21 = 0xffffffff;
            for (; (int)uVar13 <= (int)uVar18; uVar13 = uVar13 + 1) {
              if ((int)((uint)*(byte *)(local_558 + uVar13) << 0x1f) < 0) {
                local_56c = iVar7 - iVar8;
                iVar15 = FUN_41b2285c(&local_56c);
                if (iVar15 < iVar10) {
                  local_56c = iVar7 - iVar8;
                  iVar10 = FUN_41b2285c(&local_56c);
                  uVar21 = uVar13;
                  local_5a4 = iVar8;
                }
              }
              iVar15 = FUN_41b1d8d4(auStack_568,uVar13);
              iVar8 = iVar8 + iVar15;
            }
          }
          else {
            iVar10 = 0x1fffffc0;
            uVar21 = 0xffffffff;
            iVar15 = iVar8;
            for (; (int)uVar13 <= (int)uVar18; uVar13 = uVar13 + 1) {
              iVar17 = FUN_41b1d8d4(auStack_568,uVar13);
              iVar15 = iVar15 + iVar17;
              if ((*(byte *)(local_558 + uVar13) & 1) != 0) {
                local_56c = iVar7 - iVar15;
                iVar17 = FUN_41b2285c(&local_56c);
                if (iVar17 < iVar10) {
                  local_56c = iVar7 - iVar15;
                  iVar10 = FUN_41b2285c(&local_56c);
                  uVar21 = uVar13;
                  local_5a4 = iVar15;
                }
              }
            }
          }
          local_56c = iVar7 - iVar8;
          iVar15 = FUN_41b2285c();
          if (iVar10 <= iVar15) goto LAB_41b226aa;
          if (iVar12 != 0) {
            if (iVar19 == 0) {
              if (local_5a8 < iVar6) goto LAB_41b223be;
            }
            else if (0 < local_5b0) {
              if (iVar11 < iVar16) {
                local_5b0 = local_5b0 + -1;
              }
              if (1 < *local_570) {
                if ((local_570[2] & 0x7fffffff) == 0) {
                  local_570 = (uint *)QArrayData::allocate(4,4,0,2);
                }
                else {
                  FUN_41b1dc50(&local_570,local_570[1],local_570[2] & 0x7fffffff,0);
                }
              }
              iVar11 = *(int *)((int)local_570 + local_570[3] + local_5b0 * 4);
              goto LAB_41b2241c;
            }
          }
          uVar21 = 0xffffffff;
          bVar20 = false;
          goto LAB_41b22736;
        }
        iVar8 = iVar15;
LAB_41b223be:
        local_5b0 = local_5b0 + iVar14;
        if (iVar6 <= local_5a8) goto LAB_41b226bc;
        local_5a8 = local_5a8 + 1;
      } while( true );
    }
    goto LAB_41b226c2;
  }
  iVar5 = iVar5 + *local_438;
  piVar9 = (int *)FUN_41b1dfc0(*(undefined4 *)(pQVar3 + 0x5c),iVar5);
  if (*(short *)((int)piVar9 + 6) == 0) {
    QTextEngine::shape(*(QTextEngine **)(this + 4),iVar5);
  }
  iVar16 = *piVar9;
  if ((int)((uint)*(ushort *)(piVar9 + 1) << 0x18) < 0) {
    iVar11 = FUN_41b2120a(*(int *)(this + 4) + 0x5c,iVar5);
    iVar16 = iVar16 + iVar11;
  }
  iVar11 = *(int *)(pQVar2 + 0x20);
  iVar4 = iVar4 + iVar11;
  if (iVar11 < iVar16) {
    iVar11 = iVar16;
  }
LAB_41b222b8:
  if (iVar4 <= iVar11) {
    iVar11 = iVar4;
  }
LAB_41b22422:
  FUN_41b2287c(&local_550);
  FUN_41b22866(auStack_440);
  return iVar11;
LAB_41b22474:
  if ((int)uVar18 < (int)uVar13) goto LAB_41b226aa;
  if ((int)((uint)*(byte *)(local_558 + uVar13) << 0x1f) < 0) {
    if (iVar7 < iVar8) goto LAB_41b226aa;
    uVar21 = uVar13;
    local_5a4 = iVar8;
  }
  iVar11 = FUN_41b1d8d4(auStack_568,uVar13);
  uVar13 = uVar13 + 1;
  iVar8 = iVar8 + iVar11;
  goto LAB_41b22474;
LAB_41b22448:
  if ((int)uVar18 < (int)uVar13) goto LAB_41b226aa;
  if ((int)((uint)*(byte *)(local_558 + uVar13) << 0x1f) < 0) {
    if (iVar15 < iVar7) goto LAB_41b226aa;
    uVar21 = uVar13;
    local_5a4 = iVar15;
  }
  iVar11 = FUN_41b1d8d4(auStack_568,uVar13);
  uVar13 = uVar13 + 1;
  iVar15 = iVar15 - iVar11;
  goto LAB_41b22448;
LAB_41b226aa:
  bVar20 = param_3 == 1;
  iVar8 = local_5a4;
LAB_41b22736:
  iVar11 = QTextEngine::positionInLigature
                     (*(QTextEngine **)(this + 4),piVar9,iVar14,iVar7,iVar8,uVar21,bVar20);
LAB_41b2241c:
  FUN_41b1da5a(&local_570);
  goto LAB_41b22422;
LAB_41b226bc:
  FUN_41b1da5a(&local_570);
LAB_41b226c2:
  iVar5 = iVar5 + local_438[iVar6];
  piVar9 = (int *)FUN_41b1dfc0(*(undefined4 *)(*(int *)(this + 4) + 0x5c),iVar5);
  if (*(short *)((int)piVar9 + 6) == 0) {
    QTextEngine::shape(*(QTextEngine **)(this + 4),iVar5);
  }
  iVar11 = *piVar9;
  if (-1 < (int)((uint)*(ushort *)(piVar9 + 1) << 0x18)) {
    iVar16 = FUN_41b2120a(*(int *)(this + 4) + 0x5c,iVar5);
    iVar11 = iVar11 + iVar16;
  }
  iVar16 = *(int *)(pQVar2 + 0x20);
  iVar4 = iVar4 + iVar16;
  if (iVar11 < iVar16) {
    iVar11 = iVar16;
  }
  if (*(int *)this < *(int *)(**(int **)(this + 4) + 4) + -1) {
    iVar4 = iVar4 + -1;
  }
  goto LAB_41b222b8;
}
