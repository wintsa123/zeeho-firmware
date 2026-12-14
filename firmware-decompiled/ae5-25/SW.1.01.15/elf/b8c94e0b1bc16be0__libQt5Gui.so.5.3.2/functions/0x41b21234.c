// 功能：实现 layout_helper：处理相关业务逻辑；调用 QTextLine::layout_helper、FUN_41b22946、FUN_41b18394、FUN_41b22784、QTextEngine::findItem，操作全局量 LAB_41b214ce、LAB_41b2154a，根据条件分支处理，包含循环遍历。
// 名称：layout_helper
// 地址：0x41b21234
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTextLine::layout_helper(int) */

void __thiscall QTextLine::layout_helper(QTextLine *this,int param_1)

{
  QTextEngine QVar1;
  int iVar2;
  QScriptItem *pQVar3;
  QScriptItem *pQVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  QTextEngine *this_00;
  code *pcVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  int local_114;
  undefined4 local_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  int local_dc;
  int iStack_d8;
  QTextFormat aQStack_d4 [8];
  int local_cc;
  int local_c8;
  int local_c4;
  int local_b4;
  uint local_a4;
  undefined1 auStack_a0 [24];
  int local_88;
  uint local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  int local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  int local_38;
  char local_34;
  byte local_33;

  iVar2 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  iVar8 = *(int *)(this + 4);
  *(undefined2 *)(iVar2 + 0x24) = 0;
  *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) & 0xb0000000;
  piVar11 = *(int **)(iVar8 + 0x5c);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  if ((*(int *)(*piVar11 + 4) == 0) || (*(int *)(piVar11[0xd] + 4) <= *(int *)(iVar2 + 0x20))) {
    FUN_41b18394(iVar2);
    return;
  }
  FUN_41b22784(&local_cc);
  FUN_41b22784(auStack_a0);
  local_33 = 1;
  local_4c = 0;
  local_48 = 0;
  QVar1 = (*(QTextEngine **)(this + 4))[0x31];
  local_44 = 0;
  local_40 = 0;
  bVar9 = (byte)QVar1 & 0xf;
  local_60 = 0;
  local_5c = 0;
  local_54 = 0;
  local_34 = ((byte)QVar1 & 0xd) == 0;
  local_3c = (int *)0x0;
  local_38 = 0;
  local_58 = param_1;
  iVar8 = QTextEngine::findItem(*(QTextEngine **)(this + 4),*(int *)(iVar2 + 0x20));
  QVar1 = (*(QTextEngine **)(this + 4))[0x30];
  local_114 = QTextEngine::attributes(*(QTextEngine **)(this + 4));
  if (local_114 == 0) {
    return;
  }
  local_54 = *(int *)(iVar2 + 0x20);
  iVar15 = 0;
  local_38 = *(int *)(*(int *)(*(int *)(this + 4) + 0x5c) + 0x10);
  local_50 = 0;
  iVar13 = -1;
  while (iVar8 < *(int *)(**(int **)(*(int *)(this + 4) + 0x5c) + 4)) {
    local_48 = 0;
    local_44 = 0x40;
    if (iVar13 != iVar8) {
      pQVar3 = (QScriptItem *)FUN_41b1dfc0(*(int **)(*(int *)(this + 4) + 0x5c),iVar8);
      if (*(short *)(pQVar3 + 6) == 0) {
        QTextEngine::shape(*(QTextEngine **)(this + 4),iVar8);
        local_114 = QTextEngine::attributes(*(QTextEngine **)(this + 4));
        if (local_114 == 0) {
          return;
        }
        local_38 = *(int *)(*(int *)(*(int *)(this + 4) + 0x5c) + 0x10);
      }
      iVar13 = *(int *)pQVar3;
      if (*(int *)(iVar2 + 0x20) < iVar13) {
        local_54 = iVar13;
      }
      else {
        local_54 = *(int *)(iVar2 + 0x20);
      }
      iVar15 = FUN_41b2120a(*(int *)(this + 4) + 0x5c,iVar8);
      iVar15 = iVar15 + iVar13;
      this_00 = *(QTextEngine **)(this + 4);
      FUN_41b1e894(&local_f8,*(undefined4 *)(this_00 + 0x5c),pQVar3);
      local_74 = local_f8;
      uStack_70 = uStack_f4;
      local_6c = iStack_f0;
      uStack_68 = uStack_ec;
      local_64 = local_e8;
      local_60 = uStack_e4;
      piVar11 = (int *)QTextEngine::fontEngine
                                 (this_00,pQVar3,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
      if (local_3c != piVar11) {
        local_3c = piVar11;
        fVar18 = (float)(**(code **)(*piVar11 + 0x9c))();
        local_40 = (int)(fVar18 * 64.0);
        if (0 < local_40) {
          local_40 = 0;
        }
      }
    }
    pQVar3 = (QScriptItem *)FUN_41b1dfc0(*(undefined4 *)(*(int *)(this + 4) + 0x5c),iVar8);
    iVar13 = *(int *)(pQVar3 + 0xc);
    iVar5 = *(int *)(pQVar3 + 0x10) + iVar13;
    if (*(int *)(pQVar3 + 0x10) + iVar13 < local_c4 + local_c8) {
      iVar5 = local_c4 + local_c8;
    }
    pQVar4 = (QScriptItem *)&local_c8;
    if (local_c8 < iVar13) {
      pQVar4 = pQVar3 + 0xc;
    }
    else {
      iVar13 = local_c8;
    }
    local_c4 = iVar5 - iVar13;
    local_c8 = *(int *)pQVar4;
    if (local_cc < *(int *)(pQVar3 + 8)) {
      local_cc = *(int *)(pQVar3 + 8);
    }
    bVar10 = (byte)pQVar3[5] & 0xe0;
    iVar13 = iVar8;
    if (bVar10 == 0xc0) {
      if (((byte)QVar1 & 0x8f) != 0) {
        local_33 = 1;
        iVar5 = FUN_41b1e8a6(&local_cc,iVar2);
        if (iVar5 == 0) {
          uVar6 = QTextEngine::calculateTabWidth
                            (*(QTextEngine **)(this + 4),iVar8,
                             *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 0x18) + local_b4 + local_88);
          local_88 = local_88 + uVar6;
          local_78 = local_78 & 0xf0000000 | local_78 + 1 & 0xfffffff;
          piVar11 = (int *)QTextEngine::fontEngine
                                     (*(QTextEngine **)(this + 4),pQVar3,(QFixed *)0x0,(QFixed *)0x0
                                      ,(QFixed *)0x0);
          uVar7 = (**(code **)(*piVar11 + 0x88))();
          if (uVar7 == 0) {
            iVar5 = 0x7fffffff;
          }
          else {
            bVar16 = (int)uVar6 < 0;
            iVar5 = (int)uVar6 >> 0x1f;
            iVar12 = (int)uVar7 >> 0x1f;
            if (bVar16) {
              bVar17 = uVar6 != 0;
              uVar6 = -uVar6;
              iVar5 = -iVar5 - (uint)bVar17;
            }
            if (iVar12 < 0) {
              bVar17 = uVar7 != 0;
              uVar7 = -uVar7;
              bVar16 = !bVar16;
              iVar12 = -iVar12 - (uint)bVar17;
            }
            uVar7 = uVar7 >> 1 | iVar12 << 0x1f;
            iVar5 = __aeabi_ldivmod(uVar6 * 0x40 + uVar7,
                                    (iVar5 << 6 | uVar6 >> 0x1a) +
                                    (iVar12 >> 1) + (uint)CARRY4(uVar6 * 0x40,uVar7));
            if (bVar16) {
              iVar5 = -iVar5;
            }
          }
          local_5c = local_5c + (iVar5 + 0x20 >> 6);
          goto LAB_41b214ce;
        }
        goto LAB_41b2154a;
      }
LAB_41b216d0:
      local_33 = *(byte *)(local_114 + local_54) & 0x10;
      if ((*(byte *)(local_114 + local_54) & 0x10) == 0) {
        FUN_41b1e786(&local_cc);
        while( true ) {
          FUN_41b1e652(&local_54,iVar15,&local_cc,&local_5c,pQVar3 + 6,local_38,&local_74);
          iVar5 = *(int *)(*(int *)(*(int *)(this + 4) + 0x5c) + 0x34);
          if (local_54 < *(int *)(iVar5 + 4)) {
            bVar10 = *(byte *)(local_114 + local_54) & 0x10;
            if ((*(byte *)(local_114 + local_54) & 0x10) != 0) {
              iVar5 = QChar::decompositionTag
                                ((uint)*(ushort *)(iVar5 + local_54 * 2 + *(int *)(iVar5 + 0xc)));
              bVar10 = 0;
              if (iVar5 != 3) {
                bVar10 = 1;
              }
            }
          }
          else {
            bVar10 = 0;
          }
          iVar5 = local_44;
          iVar12 = *(int *)(*(int *)(*(int *)(this + 4) + 0x5c) + 0x34);
          if (*(int *)(iVar12 + 4) <= local_54) break;
          if (bVar10 != 0) goto LAB_41b217a6;
          if ((int)((uint)*(byte *)(local_114 + local_54) << 0x1c) < 0) break;
          if (((bVar9 == 3) && ((int)((uint)*(byte *)(local_114 + local_54) << 0x1f) < 0)) ||
             (iVar15 <= local_54)) goto LAB_41b217a6;
        }
        bVar10 = 1;
LAB_41b217a6:
        if (local_4c <= local_b4) {
          local_4c = local_b4;
        }
        if (((local_54 < 1) || (iVar15 <= local_54)) ||
           ((-1 < (int)((uint)*(byte *)(local_114 + local_54) << 0x1c) ||
            (*(short *)(iVar12 + (local_54 + -1) * 2 + *(int *)(iVar12 + 0xc)) != 0xad)))) {
LAB_41b217ea:
          if ((bVar10 != 0) || (bVar9 == 3)) goto LAB_41b2181e;
        }
        else {
          if ((*(uint *)(iVar2 + 0x28) & 0xfffffff) != 0) {
            local_48 = *(int *)(local_6c +
                               (uint)*(ushort *)(local_38 + (local_54 + 0x7fffffff) * 2) * 4);
            goto LAB_41b217ea;
          }
          if (bVar9 != 3) goto LAB_41b217ea;
          local_b4 = local_b4 +
                     *(int *)(local_6c +
                             (uint)*(ushort *)(local_38 + (local_54 + 0x7fffffff) * 2) * 4);
LAB_41b2181e:
          iVar12 = *(int *)(iVar2 + 0x18) + local_b4 + local_88 + local_48;
          if (local_44 < 1) {
            iVar12 = iVar12 - local_44;
          }
          if (*(int *)(iVar2 + 0x14) < iVar12 - local_40) {
            FUN_41b1e6f0(&local_cc);
          }
          iVar12 = FUN_41b1e8a6(&local_cc,iVar2);
          if (iVar12 != 0) {
            if (iVar5 < 1) {
              local_44 = iVar5;
            }
            else if (local_50 != 0) {
              FUN_41b1e620(&local_cc);
            }
            if (bVar9 != 3) {
              *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + local_48;
            }
            goto LAB_41b2154a;
          }
        }
        FUN_41b1e786(&local_cc);
      }
      else {
        local_33 = 1;
        while ((local_54 < iVar15 && ((int)((uint)*(byte *)(local_114 + local_54) << 0x1b) < 0))) {
          FUN_41b1e652(&local_54,iVar15,auStack_a0,&local_5c,pQVar3 + 6,local_38,&local_74);
        }
        if ((local_34 == '\0') && (*(int *)(iVar2 + 0x14) < local_88)) {
          local_88 = *(int *)(iVar2 + 0x14);
          goto LAB_41b2154a;
        }
      }
      iVar5 = iVar8;
    }
    else {
      if (bVar10 == 0x80) {
        local_33 = 1;
        if (((*(uint *)(iVar2 + 0x28) | local_a4) & 0xfffffff) == 0) {
          FUN_41b18394(iVar2,*(undefined4 *)(this + 4));
        }
        if ((*(uint *)(*(int *)(this + 4) + 0x38) & 2) == 0) {
          local_a4 = local_a4 & 0xf0000000 | local_a4 + 1 & 0xfffffff;
          if (local_50 != 0) {
            FUN_41b1e620(&local_cc);
          }
        }
        else {
          iVar8 = FUN_41b1e8a6(&local_cc,iVar2);
          if (iVar8 != 0) goto LAB_41b2154a;
          FUN_41b1e652(&local_54,iVar15,&local_cc,&local_5c,pQVar3 + 6,local_38,&local_74);
        }
        FUN_41b227d0(iVar2,&local_cc);
        goto LAB_41b2154a;
      }
      if (bVar10 != 0xe0) goto LAB_41b216d0;
      local_33 = 1;
      local_a4 = local_a4 & 0xf0000000 | local_a4 + 1 & 0xfffffff;
      iVar5 = *(int *)(*(int *)(this + 4) + 0x28);
      if (iVar5 != 0) {
        local_dc = iVar8;
        iStack_d8 = *(int *)(this + 4);
        piVar11 = (int *)QTextDocument::documentLayout(*(QTextDocument **)(iVar5 + 4));
        pcVar14 = *(code **)(*piVar11 + 0x50);
        iVar5 = QTextBlock::position((QTextBlock *)(*(int *)(this + 4) + 0x28));
        iVar12 = *(int *)pQVar3;
        QTextInlineObject::format();
        (*pcVar14)(piVar11,local_dc,iStack_d8,iVar12 + iVar5,aQStack_d4);
        QTextFormat::~QTextFormat(aQStack_d4);
      }
      local_b4 = local_b4 + *(int *)(pQVar3 + 0x14);
      local_5c = local_5c + 1;
LAB_41b214ce:
      iVar12 = FUN_41b1e8a6(&local_cc,iVar2);
      iVar5 = iVar8 + 1;
      if (iVar12 != 0) goto LAB_41b2154a;
    }
    if (local_54 == iVar15) {
      iVar5 = iVar8 + 1;
    }
    iVar8 = iVar5;
  }
  FUN_41b1e8a6(&local_cc,iVar2);
LAB_41b2154a:
  if ((0 < local_44) && (local_33 == 0)) {
    FUN_41b1e6f0(&local_cc);
  }
  iVar8 = *(int *)(iVar2 + 0x18);
  *(int *)(iVar2 + 0x1c) = iVar8;
  if (local_44 < 1) {
    iVar8 = iVar8 - local_44;
  }
  *(int *)(iVar2 + 0x18) = iVar8;
  if ((*(uint *)(iVar2 + 0x28) & 0xfffffff) == 0) {
    FUN_41b227d0(iVar2,&local_cc);
  }
  iVar8 = *(int *)(this + 4);
  piVar11 = (int *)(iVar8 + 0x44);
  if (local_34 == '\0') {
    if (*(int *)(iVar8 + 0x44) < local_4c) {
      piVar11 = &local_4c;
    }
    *(int *)(iVar8 + 0x44) = *piVar11;
    iVar15 = *(int *)(iVar8 + 0x48) + *(int *)(iVar2 + 0x18);
  }
  else {
    if (*(int *)(iVar8 + 0x44) < *(int *)(iVar2 + 0x18)) {
      piVar11 = (int *)(iVar2 + 0x18);
    }
    *(int *)(iVar8 + 0x44) = *piVar11;
    iVar15 = *(int *)(iVar2 + 0x18);
    if (iVar15 <= *(int *)(iVar8 + 0x48)) goto LAB_41b215a4;
  }
  *(int *)(iVar8 + 0x48) = iVar15;
LAB_41b215a4:
  if ((0 < *(int *)(iVar2 + 0x18)) && (iVar13 < *(int *)(**(int **)(iVar8 + 0x5c) + 4))) {
    *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + local_88;
  }
  if (*(int *)(iVar8 + 0x38) < 0) {
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + local_88;
  }
  if ((local_78 & 0xfffffff) != 0) {
    *(short *)(iVar2 + 0x24) = (short)local_78;
    *(byte *)(iVar2 + 0x2b) = *(byte *)(iVar2 + 0x2b) | 0x40;
  }
  *(byte *)(iVar2 + 0x2b) = *(byte *)(iVar2 + 0x2b) & 0xcf;
  if ((*(byte *)(iVar8 + 0x31) & 0xf) == 4) {
    if (local_58 == 0x7fffffff) {
      if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar2 + 0x14)) {
        return;
      }
    }
    else if (local_5c <= local_58) {
      return;
    }
    *(byte *)(iVar8 + 0x31) = *(byte *)(iVar8 + 0x31) & 0xf0 | 3;
    *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) & 0xf0000000;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    layout_helper(this,local_58);
    *(byte *)(*(int *)(this + 4) + 0x31) = *(byte *)(*(int *)(this + 4) + 0x31) & 0xf0 | 4;
  }
  return;
}
