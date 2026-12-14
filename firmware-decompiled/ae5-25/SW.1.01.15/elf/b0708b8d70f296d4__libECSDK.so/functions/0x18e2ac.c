// 功能：实现 ParseNode：解析输入并执行相应处理流程；调用 ECSDK_MARKUP::TokenPos::ParseNode、FilePos::FileReadNextBuffer、x_AddResult，使用字符串 "start_tag"，并访问全局量 DAT_002ca820，根据条件分支处理。
// 名称：ParseNode
// 地址：0x18e2ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::TokenPos::ParseNode(ECSDK_MARKUP::NodePos&) */

uint __thiscall ECSDK_MARKUP::TokenPos::ParseNode(TokenPos *this,NodePos *param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  FilePos *this_00;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  uint local_48;
  uint local_44;
  byte *local_40;
  uint local_3c;
  byte *local_34;
  byte *local_2c;

  uVar14 = 0xffffffff;
  uVar16 = 0;
  pbVar13 = (byte *)0x0;
  pbVar17 = (byte *)0x0;
  local_44 = 0;
  pbVar11 = (byte *)(*(int *)(this + 0xc) + *(int *)(this + 8));
  local_40 = (byte *)0x0;
  local_3c = 0;
  local_34 = &DAT_002ca820;
  *(int *)(param_1 + 4) = *(int *)(this + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_48 = 0;
  local_2c = &DAT_002ca820;
LAB_0018e2ec:
  uVar6 = (uint)*pbVar11;
  if (uVar6 == 0) {
    this_00 = *(FilePos **)(this + 0x1c);
    pbVar7 = pbVar11 + -*(int *)(this + 0xc);
    *(byte **)(this + 8) = pbVar7;
    if (this_00 != (FilePos *)0x0) {
      iVar15 = *(int *)(this_00 + 0xcc);
      iVar5 = FilePos::FileReadNextBuffer(this_00);
      if (iVar5 == 0) {
        pbVar7 = *(byte **)(this + 8);
        if (iVar15 != 0) {
          *(int *)(*(int *)(this + 0x1c) + 0xcc) = iVar15;
        }
      }
      else {
        iVar5 = *(int *)(this + 0x1c);
        iVar18 = *(int *)(this + 8);
        iVar8 = *(int *)(iVar5 + 0xcc);
        iVar12 = *(int *)(param_1 + 4);
        iVar10 = iVar18 - iVar12;
        if (iVar8 != 0) {
          iVar12 = iVar12 - iVar8;
          *(int *)(param_1 + 4) = iVar12;
          if (pbVar13 == (byte *)0x0) {
            if (local_40 == (byte *)0x0) {
              pbVar13 = (byte *)0x0;
            }
            else {
              *(int *)this = *(int *)this - iVar8;
              *(int *)(this + 4) = *(int *)(this + 4) - iVar8;
            }
          }
          else {
            pbVar13 = pbVar13 + -iVar8;
          }
          *(int *)(this + 8) = iVar18 - iVar8;
        }
        iVar10 = iVar10 + iVar12;
        iVar8 = **(int **)(iVar5 + 0x50);
        *(int *)(this + 0xc) = iVar8;
        pbVar11 = (byte *)(iVar8 + iVar10);
        uVar6 = (uint)*(byte *)(iVar8 + iVar10);
        if (iVar15 != 0) {
          *(int *)(iVar5 + 0xcc) = iVar15;
        }
        if (uVar6 != 0) goto LAB_0018e34e;
        pbVar7 = *(byte **)(this + 8);
      }
    }
    pbVar13 = *(byte **)(param_1 + 4);
    if (pbVar13 == pbVar7) {
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)param_1 = 0;
      return 0xfffffffe;
    }
    if ((uVar14 - 2 & 0xfffffffd) != 0) {
      uVar16 = (local_48 & 0x3f) >> 5;
      if (uVar14 == 0x40) {
        uVar16 = 1;
      }
      if (uVar16 == 0) {
        if (uVar14 == 1) {
          pcVar9 = "start_tag";
        }
        else if (uVar14 == 0) {
          pcVar9 = "end_tag";
        }
        else if (uVar14 == 8) {
          pcVar9 = "cdata_section";
        }
        else if (uVar14 == 0x10) {
          pcVar9 = "processing_instruction";
        }
        else if (uVar14 == 0x20) {
          pcVar9 = "comment";
        }
        else {
          pcVar9 = "tag";
        }
      }
      else {
        pcVar9 = "document_type";
      }
      uVar14 = 0xffffffff;
      x_AddResult(param_1 + 0x10,"unterminated_tag_syntax",pcVar9,2,pbVar13,0xffffffff);
      pbVar7 = *(byte **)(this + 8);
      pbVar13 = *(byte **)(param_1 + 4);
    }
    goto LAB_0018e478;
  }
LAB_0018e34e:
  if (pbVar13 == (byte *)0x0) {
LAB_0018e37e:
    if (pbVar17 == (byte *)0x0) {
      if (local_48 == 0) {
        pbVar13 = (byte *)0x0;
        if (uVar6 == 0x3c) {
          local_48 = 1;
        }
        else if (uVar6 - 9 < 0x18) {
          if ("[ECTimerManager]run: end"[uVar6 + 0x13] == '\0') {
            uVar14 = 2;
            local_3c = 1;
            pbVar17 = local_2c;
          }
          else {
            uVar14 = 4;
            local_48 = 0x10;
          }
        }
        else {
          local_3c = 1;
          uVar14 = 2;
          pbVar17 = local_34;
        }
      }
      else if ((local_48 & 0x10) == 0) {
        uVar19 = local_48 & 1;
        if (uVar19 == 0) {
          pbVar7 = (byte *)0x0;
          pbVar13 = pbVar7;
          if ((local_48 & 2) == 0) {
            if ((int)(local_48 << 0x1d) < 0) {
              local_48 = local_48 ^ 4;
              pbVar13 = (byte *)0x0;
              if (uVar6 == 0x2d) {
                local_3c = 3;
                uVar14 = 0x20;
                pbVar17 = &DAT_002ca81c;
              }
              else {
                uVar14 = 0xffffffff;
                local_3c = 1;
                x_AddResult(param_1 + 0x10,"comment_tag_syntax",0,0,*(undefined4 *)(this + 8),
                            0xffffffff);
                pbVar17 = (byte *)0x2ee1ec;
              }
            }
            else if ((int)(local_48 << 0x1c) < 0) {
              local_48 = local_48 ^ 8;
              if (uVar6 == 0x43) {
                uVar14 = 8;
                local_3c = 3;
                pbVar17 = &DAT_002ca82c;
              }
              else {
                uVar14 = 0xffffffff;
                x_AddResult(param_1 + 0x10,"cdata_section_syntax",0,0,*(undefined4 *)(this + 8),
                            0xffffffff);
                local_3c = 1;
                pbVar17 = (byte *)0x2ee1ec;
              }
            }
            else {
              pbVar13 = (byte *)0x0;
              if ((local_48 & 0x20) != 0) {
                if (uVar6 != 0x3c) {
                  if (uVar6 != 0x3e) goto LAB_0018e49c;
                  uVar14 = 0x40;
                  pbVar7 = pbVar11 + (1 - *(int *)(this + 0xc));
                  pbVar13 = *(byte **)(param_1 + 4);
                  *(byte **)(this + 8) = pbVar7;
LAB_0018e478:
                  *(uint *)param_1 = uVar14;
                  *(int *)(param_1 + 8) = (int)pbVar7 - (int)pbVar13;
                  return uVar14;
                }
                local_48 = local_48 | 1;
                pbVar13 = pbVar7;
              }
            }
          }
          else {
            local_48 = local_48 ^ 2;
            if (uVar6 == 0x2d) {
              local_48 = local_48 | 4;
            }
            else if ((local_48 & 0x20) == 0) {
              pbVar13 = (byte *)0x0;
              if (uVar6 == 0x5b) {
                local_48 = local_48 | 8;
              }
              else if (uVar6 == 0x44) {
                local_48 = local_48 | 0x20;
              }
              else {
                uVar14 = 0xffffffff;
                local_3c = 1;
                x_AddResult(param_1 + 0x10,"exclamation_tag_syntax",0,0,*(undefined4 *)(this + 8),
                            0xffffffff);
                pbVar17 = (byte *)0x2ee1ec;
              }
            }
            else if ((uVar6 - 0x41 < 0xe) && ((&DAT_002ca76f)[uVar6] != '\0')) {
              uVar14 = 0x40;
              local_3c = 1;
              pbVar17 = (byte *)0x2ee1ec;
            }
            else {
              uVar14 = 0xffffffff;
              x_AddResult(param_1 + 0x10,"doctype_tag_syntax",0,0,*(undefined4 *)(this + 8),
                          0xffffffff);
              local_3c = 1;
              pbVar13 = (byte *)0x0;
              pbVar17 = (byte *)0x2ee1ec;
            }
          }
        }
        else {
          local_48 = local_48 ^ 1;
          if ((uVar6 - 0x41 < 0x1a || 0x60 < uVar6) || (uVar6 == 0x3a || uVar6 == 0x5f)) {
            pbVar13 = pbVar11 + -*(int *)(this + 0xc);
            uVar14 = uVar19;
            pbVar17 = (byte *)0x2ee1ec;
            local_3c = uVar19;
          }
          else if (uVar6 == 0x2f) {
            pbVar13 = pbVar11 + (1 - *(int *)(this + 0xc));
            uVar14 = 0;
            pbVar17 = (byte *)0x2ee1ec;
            local_3c = uVar19;
          }
          else {
            pbVar13 = (byte *)0x0;
            if (uVar6 == 0x21) {
              local_48 = local_48 | 2;
            }
            else if (uVar6 == 0x3f) {
              local_3c = 2;
              pbVar13 = pbVar11 + (1 - *(int *)(this + 0xc));
              uVar14 = 0x10;
              pbVar17 = &DAT_002ca810;
            }
            else {
              x_AddResult(param_1 + 0x10,"first_tag_syntax",0,0,*(undefined4 *)(this + 8),0xffffffff
                         );
              uVar14 = 0xffffffff;
              pbVar17 = (byte *)0x2ee1ec;
              local_3c = uVar19;
            }
          }
        }
      }
      else {
        if (uVar6 == 0x3c) {
          uVar14 = 4;
          pbVar7 = pbVar11 + -*(int *)(this + 0xc);
          pbVar13 = *(byte **)(param_1 + 4);
          *(byte **)(this + 8) = pbVar7;
          goto LAB_0018e478;
        }
        if ((uVar6 - 9 < 0x18) && ("[ECTimerManager]run: end"[uVar6 + 0x13] != '\0'))
        goto LAB_0018e49c;
        local_48 = local_48 ^ 0x10;
        local_3c = 1;
        pbVar13 = (byte *)0x0;
        uVar14 = 2;
        pbVar17 = &DAT_002ca820;
      }
    }
    else {
      if (uVar6 == 0x3e) {
        if ((local_48 & 0xc0) == 0) {
          pbVar7 = (byte *)(((int)pbVar11 - *(int *)(this + 0xc)) + 1);
          *(byte **)(this + 8) = pbVar7;
          pbVar13 = (byte *)0x0;
          if (local_3c == 1) {
            if ((uVar14 == 1 && local_44 == 0x2f) &&
               (((uVar16 == 0 || (-1 < (int)(local_48 << 0x16))) ||
                ((uVar16 - 9 < 0x1f && ((&DAT_002ca787)[uVar16] != '\0')))))) {
              *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x10000;
            }
LAB_0018e696:
            if ((int)(local_48 << 0x1a) < 0) {
              pbVar17 = (byte *)0x0;
              local_48 = local_48 & 0xfffffdff;
              goto LAB_0018e3d4;
            }
            pbVar13 = *(byte **)(param_1 + 4);
            goto LAB_0018e478;
          }
          if ((int)local_3c < (int)pbVar11 - *(int *)(this + 0xc)) {
            pbVar3 = pbVar11 + (1 - local_3c);
            pbVar4 = pbVar17;
            do {
              if (pbVar4 == pbVar17 + (local_3c - 1)) goto LAB_0018e696;
              bVar1 = *pbVar3;
              bVar2 = *pbVar4;
              pbVar3 = pbVar3 + 1;
              pbVar4 = pbVar4 + 1;
            } while (bVar1 == bVar2);
          }
          local_48 = local_48 & 0xfffffdff;
          goto LAB_0018e3d4;
        }
      }
      else if ((uVar6 == 0x3c) && (uVar14 == 0xffffffff || uVar14 == 2)) {
        pbVar7 = pbVar11 + -*(int *)(this + 0xc);
        pbVar13 = *(byte **)(param_1 + 4);
        *(byte **)(this + 8) = pbVar7;
        goto LAB_0018e478;
      }
      if ((uVar14 & 1) == 0) {
        pbVar13 = (byte *)0x0;
        if ((uVar14 & 0x40) != 0) {
          if (uVar6 == 0x22) {
            if ((local_48 & 0x40) != 0) goto LAB_0018e49c;
            pbVar13 = (byte *)0x0;
            local_48 = local_48 ^ 0x80;
          }
          else if ((uVar6 == 0x27) && ((local_48 & 0x80) == 0)) {
            pbVar13 = (byte *)0x0;
            local_48 = local_48 ^ 0x40;
          }
          else {
LAB_0018e49c:
            pbVar13 = (byte *)0x0;
          }
        }
      }
      else {
        uVar16 = local_44;
        if ((local_48 & 0x2c0) == 0) {
          pbVar13 = (byte *)(local_48 & 0x100);
          if (uVar6 == 0x22) {
            if (pbVar13 != (byte *)0x0) {
              pbVar13 = (byte *)0x0;
              local_48 = local_48 ^ 0x180;
              local_44 = uVar6;
              goto LAB_0018e3d4;
            }
          }
          else if (uVar6 == 0x27) {
            if (pbVar13 != (byte *)0x0) {
              pbVar13 = (byte *)0x0;
              local_48 = local_48 ^ 0x140;
              local_44 = uVar6;
              goto LAB_0018e3d4;
            }
          }
          else {
            if (local_44 == 0x3d || uVar6 != 0x3d) {
              if (pbVar13 == (byte *)0x0) goto LAB_0018e3d2;
            }
            else if (pbVar13 == (byte *)0x0) {
              local_44 = 0x3d;
              local_48 = local_48 ^ 0x100;
              goto LAB_0018e3d4;
            }
            if ((0x17 < uVar6 - 9) || ("[ECTimerManager]run: end"[uVar6 + 0x13] == '\0')) {
              local_48 = local_48 ^ 0x300;
              local_44 = uVar6;
              goto LAB_0018e49c;
            }
LAB_0018e7b4:
            pbVar13 = (byte *)0x0;
          }
LAB_0018e3d2:
          local_44 = uVar6;
        }
        else if (uVar6 == 0x22) {
          pbVar13 = (byte *)0x0;
          if ((local_48 & 0x80) == 0) goto LAB_0018e3d2;
          pbVar13 = (byte *)0x0;
          local_48 = local_48 ^ 0x80;
          local_44 = uVar6;
        }
        else if (uVar6 == 0x27) {
          pbVar13 = (byte *)0x0;
          if ((local_48 & 0x40) == 0) goto LAB_0018e3d2;
          pbVar13 = (byte *)0x0;
          local_48 = local_48 ^ 0x40;
          local_44 = uVar6;
        }
        else {
          if ((local_48 & 0x200) != 0) {
            if (uVar6 - 9 < 0x18) {
              pbVar13 = (byte *)0x0;
              if ("[ECTimerManager]run: end"[uVar6 + 0x13] != '\0') {
                local_48 = local_48 ^ 0x200;
                local_44 = uVar6;
                goto LAB_0018e49c;
              }
              goto LAB_0018e3d2;
            }
            goto LAB_0018e7b4;
          }
          pbVar13 = (byte *)0x0;
          local_44 = uVar6;
        }
      }
    }
  }
  else if ((uVar6 - 9 < 0x36) && ((&DAT_002ca74f)[uVar6] != '\0')) {
    uVar16 = 0;
    *(byte **)this = pbVar13;
    local_44 = 0;
    local_40 = pbVar11 + (-(int)pbVar13 - *(int *)(this + 0xc));
    *(byte **)(this + 4) = pbVar11 + (-1 - *(int *)(this + 0xc));
    goto LAB_0018e37e;
  }
LAB_0018e3d4:
  pbVar11 = pbVar11 + 1;
  goto LAB_0018e2ec;
}
