// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41010b3c、FUN_41006e14、DataMemoryBarrier、coprocessor_movefromRt、ExclusiveAccess，使用字符串 "version == NULL || (flags & ~(DL_LOOKUP_ADD_D…"，并访问全局量 LAB_41007662，根据条件分支处理。
// 名称：FUN_410075f0
// 地址：0x410075f0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_410075f0(byte *param_1,uint param_2,int *param_3,int *param_4,undefined4 *param_5,
                 uint param_6,uint param_7,int param_8)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  byte bVar9;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *puVar13;
  char *pcVar14;
  uint *puVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  char *pcVar22;
  undefined4 uVar23;
  int *piVar24;
  int iVar25;
  undefined4 *puVar26;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  int *local_6c;
  int *local_68;
  int local_64;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  int local_34;
  uint local_30;

  uVar4 = (uint)*param_1;
  if (uVar4 == 0) {
    iVar21 = 0x1505;
  }
  else {
    iVar21 = 0x1505;
    pbVar11 = param_1;
    do {
      iVar21 = iVar21 * 0x21 + uVar4;
      pbVar11 = pbVar11 + 1;
      uVar4 = (uint)*pbVar11;
    } while (uVar4 != 0);
  }
  local_4c = 0xffffffff;
  local_44 = 0;
  local_40 = 0;
  _rtld_global._1288_4_ = _rtld_global._1288_4_ + 1;
  if ((param_5 != (undefined4 *)0x0) && ((param_7 & 0xfffffffa) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("version == NULL || (flags & ~(DL_LOOKUP_ADD_DEPENDENCY | DL_LOOKUP_GSCOPE_LOCK)) == 0"
                 ,"dl-lookup.c",0x31d,"_dl_lookup_symbol_x");
  }
  puVar26 = (undefined4 *)*param_4;
  if (param_8 == 0) {
    if (puVar26 != (undefined4 *)0x0) {
      local_64 = param_8;
      goto LAB_41007662;
    }
  }
  else {
    piVar24 = (int *)*puVar26;
    if (param_8 == *piVar24) {
      local_64 = 0;
    }
    else {
      local_64 = 0;
      do {
        piVar24 = piVar24 + 1;
        local_64 = local_64 + 1;
      } while (*piVar24 != param_8);
    }
LAB_41007662:
    iVar5 = local_64;
    local_6c = param_4;
    do {
      iVar5 = FUN_41006e14(param_1,iVar21,&local_4c,*param_3,&local_44,puVar26,iVar5,param_5,param_7
                           ,param_8,param_6,param_2);
      if (iVar5 != 0) break;
      local_6c = local_6c + 1;
      puVar26 = (undefined4 *)*local_6c;
      iVar5 = 0;
    } while (puVar26 != (undefined4 *)0x0);
    if (local_44 != 0) {
      iVar5 = *param_3;
      if ((iVar5 == 0) || ((*(byte *)(iVar5 + 0xd) & 3) != 3)) {
        bVar2 = false;
LAB_410076da:
        uVar4 = local_40;
        if ((*(byte *)(local_40 + 0x198) & 3) == 2) {
          uVar7 = ~param_7 & 1;
          if (param_2 == local_40) {
            uVar7 = 1;
          }
          if ((uVar7 == 0) && ((*(uint *)(local_40 + 0x20c) & 8) == 0)) {
            puVar15 = *(uint **)(param_2 + 0x1fc);
            DataMemoryBarrier(0x1b);
            puVar10 = *(uint **)(param_2 + 0x1f8);
            if (puVar10 != (uint *)0x0) {
              uVar7 = *puVar10;
              puVar20 = puVar10;
              while (uVar7 != 0) {
                if (local_40 == uVar7) goto LAB_410079d6;
                puVar20 = puVar20 + 1;
                uVar7 = *puVar20;
              }
            }
            if (puVar15 == (uint *)0x0) {
              uVar7 = 0;
            }
            else {
              uVar7 = *puVar15;
              if (uVar7 != 0) {
                uVar17 = 0;
                puVar20 = puVar15;
                do {
                  puVar20 = puVar20 + 1;
                  if (*puVar20 == local_40) goto LAB_410079d6;
                  uVar17 = uVar17 + 1;
                } while (uVar7 != uVar17);
              }
            }
            iVar21 = *(int *)(local_40 + 600);
            iVar5 = *(int *)(local_40 + 0x25c);
            uVar17 = param_7 & 4;
            if (uVar17 == 0) {
              (*(code *)_rtld_global._2040_4_)(0x41029524);
            }
            else {
              iVar25 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              piVar24 = (int *)(iVar25 + -0x4bc);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar24);
                iVar12 = *piVar24;
                bVar1 = (bool)hasExclusiveAccess(piVar24);
              } while (!bVar1);
              *piVar24 = 0;
              if (iVar12 == 2) {
                FUN_41011190(piVar24,0x81,1);
              }
              (*(code *)_rtld_global._2040_4_)(0x41029524);
              puVar20 = *(uint **)(param_2 + 0x1f8);
              if ((puVar20 != (uint *)0x0) && (puVar10 != puVar20)) {
                uVar18 = *puVar20;
                while (uVar18 != 0) {
                  if (uVar4 == uVar18) goto LAB_41007e3e;
                  puVar20 = puVar20 + 1;
                  uVar18 = *puVar20;
                }
              }
              puVar10 = *(uint **)(param_2 + 0x1fc);
              if (puVar10 != (uint *)0x0) {
                if (puVar15 == puVar10) {
                  if (uVar7 < *puVar15) {
                    do {
                      if (uVar4 == puVar15[uVar7 + 1]) goto LAB_41007e3e;
                      uVar7 = uVar7 + 1;
                    } while (*puVar15 != uVar7);
                  }
                }
                else {
                  uVar7 = *puVar10;
                  if (uVar7 != 0) {
                    uVar18 = 0;
                    do {
                      puVar10 = puVar10 + 1;
                      if (uVar4 == *puVar10) goto LAB_41007e3e;
                      uVar18 = uVar18 + 1;
                    } while (uVar7 != uVar18);
                  }
                }
              }
            }
            uVar18 = *(uint *)(_rtld_global + *(int *)(param_2 + 0x18) * 0x4c);
            if (uVar18 != uVar4 && uVar18 != 0) {
              do {
                uVar18 = *(uint *)(uVar18 + 0xc);
              } while (uVar18 != 0 && uVar18 != uVar4);
            }
            if ((uVar18 == 0) ||
               (iVar5 != *(int *)(uVar4 + 0x25c) || iVar21 != *(int *)(uVar4 + 600))) {
              (*(code *)_rtld_global._2044_4_)(0x41029524);
              local_68 = param_4;
              if (uVar17 == 0) goto LAB_41007c92;
              iVar21 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              *(undefined4 *)(iVar21 + -0x4bc) = 1;
              DataMemoryBarrier(0x1b);
              goto LAB_41007e6c;
            }
            uVar18 = *(uint *)(uVar4 + 0x20c);
            if ((uVar18 & 8) == 0) {
              if (((*(byte *)(param_2 + 0x198) & 3) == 2) &&
                 (-1 < *(int *)(param_2 + 0x20c) << 0x1c)) {
                uVar19 = *(uint *)(param_2 + 0x200);
                if (uVar7 < uVar19) {
                  *(uint *)(*(int *)(param_2 + 0x1fc) + uVar7 * 4 + 4) = uVar4;
                  DataMemoryBarrier(0x1b);
                  **(int **)(param_2 + 0x1fc) = uVar7 + 1;
                }
                else {
                  if (uVar19 == 0) {
                    iVar21 = 10;
                  }
                  else {
                    iVar21 = uVar19 << 1;
                  }
                  piVar24 = malloc((iVar21 + 1) * 4);
                  if (piVar24 == (int *)0x0) {
                    *(uint *)(uVar4 + 0x20c) = uVar18 | 8;
                    goto LAB_41007db6;
                  }
                  if (uVar7 == 0) {
                    iVar5 = 0;
                  }
                  else {
                    iVar5 = uVar7 << 2;
                    FUN_41013380(piVar24 + 1,*(int *)(param_2 + 0x1fc) + 4,iVar5);
                  }
                  *(uint *)((int)piVar24 + iVar5 + 4) = uVar4;
                  *piVar24 = uVar7 + 1;
                  DataMemoryBarrier(0x1b);
                  iVar5 = *(int *)(param_2 + 0x1fc);
                  *(int **)(param_2 + 0x1fc) = piVar24;
                  *(int *)(param_2 + 0x200) = iVar21;
                  if (iVar5 != 0) {
                    FUN_4100d8c8();
                  }
                }
                if ((int)(_rtld_global_ro << 0x19) < 0) {
                  pcVar8 = *(char **)(uVar4 + 4);
                  if ((*pcVar8 == '\0') && (pcVar8 = (char *)*_dl_argv, pcVar8 == (char *)0x0)) {
                    pcVar8 = "<main program>";
                  }
                  pcVar14 = *(char **)(param_2 + 4);
                  if ((*pcVar14 == '\0') && (pcVar14 = (char *)*_dl_argv, pcVar14 == (char *)0x0)) {
                    pcVar14 = "<main program>";
                  }
                  FUN_4100bea0("\nfile=%s [%lu];  needed by %s [%lu] (relocation dependency)\n\n",
                               pcVar8,*(undefined4 *)(uVar4 + 0x18),pcVar14,
                               *(undefined4 *)(param_2 + 0x18));
                }
              }
              else {
                *(uint *)(uVar4 + 0x20c) = uVar18 | 8;
              }
            }
LAB_41007db6:
            (*(code *)_rtld_global._2044_4_)(0x41029524);
            iVar25 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            if (uVar17 != 0) goto LAB_41007dcc;
            goto LAB_410079d6;
          }
        }
      }
      else {
        if (param_6 != 1) {
          local_34 = 0;
          local_30 = 0;
          iVar25 = *param_4;
          if (iVar25 != 0) {
            piVar24 = param_4;
            while( true ) {
              if ((*(byte *)(iVar5 + 0xc) & 0xf) == 1 && param_6 == 4) {
                uVar16 = 4;
              }
              else {
                uVar16 = 1;
              }
              iVar5 = FUN_41006e14(param_1,iVar21,&local_4c,iVar5,&local_34,iVar25,local_64,param_5,
                                   param_7,param_8,uVar16,0);
              if (iVar5 != 0) break;
              piVar24 = piVar24 + 1;
              iVar25 = *piVar24;
              if (iVar25 == 0) break;
              iVar5 = *param_3;
              local_64 = 0;
            }
            if ((local_34 != 0) && (local_30 != param_2)) {
              local_44 = *param_3;
              local_40 = param_2;
            }
          }
          bVar2 = true;
          goto LAB_410076da;
        }
        if (local_40 != param_2) {
          local_44 = iVar5;
          local_40 = param_2;
        }
        bVar2 = true;
        uVar4 = param_2;
      }
      goto LAB_410076e8;
    }
  }
  if (((*param_3 != 0) && (*(byte *)(*param_3 + 0xc) >> 4 == 2)) ||
     ((int)(_rtld_global_ro << 0x17) < 0)) goto LAB_41007854;
  if (param_2 == 0) {
    if (param_5 == (undefined4 *)0x0) {
      pcVar8 = "";
      puVar13 = &DAT_4101654c;
    }
    else {
      puVar13 = (undefined1 *)*param_5;
      if (puVar13 == (undefined1 *)0x0) {
        pcVar8 = ", version ";
        puVar13 = &DAT_4101654c;
      }
      else {
        pcVar8 = ", version ";
      }
    }
LAB_41007b0e:
    pcVar14 = (char *)*_dl_argv;
    if (pcVar14 == (char *)0x0) {
      pcVar14 = "<main program>";
    }
  }
  else {
    pcVar14 = *(char **)(param_2 + 4);
    if (param_5 == (undefined4 *)0x0) {
      cVar3 = *pcVar14;
      pcVar8 = "";
      puVar13 = &DAT_4101654c;
    }
    else {
      cVar3 = *pcVar14;
      puVar13 = (undefined1 *)*param_5;
      if (puVar13 == (undefined1 *)0x0) {
        pcVar8 = ", version ";
        puVar13 = &DAT_4101654c;
      }
      else {
        pcVar8 = ", version ";
      }
    }
    if (cVar3 == '\0') goto LAB_41007b0e;
  }
  _dl_exception_create_format(&local_34,pcVar14,"undefined symbol: %s%s%s",param_1,pcVar8,puVar13);
  FUN_41010dd4(0,&local_34,"symbol lookup error");
  _dl_exception_free(&local_34);
LAB_41007854:
  *param_3 = 0;
  return 0;
LAB_41007e3e:
  if (iVar5 != *(int *)(uVar4 + 0x25c) || iVar21 != *(int *)(uVar4 + 600)) {
    (*(code *)_rtld_global._2044_4_)(0x41029524);
    *(undefined4 *)(iVar25 + -0x4bc) = 1;
    DataMemoryBarrier(0x1b);
LAB_41007e6c:
    local_68 = *(int **)(param_2 + 0x1d0);
LAB_41007c92:
    uVar4 = FUN_410075f0(param_1,param_2,param_3,local_68,param_5,param_6,param_7,param_8);
    return uVar4;
  }
  (*(code *)_rtld_global._2044_4_)(0x41029524);
LAB_41007dcc:
  *(undefined4 *)(iVar25 + -0x4bc) = 1;
  DataMemoryBarrier(0x1b);
LAB_410079d6:
  uVar4 = local_40;
LAB_410076e8:
  if (*(int *)(uVar4 + 0x204) == 0) {
    *(undefined4 *)(uVar4 + 0x204) = 1;
  }
  if ((_rtld_global_ro & 0x804) == 0) goto LAB_41007704;
  if ((int)(_rtld_global_ro << 0x1d) < 0) {
    pcVar8 = *(char **)(param_2 + 4);
    if ((*pcVar8 == '\0') && (pcVar8 = (char *)*_dl_argv, pcVar8 == (char *)0x0)) {
      pcVar8 = "<main program>";
    }
    pcVar14 = *(char **)(uVar4 + 4);
    if ((*pcVar14 == '\0') && (pcVar14 = (char *)*_dl_argv, pcVar14 == (char *)0x0)) {
      pcVar14 = "<main program>";
    }
    if (bVar2) {
      pcVar22 = "protected";
    }
    else {
      pcVar22 = "normal";
    }
    FUN_4100bea0("binding file %s [%lu] to %s [%lu]: %s symbol `%s\'",pcVar8,
                 *(undefined4 *)(param_2 + 0x18),pcVar14,*(undefined4 *)(uVar4 + 0x18),pcVar22,
                 param_1);
    if (param_5 == (undefined4 *)0x0) {
      FUN_4100bec8("\n");
    }
    else {
      FUN_4100bec8(" [%s]\n",*param_5);
    }
  }
  uVar16 = _rtld_global._40_4_;
  _rtld_global._40_4_ = uVar16;
  if ((int)(_rtld_global_ro << 0x14) < 0) {
    local_3c = 0;
    local_38 = 0;
    if (((_DAT_41028a74 == 0) || (_DAT_41028a74 == _rtld_global._0_4_)) &&
       (param_2 != _rtld_global._0_4_)) {
      uVar4 = (uint)*param_1;
      if (uVar4 == 0) {
        iVar21 = 0x1505;
      }
      else {
        iVar21 = 0x1505;
        pbVar11 = param_1;
        do {
          iVar21 = iVar21 * 0x21 + uVar4;
          pbVar11 = pbVar11 + 1;
          uVar4 = (uint)*pbVar11;
        } while (uVar4 != 0);
      }
      _rtld_global._40_4_ = 0;
      local_48 = 0xffffffff;
      FUN_41006e14(param_1,iVar21,&local_48,*param_3,&local_3c,*(undefined4 *)(param_2 + 0x1d4),0,
                   param_5,0,0,param_6,param_2);
      if ((local_3c == local_44) && (local_38 == local_40)) {
        if (((local_44 != 0 & *(byte *)(param_2 + 0x199) >> 7) != 0) &&
           (*(byte *)(local_44 + 0xc) >> 4 == 10)) {
          piVar24 = *(int **)(param_2 + 0x1d4);
          local_34 = 0;
          local_30 = 0;
          uVar7 = piVar24[1];
          for (uVar4 = 0; (uVar4 != uVar7 && (local_38 != *(uint *)(*piVar24 + uVar4 * 4)));
              uVar4 = uVar4 + 1) {
          }
          while (uVar4 = uVar4 + 1, uVar4 < uVar7) {
            iVar5 = *(int *)(*piVar24 + uVar4 * 4);
            if (*(int *)(iVar5 + 0x60) != 0) {
              iVar5 = FUN_41006e14(param_1,iVar21,&local_48,*param_3,&local_34,iVar5 + 0x168,0,
                                   param_5,0,0,param_6,param_2);
              if (0 < iVar5) {
                local_3c = local_34;
                local_38 = local_30;
                goto joined_r0x41007a76;
              }
              uVar7 = piVar24[1];
            }
          }
        }
        if (local_44 == 0) {
          if ((param_2 == _DAT_41028a74 || _DAT_41028a74 == 0) ||
             (_rtld_global._40_4_ = uVar16, 3 < (int)param_6)) goto LAB_41007b6c;
          goto LAB_4100797c;
        }
        bVar9 = *(byte *)(local_44 + 0xc) & 0xf;
        if (bVar9 == 6) goto LAB_41007cfe;
        bVar2 = false;
LAB_41007a90:
        param_6 = param_6 & 3;
        if (bVar9 == 10) {
          param_6 = param_6 | 8;
        }
        if (!bVar2) goto LAB_41007914;
        uVar6 = *(undefined4 *)(local_44 + 4);
        uVar29 = 8;
        uVar23 = *(undefined4 *)(local_40 + 0x1b0);
        iVar5 = *param_3 - *(int *)(param_2 + 0x1b0);
        uVar28 = 8;
        _rtld_global._40_4_ = uVar16;
        FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","conflict",8,
                     *(int *)(param_2 + 0x1b0),8,iVar5,8,uVar23,8,uVar6);
      }
      else {
joined_r0x41007a76:
        if (local_44 == 0) {
          uVar6 = 0;
          iVar5 = *param_3 - *(int *)(param_2 + 0x1b0);
          uVar23 = 0;
          uVar29 = 8;
          uVar28 = 8;
          _rtld_global._40_4_ = uVar16;
          FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","conflict",8,
                       *(int *)(param_2 + 0x1b0),8,iVar5,8,0,8,0);
        }
        else {
          bVar9 = *(byte *)(local_44 + 0xc) & 0xf;
          if (bVar9 != 6) {
            bVar2 = true;
            goto LAB_41007a90;
          }
          uVar6 = *(undefined4 *)(local_44 + 4);
          uVar29 = 8;
          uVar23 = *(undefined4 *)(local_40 + 0x1b0);
          iVar5 = *param_3 - *(int *)(param_2 + 0x1b0);
          uVar28 = 8;
          param_6 = 4;
          _rtld_global._40_4_ = uVar16;
          FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","conflict",8,
                       *(int *)(param_2 + 0x1b0),8,iVar5,8,uVar23,8,uVar6);
        }
      }
      uVar27 = 0;
      uVar16 = 0;
      if (local_3c != 0) {
        uVar27 = *(undefined4 *)(local_3c + 4);
        uVar16 = *(undefined4 *)(local_38 + 0x1b0);
      }
      iVar21 = 8;
      FUN_4100bef4(1,"x 0x%0*Zx 0x%0*Zx ",8,uVar16,8,uVar27,iVar5,uVar28,uVar23,uVar29,uVar6);
    }
    else if (local_44 == 0) {
      if ((int)param_6 < 4 && (_DAT_41028a74 != 0 && param_2 != _DAT_41028a74)) goto LAB_4100797c;
LAB_41007b6c:
      iVar21 = *(int *)(param_2 + 0x1b0);
      uVar29 = 8;
      iVar5 = *param_3 - iVar21;
      uVar6 = 0;
      uVar23 = 0;
      uVar28 = 8;
      uVar27 = 8;
      _rtld_global._40_4_ = uVar16;
      FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","lookup",8,iVar21,8,iVar5,8,0,8,0);
    }
    else {
      bVar9 = *(byte *)(local_44 + 0xc) & 0xf;
      param_6 = param_6 & 3;
      if (bVar9 == 6) {
LAB_41007cfe:
        uVar6 = *(undefined4 *)(local_44 + 4);
        iVar21 = *(int *)(param_2 + 0x1b0);
        uVar29 = 8;
        uVar23 = *(undefined4 *)(local_40 + 0x1b0);
        iVar5 = *param_3 - iVar21;
        uVar28 = 8;
        uVar27 = 8;
        param_6 = 4;
        _rtld_global._40_4_ = uVar16;
        FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","lookup",8,iVar21,8,iVar5,8,uVar23,8
                     ,uVar6);
      }
      else {
        if (bVar9 == 10) {
          iVar21 = *(int *)(param_2 + 0x1b0);
          param_6 = param_6 | 8;
          iVar5 = *param_3 - iVar21;
        }
        else {
LAB_41007914:
          _rtld_global._40_4_ = uVar16;
          if (!(3 < param_6 || (_DAT_41028a74 == 0 || param_2 == _DAT_41028a74))) goto LAB_4100797c;
          iVar21 = *(int *)(param_2 + 0x1b0);
          iVar5 = *param_3 - iVar21;
        }
        uVar6 = *(undefined4 *)(local_44 + 4);
        uVar29 = 8;
        uVar23 = *(undefined4 *)(local_40 + 0x1b0);
        uVar28 = 8;
        uVar27 = 8;
        _rtld_global._40_4_ = uVar16;
        FUN_4100bef4(1,"%s 0x%0*Zx 0x%0*Zx -> 0x%0*Zx 0x%0*Zx ","lookup",8,iVar21,8,iVar5,8,uVar23,8
                     ,uVar6);
      }
    }
    FUN_4100bef4(1,"/%x %s\n",param_6,param_1,iVar21,uVar27,iVar5,uVar28,uVar23,uVar29,uVar6);
  }
LAB_4100797c:
  uVar4 = local_40;
LAB_41007704:
  *param_3 = local_44;
  return uVar4;
}
