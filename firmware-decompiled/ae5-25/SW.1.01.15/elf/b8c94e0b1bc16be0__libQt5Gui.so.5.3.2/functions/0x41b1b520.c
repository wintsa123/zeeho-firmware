// 功能：实现 itemize：处理相关业务逻辑；调用 QTextEngine::itemize、validate、isRightToLeft、malloc、QChar::direction，操作全局量 LAB_41b1b592、LAB_41b1b9b8，按多分支选择处理路径，包含循环遍历。
// 名称：itemize
// 地址：0x41b1b520
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::itemize() const */

void __thiscall QTextEngine::itemize(QTextEngine *this)

{
  int *piVar1;
  ushort uVar2;
  QTextEngine QVar3;
  QTextBoundaryFinder *pQVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  size_t *psVar10;
  int iVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  uint *extraout_r1;
  undefined4 extraout_r1_00;
  uint *extraout_r1_01;
  undefined4 extraout_r1_02;
  uint *puVar15;
  uint *extraout_r1_03;
  byte bVar16;
  int iVar17;
  size_t *extraout_r2;
  uint uVar18;
  size_t __size;
  ushort *puVar19;
  size_t sVar20;
  ushort *puVar21;
  ushort *puVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  char cVar27;
  QTextBlock *this_00;
  size_t sVar28;
  size_t sVar29;
  int *piVar30;
  uint local_2384;
  uint local_2380;
  size_t local_237c;
  QTextFormat aQStack_2350 [8];
  uint auStack_2348 [2];
  size_t local_2340;
  ushort *local_233c;
  uchar *local_2338;
  QTextBoundaryFinder *local_2334;
  uchar auStack_2330 [256];
  uint uStack_2230;
  char acStack_222c [484];
  int local_2048;
  uint local_2044;
  uint local_2040;
  char local_203c;
  size_t sStack_2038;
  size_t local_2034;
  ushort *local_2030;
  ushort auStack_2028 [4098];

  validate();
  if (*(int *)(**(int **)(this + 0x5c) + 4) != 0) {
    return;
  }
  iVar11 = (*(int **)(this + 0x5c))[0xd];
  __size = *(size_t *)(iVar11 + 4);
  if (__size == 0) {
    return;
  }
  QVar3 = this[0x54];
  puVar19 = (ushort *)(iVar11 + *(int *)(iVar11 + 0xc));
  uVar5 = isRightToLeft(this);
  uVar25 = (byte)QVar3 & 1;
  sVar20 = __size * 2;
  if (((byte)QVar3 & 1) == 0) {
    if (uVar5 == 0) {
      puVar21 = (ushort *)
                (*(int *)(*(int *)(this + 0x5c) + 0x34) +
                *(int *)(*(int *)(*(int *)(this + 0x5c) + 0x34) + 0xc));
      puVar12 = puVar21 + __size;
      do {
        if (puVar12 <= puVar21) {
          uVar25 = 1;
          goto LAB_41b1b592;
        }
        uVar2 = *puVar21;
        puVar21 = puVar21 + 1;
      } while (uVar2 < 0x590);
    }
    uVar25 = 0;
  }
LAB_41b1b592:
  local_2030 = auStack_2028;
  local_2034 = __size;
  if ((int)__size < 0x1001) {
    sStack_2038 = 0x1000;
  }
  else {
    local_2030 = malloc(sVar20);
    sStack_2038 = __size;
  }
  puVar12 = local_2030;
  local_2048 = 0;
  local_203c = '\0';
  local_2044 = uVar5;
  local_2040 = uVar5;
  if (uVar25 == 0) {
    iVar17 = *(int *)(this + 0x5c);
    local_2340 = 0xffffffff;
    iVar7 = *(int *)(iVar17 + 0x34);
    sVar28 = *(size_t *)(iVar7 + 4);
    iVar11 = iVar7 + *(int *)(iVar7 + 0xc);
    auStack_2348[0] = uVar25;
    uVar25 = QChar::direction((uint)*(ushort *)(iVar7 + *(int *)(iVar7 + 0xc)));
    if ((uVar25 < 3) || (uVar25 == 5)) {
      uVar18 = 10;
    }
    else {
      uVar25 = 10;
      uVar18 = uVar5;
    }
    sVar29 = 0;
    local_2384 = uVar5;
    local_2380 = uVar5;
    while( true ) {
      if ((int)sVar28 < (int)sVar29) break;
      if (sVar28 != sVar29) {
        uVar26 = QChar::direction((uint)*(ushort *)(iVar11 + sVar29 * 2));
        switch(uVar26) {
        case 0:
          goto switchD_41b1b714_caseD_0;
        case 1:
        case 0xd:
switchD_41b1b714_caseD_1:
          if (uVar18 == 10) {
            uVar18 = 1;
          }
          switch(uVar5) {
          case 0:
          case 2:
          case 5:
            if (-1 < (int)local_2340) {
              FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
            }
          case 1:
          case 0xd:
            uVar18 = 1;
LAB_41b1b9b8:
            uVar25 = 1;
            local_2384 = 1;
            local_2380 = uVar26;
            local_2340 = sVar29;
            break;
          case 3:
          case 4:
          case 6:
          case 7:
          case 8:
          case 9:
          case 10:
          case 0x12:
            if ((uVar25 == 1) || (uVar25 == 0xd)) goto LAB_41b1b9b8;
            if (((local_2040 & 1) == 0) && ((local_2380 != 1 && (local_2380 != 0xd)))) {
              local_2340 = sVar29 - 1;
              FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
            }
            else {
              FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
              local_2340 = sVar29;
            }
            uVar25 = 10;
            uVar18 = 1;
            local_2384 = 1;
            local_2380 = uVar26;
            break;
          default:
            local_2384 = 1;
            local_2380 = uVar26;
          }
          break;
        case 2:
          if (local_2380 != 0xd) {
            if (uVar18 == 10) {
              if (local_2380 != 0) {
                uVar18 = uVar26;
                goto LAB_41b1ba74;
              }
              switch(uVar5) {
              case 0:
              case 2:
              case 4:
                uVar18 = 0;
                goto switchD_41b1ba78_caseD_0;
              case 1:
              case 5:
              case 0xd:
                uVar18 = 0;
                goto switchD_41b1ba78_caseD_1;
              case 3:
              case 6:
                uVar18 = 0;
                goto switchD_41b1ba78_caseD_3;
              case 7:
              case 8:
              case 9:
              case 10:
              case 0x12:
                uVar18 = 0;
                goto switchD_41b1ba78_caseD_7;
              default:
                uVar18 = 0;
              }
            }
            else {
LAB_41b1ba74:
              switch(uVar5) {
              case 1:
              case 5:
              case 0xd:
switchD_41b1ba78_caseD_1:
                if ((int)local_2340 < 0) {
                  local_2340 = sVar29;
                }
                else {
LAB_41b1bace:
                  FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
                }
LAB_41b1bade:
                uVar18 = 5;
                uVar25 = uVar26;
                break;
              case 3:
              case 6:
switchD_41b1ba78_caseD_3:
                if ((uVar25 != 2) && (uVar18 != 5)) goto switchD_41b1ba78_caseD_7;
                local_2340 = sVar29;
              default:
                break;
              case 4:
                if (local_2380 == 1) {
                  FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
                  uVar18 = 5;
                }
              case 0:
              case 2:
switchD_41b1ba78_caseD_0:
                uVar25 = uVar26;
                local_2340 = sVar29;
                break;
              case 7:
              case 8:
              case 9:
              case 10:
              case 0x12:
switchD_41b1ba78_caseD_7:
                if (uVar25 == 1) {
                  local_2340 = sVar29 - 1;
                  goto LAB_41b1bace;
                }
                if (((uVar25 != 0) && ((uVar25 != 2 || (local_2380 != 0)))) && (uVar18 != 0)) {
                  uVar26 = 10;
                  FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
                  local_2340 = sVar29 - 1;
                  FUN_41b17dc4(puVar12);
                  goto LAB_41b1bade;
                }
                uVar25 = uVar26;
                local_2340 = sVar29;
              }
            }
            goto switchD_41b1b810_caseD_2;
          }
        case 5:
          if (uVar18 == 10) {
            uVar18 = 5;
          }
          switch(uVar5) {
          case 0:
          case 5:
LAB_41b1bb6c:
            uVar25 = 5;
            break;
          case 1:
          case 2:
          case 0xd:
            if (-1 < (int)local_2340) {
LAB_41b1bb80:
              puVar15 = auStack_2348;
              goto LAB_41b1bb84;
            }
            local_2340 = sVar29;
            goto LAB_41b1bb8a;
          case 3:
          case 4:
          case 7:
          case 8:
          case 9:
          case 10:
          case 0x12:
switchD_41b1bb50_caseD_3:
            if (uVar25 == 1) {
              local_2340 = sVar29 - 1;
              goto LAB_41b1bb80;
            }
            if ((uVar25 == 0) || (((uVar25 == 2 && (local_2380 == 0)) || (uVar18 == 0))))
            goto LAB_41b1bb6c;
            FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
            local_2340 = sVar29 - 1;
            puVar15 = extraout_r1_03;
LAB_41b1bb84:
            FUN_41b17dc4(puVar12,puVar15);
LAB_41b1bb8a:
            uVar25 = 5;
            uVar18 = 5;
            goto LAB_41b1bb90;
          case 6:
            if (uVar25 != 5) goto switchD_41b1bb50_caseD_3;
            break;
          default:
            local_2384 = 1;
            uVar5 = 5;
            goto switchD_41b1b810_caseD_11;
          }
          local_2340 = sVar29;
LAB_41b1bb90:
          local_2384 = 1;
          uVar26 = uVar25;
          goto switchD_41b1b810_caseD_5;
        case 4:
          if (uVar5 == 2) {
            uVar25 = uVar5;
            local_2340 = sVar29;
            goto switchD_41b1b810_caseD_11;
          }
          goto switchD_41b1b810_caseD_3;
        case 0xb:
        case 0xc:
        case 0xe:
        case 0xf:
          uVar13 = (uint)(uVar26 - 0xe < 2);
          local_2384 = local_2384 & 0xff | uVar13;
          uVar14 = local_2040 + 1;
          if (uVar13 == (uVar14 & 1)) {
            uVar14 = local_2040 + 2;
          }
          if (uVar14 < 0x3d) {
            local_2340 = sVar29 - 1;
            FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
            if (uVar13 == (local_2040 & 1)) {
              iVar7 = 2;
            }
            else {
              iVar7 = 1;
            }
            if (iVar7 + local_2040 < 0x3e) {
              uVar25 = iVar7 + local_2040;
              (&uStack_2230)[local_2048 * 2] = local_2040;
              local_2040 = uVar25;
              iVar7 = local_2048 * 8;
              local_2048 = local_2048 + 1;
              acStack_222c[iVar7] = local_203c;
              local_203c = uVar26 == 0xc || uVar26 == 0xf;
            }
            if (uVar26 - 0xe < 2) {
              uVar18 = 1;
              local_2380 = 1;
              uVar25 = 1;
              local_2384 = 1;
              local_2340 = sVar29;
            }
            else {
              uVar18 = 0;
              local_2380 = 0;
              uVar25 = 0;
              local_2340 = sVar29;
            }
          }
          goto LAB_41b1b80a;
        case 0x10:
          if (local_2048 != 0) {
            puVar15 = auStack_2348;
            uVar5 = local_2040 & 1;
            if (uVar18 != uVar5) {
              local_2340 = sVar29 - 1;
              FUN_41b17dc4(puVar12,puVar15,&local_2340,&uStack_2230,uVar18);
              uVar5 = local_2040 & 1;
              puVar15 = extraout_r1;
            }
            local_2340 = sVar29;
            FUN_41b17dc4(puVar12,puVar15,&local_2340,&uStack_2230,uVar5);
            local_2048 = local_2048 + -1;
            local_2040 = (&uStack_2230)[local_2048 * 2];
            local_203c = acStack_222c[local_2048 * 8];
            local_2380 = local_2040 & 1;
            if (local_203c == '\0') {
              uVar25 = 10;
              uVar18 = 10;
            }
            else {
              uVar25 = 10;
              uVar18 = local_2380;
            }
          }
          goto switchD_41b1b810_caseD_5;
        case 0x11:
          if (sVar29 - 1 == local_2340) {
            local_2340 = sVar29;
          }
          goto switchD_41b1b810_caseD_11;
        }
        if (sVar28 != sVar29) {
LAB_41b1b80a:
          switch(uVar26) {
          case 2:
switchD_41b1b810_caseD_2:
            if (uVar5 != 0) {
              uVar5 = 2;
            }
            break;
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 10:
switchD_41b1b810_caseD_3:
            if (uVar5 < 0xe) {
              uVar13 = uVar5 & 0xff;
              uVar5 = uVar26;
              if ((1 << uVar13 & 0x2027U) == 0) {
                uVar5 = 10;
              }
            }
            else {
              uVar5 = 10;
            }
            break;
          default:
switchD_41b1b810_caseD_5:
            uVar5 = uVar26;
            break;
          case 0xb:
          case 0xc:
            goto switchD_41b1b810_caseD_b;
          case 0xe:
          case 0xf:
            uVar5 = 1;
            break;
          case 0x11:
          case 0x12:
            break;
          }
          goto switchD_41b1b810_caseD_11;
        }
        break;
      }
      if (local_2044 != 0) {
        uVar26 = 1;
        goto switchD_41b1b714_caseD_1;
      }
switchD_41b1b714_caseD_0:
      if (uVar18 == 10) {
        switch(uVar5) {
        case 0:
          uVar18 = uVar5;
          goto switchD_41b1b6c4_caseD_0;
        case 1:
        case 2:
        case 5:
        case 0xd:
          uVar18 = 0;
          goto switchD_41b1b6c4_caseD_1;
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0x12:
switchD_41b1bfae_caseD_3:
          uVar25 = 0;
          local_2340 = sVar29;
        default:
          uVar18 = 0;
        }
        goto switchD_41b1b6c4_caseD_b;
      }
      switch(uVar5) {
      case 0:
switchD_41b1b6c4_caseD_0:
        uVar25 = 0;
        local_2340 = sVar29;
        break;
      case 1:
      case 2:
      case 5:
      case 0xd:
switchD_41b1b6c4_caseD_1:
        if (-1 < (int)local_2340) {
          FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
          uVar6 = extraout_r1_00;
          psVar10 = extraout_r2;
          goto LAB_41b1b8e2;
        }
        uVar25 = uVar18;
        local_2340 = sVar29;
        goto LAB_41b1b8f6;
      case 3:
      case 4:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0x12:
        if (uVar18 == 0) goto switchD_41b1bfae_caseD_3;
        uVar5 = local_2040 & 1;
        if (uVar5 == 0) {
          if (uVar25 == 0) {
            local_2340 = sVar29;
          }
          else {
            FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
            uVar25 = 10;
            uVar18 = uVar5;
          }
          break;
        }
        puVar15 = auStack_2348;
        if (uVar25 != 1) {
          FUN_41b17dc4(puVar12,puVar15,&local_2340,&uStack_2230,uVar18);
          puVar15 = extraout_r1_01;
          uVar18 = uVar5;
        }
        local_2340 = sVar29 - 1;
        FUN_41b17dc4(puVar12,puVar15,&local_2340,&uStack_2230,uVar18);
        uVar6 = extraout_r1_02;
        psVar10 = &local_2340;
LAB_41b1b8e2:
        uVar25 = FUN_41b17e56(puVar12,iVar11,sVar28,uVar6,psVar10,&uStack_2230);
LAB_41b1b8f6:
        uVar18 = uVar25;
      }
switchD_41b1b6c4_caseD_b:
      if (sVar28 == sVar29) break;
      local_2380 = 0;
switchD_41b1b810_caseD_b:
      uVar5 = 0;
switchD_41b1b810_caseD_11:
      sVar29 = sVar29 + 1;
    }
    local_2340 = sVar29 - 1;
    if ((int)auStack_2348[0] <= (int)local_2340) {
      FUN_41b17dc4(puVar12,auStack_2348,&local_2340,&uStack_2230,uVar18);
    }
    bVar16 = *(byte *)(iVar17 + 0x30) & 0xfe | (byte)local_2384 & 1;
LAB_41b1b618:
    *(byte *)(iVar17 + 0x30) = bVar16;
  }
  else {
    memset(local_2030,0,sVar20);
    if (((byte)this[0x31] & 0x7f) >> 5 == 1) {
      for (iVar11 = 0; iVar11 < (int)__size; iVar11 = iVar11 + 1) {
        puVar12[iVar11] = puVar12[iVar11] & 0xe07f | 0x80;
      }
      iVar17 = *(int *)(this + 0x5c);
      bVar16 = *(byte *)(iVar17 + 0x30) | 1;
      goto LAB_41b1b618;
    }
  }
  local_233c = (ushort *)__size;
  if ((int)__size < 0x101) {
    local_2338 = auStack_2330;
    local_2340 = 0x100;
  }
  else {
    local_2338 = malloc(__size);
    local_2340 = __size;
  }
  QUnicodeTools::initScripts(puVar19,__size,local_2338);
  for (iVar11 = 0; iVar11 < (int)__size; iVar11 = iVar11 + 1) {
    *(byte *)(puVar12 + iVar11) = (byte)puVar12[iVar11] & 0x80 | local_2338[iVar11] & 0x7f;
  }
  if (local_2338 != auStack_2330) {
    free(local_2338);
  }
  uVar5 = *(uint *)(this + 0x38);
  uVar25 = uVar5 & 2;
  puVar22 = puVar12;
  for (puVar21 = puVar19; puVar21 < puVar19 + __size; puVar21 = puVar21 + 1) {
    uVar2 = *puVar21;
    if (uVar2 == 0x2028) {
      uVar2 = *puVar22;
      if ((uVar2 & 0x80) != 0) {
        *puVar22 = uVar2 & 0xe07f | (ushort)((((uVar2 & 0x1fff) >> 7) + 0x3f & 0x3f) << 7);
      }
      *(byte *)((int)puVar22 + 1) = *(byte *)((int)puVar22 + 1) & 0x1f | 0x80;
      if (uVar25 != 0) {
        *puVar21 = 0x21b5;
      }
    }
    else {
      bVar16 = *(byte *)((int)puVar22 + 1);
      if (uVar2 < 0x2029) {
        if ((uVar2 & 0xff7f) == 0x20) {
          if ((uVar5 & 1) != 0) {
            cVar27 = '\x05';
            goto LAB_41b1bd06;
          }
        }
        else if (uVar2 == 9) {
          cVar27 = '\x06';
LAB_41b1bd06:
          *(byte *)((int)puVar22 + 1) = bVar16 & 0x1f | cVar27 << 5;
          *puVar22 = *puVar22 & 0xe07f | (ushort)((local_2044 & 0x3f) << 7);
          goto LAB_41b1bcd2;
        }
LAB_41b1bc92:
        bVar16 = bVar16 & 0x1f;
      }
      else {
        if (uVar2 != 0xfffc) goto LAB_41b1bc92;
        bVar16 = bVar16 | 0xe0;
      }
      *(byte *)((int)puVar22 + 1) = bVar16;
    }
LAB_41b1bcd2:
    if (((byte)*puVar22 & 0x7f) != 3) {
      uVar18 = (uint)(byte)(((byte)*puVar22 & 0x7f) - 1);
      if (uVar18 < 0x42) {
        uVar18 = (uint)(byte)(&DAT_41bcc6f8)[uVar18];
      }
      else {
        uVar18 = 0;
      }
      *(byte *)puVar22 = (byte)*puVar22 & 0x80 | (&DAT_41bcc73a)[uVar18] & 0x7f;
    }
    puVar22 = puVar22 + 1;
  }
  if (puVar19 + __size < (ushort *)((int)puVar19 + -1)) {
    sVar20 = 0;
  }
  if (uVar25 != 0) {
    *(byte *)((int)puVar12 + (sVar20 - 1)) = *(byte *)((int)puVar12 + (sVar20 - 1)) & 0x1f | 0x80;
  }
  local_2338 = *(uchar **)(this + 0x5c);
  iVar11 = *(int *)(this + 0x28);
  local_233c = local_2030;
  local_2340 = (int)local_2338 + 0x34;
  local_2334 = (QTextBoundaryFinder *)0x0;
  if (iVar11 != 0) {
    this_00 = (QTextBlock *)(this + 0x28);
    piVar30 = *(int **)(this + 0x6c);
    uVar6 = QTextBlock::position(this_00);
    iVar17 = FUN_41b1da8e(iVar11 + 0x98,uVar6,0);
    iVar7 = QTextBlock::position(this_00);
    iVar8 = QTextBlock::length(this_00);
    iVar7 = FUN_41b1da8e(iVar11 + 0x98,iVar7 + iVar8 + -1,0);
    local_2384 = 0;
    iVar8 = *(int *)(*(int *)(iVar11 + 0x98) + iVar17 * 0x20 + 0x1c);
    local_237c = 0;
LAB_41b1bdba:
    iVar23 = iVar17 * 0x20;
    iVar24 = *(int *)(iVar11 + 0x98) + iVar17 * 0x20;
    if ((iVar17 == iVar7) || (*(int *)(iVar24 + 0x1c) != iVar8)) {
      if ((piVar30 != (int *)0x0) && (*piVar30 <= (int)local_237c)) {
        piVar1 = piVar30 + 1;
        piVar30 = (int *)0x0;
        local_237c = local_237c + *(int *)(*piVar1 + 4);
      }
      uVar6 = FUN_41b1d96e(this);
      FUN_41b1d890(aQStack_2350,uVar6,iVar8);
      iVar9 = QTextFormat::hasProperty((int)aQStack_2350);
      if (iVar9 == 0) {
        iVar8 = FUN_41b1d96e(this);
        QFont::QFont((QFont *)auStack_2348,(QFont *)(iVar8 + 0xc));
        uVar5 = QFont::capitalization((QFont *)auStack_2348);
        QFont::~QFont((QFont *)auStack_2348);
      }
      else {
        uVar6 = FUN_41b1d96e(this);
        FUN_41b1d890((QTextFormat *)auStack_2348,uVar6,iVar8);
        uVar5 = QTextFormat::intProperty((QTextFormat *)auStack_2348,0x1fe0);
        QTextFormat::~QTextFormat((QTextFormat *)auStack_2348);
      }
      QTextFormat::~QTextFormat(aQStack_2350);
      FUN_41b1a6fa(&local_2340,local_2384,local_237c - local_2384,uVar5);
      if (iVar17 == iVar7) goto LAB_41b1be9c;
      iVar8 = *(int *)(iVar24 + 0x1c);
      local_2384 = local_237c;
    }
    iVar9 = *(int *)(iVar11 + 0x98);
    local_237c = local_237c + *(int *)(iVar24 + 0x14);
    iVar24 = *(int *)(iVar9 + iVar23 + 8);
    if (iVar24 == 0) {
      iVar24 = iVar17;
      while( true ) {
        iVar17 = *(int *)(iVar9 + iVar23);
        iVar23 = iVar17 << 5;
        if ((*(int *)(iVar9 + iVar24 * 0x20) == 0) ||
           (iVar24 != *(int *)(iVar9 + iVar17 * 0x20 + 8))) break;
        iVar24 = iVar17;
      }
    }
    else {
      do {
        iVar17 = iVar24;
        iVar24 = *(int *)(iVar9 + iVar17 * 0x20 + 4);
      } while (iVar24 != 0);
    }
    goto LAB_41b1bdba;
  }
  if ((int)((uint)(byte)this[0x54] << 0x19) < 0) {
    local_237c = 0;
    iVar11 = 0;
    if (*(int *)(this + 0x6c) != 0) {
      for (; iVar17 = *(int *)(*(int *)(this + 0x6c) + 8),
          iVar11 < *(int *)(iVar17 + 0xc) - *(int *)(iVar17 + 8); iVar11 = iVar11 + 1) {
        psVar10 = (size_t *)FUN_41b1d9da(*(int *)(this + 0x6c) + 8,iVar11);
        iVar17 = QTextFormat::hasProperty((int)(psVar10 + 2));
        if (iVar17 != 0) {
          if (*psVar10 != local_237c) {
            FUN_41b1a63a(&local_2340,local_237c);
          }
          sVar20 = *psVar10;
          sVar28 = psVar10[1];
          uVar6 = QTextFormat::intProperty((QTextFormat *)(psVar10 + 2),0x1fe0);
          FUN_41b1a6fa(&local_2340,sVar20,sVar28,uVar6);
          local_237c = *psVar10 + psVar10[1];
        }
      }
      if (__size != local_237c) {
        FUN_41b1a63a(&local_2340,local_237c);
      }
      goto LAB_41b1bf56;
    }
  }
  local_237c = 0;
  uVar5 = (uint)(*(byte *)(*(int *)(this + 0x1c) + 0x38) >> 5);
LAB_41b1beaa:
  FUN_41b1a6fa(&local_2340,local_237c,__size,uVar5);
LAB_41b1bf56:
  addRequiredBoundaries(this);
  resolveAdditionalFormats(this);
  pQVar4 = local_2334;
  if (local_2334 != (QTextBoundaryFinder *)0x0) {
    QTextBoundaryFinder::~QTextBoundaryFinder(local_2334);
    operator_delete(pQVar4);
  }
  if (local_2030 != auStack_2028) {
    free(local_2030);
  }
  return;
LAB_41b1be9c:
  if ((int)__size <= (int)local_237c) goto LAB_41b1bf56;
  __size = __size - local_237c;
  goto LAB_41b1beaa;
}
