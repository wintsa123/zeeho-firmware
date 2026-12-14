// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_410108ac、FUN_41012bb8、FUN_41000cbc、FUN_410105ec，使用字符串 "/var/tmp"，并访问全局量 DAT_4102994c，按多分支选择处理路径。
// 名称：FUN_410017fc
// 地址：0x410017fc
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41003ec2) */
/* WARNING: Removing unreachable block (ram,0x41003ea8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_410017fc(int *param_1,uint *param_2,uint *param_3,int *param_4)

{
  undefined **ppuVar1;
  uint **ppuVar2;
  Elf32_Phdr *pEVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  int *piVar8;
  uint *puVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  Elf32_Phdr *pEVar18;
  int iVar19;
  uint *puVar20;
  char cVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  char *pcVar25;
  uint uVar26;
  undefined4 *puVar27;
  int iVar28;
  uint *puVar29;
  undefined4 *puVar30;
  undefined4 uVar31;
  uint *puVar32;
  uint ***pppuVar33;
  bool bVar34;
  uint **local_1a8 [5];
  undefined4 local_194;
  undefined4 local_190;
  undefined4 *local_18c;
  undefined *local_188;
  code *local_184;
  uint *local_180;
  code *local_17c;
  undefined4 *local_178;
  uint *local_174;
  uint *local_170;
  uint *local_16c;
  int *local_168;
  uint *local_164;
  undefined **local_160;
  undefined **local_15c;
  uint **local_158;
  char *local_154;
  char local_14d;
  undefined4 uStack_14c;
  void *local_148;
  uint *local_144;
  uint *local_140;
  uint *local_13c [3];
  uint *local_130;
  undefined4 *local_12c;
  uint local_128 [65];

  local_158 = local_13c;
  local_13c[0] = DAT_4102994c;
  _rtld_global._2092_4_ = 0x41008635;
  _rtld_global._2040_4_ = &LAB_41000ab0_1;
  _rtld_global._2044_4_ = &LAB_41000ab8_1;
  _rtld_global._2048_4_ = 0x4100d949;
  local_160 = &__DT_PLTGOT;
  if (__libc_enable_secure == 0) {
    _DAT_41028a6c = "/var/tmp";
  }
  else {
    _DAT_41028a6c = "/var/profile";
  }
  pcVar25 = (char *)0x0;
  local_168 = (int *)0x41015064;
  local_154 = (char *)0x0;
  local_170 = (uint *)0x41015050;
  local_16c = (uint *)param_4;
  local_164 = param_3;
  local_15c = (undefined **)param_2;
switchD_410018d2_caseD_5:
  pcVar4 = (char *)FUN_410108ac(local_158);
  if (pcVar4 != (char *)0x0) {
    if (*pcVar4 != '=' && *pcVar4 != '\0') {
      pcVar10 = pcVar4;
      do {
        iVar17 = (int)pcVar10 - (int)pcVar4;
        pcVar10 = pcVar10 + 1;
        cVar21 = *pcVar10;
      } while (cVar21 != '\0' && cVar21 != '=');
      if (cVar21 == '=') {
        switch(iVar17) {
        case 3:
          if ((((*pcVar4 == 'W') && (pcVar4[1] == 'A')) && (pcVar4[2] == 'R')) && (pcVar4[3] == 'N')
             ) {
            _DAT_41028924 = (uint)(pcVar4[5] != '\0');
          }
          break;
        case 4:
          iVar17 = FUN_41012bb8(pcVar4,"DEBUG",5);
          if (iVar17 == 0) {
            FUN_41000cbc(pcVar4 + 6);
          }
          else {
            iVar17 = FUN_41012bb8(pcVar4,"AUDIT",5);
            if (iVar17 == 0) {
              *(char **)local_160[0x15] = pcVar4 + 6;
            }
          }
          break;
        case 6:
          iVar17 = FUN_41012bb8(pcVar4,"VERBOSE",7);
          if (iVar17 == 0) {
            DAT_410288a8 = (uint)(pcVar4[8] != '\0');
          }
          else {
            iVar17 = FUN_41012bb8(pcVar4,"PRELOAD",7);
            if (iVar17 == 0) {
              DAT_410288ac = pcVar4 + 8;
            }
            else {
              iVar17 = FUN_41012bb8(pcVar4,"PROFILE",7);
              if ((iVar17 == 0) && (pcVar4[8] != '\0')) {
                DAT_41028a68 = pcVar4 + 8;
              }
            }
          }
          break;
        case 7:
          iVar17 = FUN_41012bb8(pcVar4,"BIND_NOW",8);
          if (iVar17 == 0) {
            DAT_4102892c = (uint)(pcVar4[9] == '\0');
          }
          else {
            iVar17 = FUN_41012bb8(pcVar4,"BIND_NOT",8);
            if (iVar17 == 0) {
              DAT_41028930 = (uint)(pcVar4[9] != '\0');
            }
          }
          break;
        case 8:
          if ((__libc_enable_secure == 0) &&
             (iVar17 = FUN_41012bb8(pcVar4,"SHOW_AUXV",9), iVar17 == 0)) {
            FUN_410105ec();
          }
          break;
        case 10:
          if ((__libc_enable_secure == 0) &&
             (iVar17 = FUN_41012bb8(pcVar4,"ORIGIN_PATH",0xb), iVar17 == 0)) {
            _DAT_41028a60 = pcVar4 + 0xc;
          }
          break;
        case 0xb:
          if (__libc_enable_secure == 0) {
            iVar17 = FUN_41012bb8(pcVar4,"LIBRARY_PATH",0xc);
            if (iVar17 == 0) {
              DAT_410288b0 = pcVar4 + 0xd;
              break;
            }
            iVar17 = FUN_41012bb8(pcVar4,"DEBUG_OUTPUT",0xc);
            if (iVar17 != 0) {
              iVar17 = FUN_41012bb8(pcVar4,"DYNAMIC_WEAK",0xc);
              if (iVar17 == 0) {
                _DAT_41028934 = 1;
              }
              break;
            }
          }
          else {
            iVar17 = FUN_41012bb8(pcVar4,"DEBUG_OUTPUT",0xc);
            if (iVar17 != 0) break;
          }
          pcVar25 = pcVar4 + 0xd;
          break;
        case 0xc:
          iVar17 = FUN_41012bb8(pcVar4,"ASSUME_KERNEL",0xd);
          if (iVar17 == 0) {
            puVar20 = (uint *)(pcVar4 + 0xe);
            uVar5 = FUN_4100bf78(puVar20,&local_130);
            uVar14 = 0;
            iVar17 = 0;
            if (uVar5 < 0xff) {
              while (local_130 != puVar20) {
                if (iVar17 == 2) {
                  uVar14 = uVar14 | uVar5;
LAB_410030fe:
                  if (uVar14 != 0) {
                    _DAT_41028904 = uVar14;
                  }
                  break;
                }
                cVar21 = (char)*local_130;
                if (cVar21 != '.' && cVar21 != '\0') break;
                uVar14 = uVar14 | uVar5 << (iVar17 * -8 + 0x10U & 0xff);
                if (cVar21 == '\0') goto LAB_410030fe;
                puVar20 = (uint *)((int)local_130 + 1);
                iVar17 = iVar17 + 1;
                uVar5 = FUN_4100bf78(puVar20,&local_130);
                if (0xfe < uVar5) break;
              }
            }
          }
          else if (__libc_enable_secure == 0) {
            iVar17 = FUN_41012bb8(pcVar4,"USE_LOAD_BIAS",0xd);
            if (iVar17 == 0) {
              _DAT_41028a64 = -1;
              if (pcVar4[0xe] != '1') {
                _DAT_41028a64 = 0;
              }
            }
          }
          break;
        case 0xd:
          if (__libc_enable_secure == 0) {
            iVar17 = FUN_41012bb8(pcVar4,"PROFILE_OUTPUT",0xe);
            if ((iVar17 == 0) && (pcVar4[0xf] != '\0')) {
              _DAT_41028a6c = pcVar4 + 0xf;
            }
          }
          break;
        case 0xf:
          iVar17 = FUN_41012bb8(pcVar4,local_170,0x10);
          if (iVar17 == 0) {
            _DAT_41028a70 = pcVar4 + 0x11;
            _rtld_global_ro = _rtld_global_ro | 0x800;
            _DAT_41028924 = 1;
            local_154 = (char *)0x3;
          }
          break;
        case 0x13:
          iVar17 = FUN_41012bb8(pcVar4,local_168,0x14);
          if (iVar17 == 0) {
            local_154 = (char *)0x3;
          }
        }
      }
    }
    goto switchD_410018d2_caseD_5;
  }
  if (__libc_enable_secure == 0) {
    if (DAT_410288a4 != 0 && pcVar25 != (char *)0x0) {
      uVar14 = FUN_41012980(pcVar25);
      iVar17 = -(uVar14 + 0x13 & 0xfffffff8);
      *(undefined1 *)((int)local_1a8 + uVar14 + 0xb + iVar17 + 0x10) = 0;
      iVar22 = FUN_41012080();
      *(undefined4 *)((int)local_1a8 + iVar17) = 0;
      iVar17 = FUN_41010c18(iVar22,iVar22 >> 0x1f,(int)local_1a8 + uVar14 + 0xb + iVar17 + 0x10,10);
      *(undefined1 *)(iVar17 + -1) = 0x2e;
      uVar31 = FUN_41013380(~uVar14 + iVar17,pcVar25,uVar14);
      _DAT_41028928 = FUN_41011de0(uVar31,0x8441,0x1b6);
      if (_DAT_41028928 == -1) {
        _DAT_41028928 = 1;
      }
    }
  }
  else {
    pcVar25 = "GCONV_PATH";
    do {
      FUN_410108d8(pcVar25);
      iVar17 = FUN_41012980(pcVar25);
      pcVar4 = pcVar25 + iVar17 + 1;
      pcVar25 = pcVar25 + iVar17 + 1;
    } while (*pcVar4 != '\0');
    iVar17 = FUN_41011cac("/etc/suid-debug",0);
    if (iVar17 != 0) {
      _rtld_global_ro = 0;
    }
    if (local_154 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41012038(5);
    }
  }
  if ((code *)*local_164 == entry) {
    _rtld_global._1308_4_ = *_dl_argv;
    if (1 < (int)DAT_410288a0) {
      local_170 = (uint *)&_dl_argv;
      local_168 = param_1;
      do {
        piVar15 = _dl_argv;
        uVar14 = DAT_410288a0;
        puVar20 = (uint *)_dl_argv[1];
        iVar17 = FUN_41012330(puVar20,"--list");
        if (iVar17 == 0) {
          _dl_argv = piVar15 + 1;
          DAT_410288a0 = uVar14 - 1;
          DAT_4102892c = 0xffffffff;
          DAT_41029950 = DAT_41029950 + 1;
          local_154 = (char *)0x1;
        }
        else {
          iVar17 = FUN_41012330(puVar20,"--verify");
          if (iVar17 == 0) {
            DAT_410288a0 = uVar14 - 1;
            _dl_argv = piVar15 + 1;
            DAT_41029950 = DAT_41029950 + 1;
            local_154 = (char *)0x2;
          }
          else {
            iVar17 = FUN_41012330(puVar20,"--inhibit-cache");
            if (iVar17 == 0) {
              _dl_argv = piVar15 + 1;
              DAT_410288a0 = uVar14 - 1;
              DAT_41029950 = DAT_41029950 + 1;
              _DAT_41028914 = 1;
            }
            else {
              bVar34 = uVar14 != 2;
              iVar17 = FUN_41012330(puVar20,"--library-path");
              if (iVar17 == 0 && bVar34) {
                DAT_410288a0 = uVar14 - 2;
                _dl_argv = piVar15 + 2;
                DAT_410288b0 = (char *)*_dl_argv;
                DAT_41029950 = DAT_41029950 + 2;
              }
              else {
                iVar17 = FUN_41012330(puVar20,"--inhibit-rpath");
                if (iVar17 == 0 && bVar34) {
                  DAT_410288a0 = uVar14 - 2;
                  _dl_argv = piVar15 + 2;
                  _DAT_41028a5c = *_dl_argv;
                  DAT_41029950 = DAT_41029950 + 2;
                }
                else {
                  iVar17 = FUN_41012330(puVar20,"--audit");
                  puVar32 = local_170;
                  if (iVar17 != 0 || !bVar34) {
                    iVar17 = FUN_41012330(puVar20,"--preload");
                    ppuVar2 = local_158;
                    if (iVar17 == 0) {
                      if (uVar14 != 2) {
                        DAT_410288a0 = uVar14 - 2;
                        _dl_argv = piVar15 + 2;
                        DAT_410288b4 = *_dl_argv;
                        DAT_41029950 = DAT_41029950 + 2;
                        goto joined_r0x41001a0a;
                      }
                      DAT_410288a0 = 1;
                    }
                    else {
                      DAT_410288a0 = uVar14 - 1;
                    }
                    _dl_argv = piVar15 + 1;
                    DAT_41029950 = DAT_41029950 + 1;
                    piVar15 = local_168;
                    goto joined_r0x410035f4;
                  }
                  local_130 = (uint *)piVar15[2];
                  while (iVar17 = FUN_41010c80(&local_130,&DAT_410150d8), iVar17 != 0) {
                    iVar22 = FUN_41000e74();
                    if (iVar22 != 0) {
                      piVar15 = malloc(8);
                      uVar14 = puVar32[4];
                      *piVar15 = iVar17;
                      if (uVar14 == 0) {
                        piVar15[1] = (int)piVar15;
                        puVar32[4] = (uint)piVar15;
                      }
                      else {
                        iVar17 = *(int *)(uVar14 + 4);
                        puVar32[4] = (uint)piVar15;
                        piVar15[1] = iVar17;
                        *(int **)(uVar14 + 4) = piVar15;
                      }
                    }
                  }
                  DAT_41029950 = DAT_41029950 + 2;
                  DAT_410288a0 = DAT_410288a0 - 2;
                  _dl_argv = _dl_argv + 2;
                }
              }
            }
          }
        }
joined_r0x41001a0a:
      } while (1 < (int)DAT_410288a0);
    }
    FUN_4100bef4(2,
                 "Usage: ld.so [OPTION]... EXECUTABLE-FILE [ARGS-FOR-PROGRAM...]\nYou have invoked `ld.so\', the helper program for shared library executables.\nThis program usually lives in the file `/lib/ld.so\', and special directives\nin executable files using ELF shared libraries tell the system\'s program\nloader to load the helper program from this file.  This helper program loads\nthe shared libraries needed by the program executable, prepares the program\nto run, and runs it.  You may invoke this helper program directly from the\ncommand line to load and run an ELF executable file; this is like executing\nthat file itself, but always uses this helper program from the file you\nspecified, instead of the helper program file specified in the executable\nfile you run.  This is mostly of use for maintainers to test new versions\nof this helper program; chances are you did not intend to run this program.\n\n  --list                list all dependencies and how they are resolved\n  --verify              verify that given object really is a dynamically linked\n\t\t\tobject we can handle\n  --inhibit-cache       Do not use /etc/ld.so.cache\n  --library-path PATH   use given PATH instead of content of the environment\n\t\t\tvariable LD_LIBRARY_PATH\n  --inhibit-rpath LIST  ignore RUNPATH and RPATH information in object names\n\t\t\tin LIST\n  --audit LIST          use objects named in LIST as auditors\n  --preload LIST        preload objects named in LIST\n"
                );
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  local_1a8[1] = (uint **)0x0;
  local_1a8[0] = (uint **)0x20000000;
  puVar20 = (uint *)FUN_41008290(&DAT_4101654c,&DAT_4101654c,0,0);
  if (puVar20 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("main_map != NULL","rtld.c",0x530,"dl_main");
  }
  uVar14 = *local_164;
  puVar20[0x55] = (uint)param_1;
  *(short *)(puVar20 + 0x57) = (short)local_15c;
  puVar20[0x56] = uVar14;
  FUN_41008224(puVar20,0);
  if ((uint *)_rtld_global._0_4_ != puVar20) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("main_map == GL(dl_ns)[LM_ID_BASE]._ns_loaded","rtld.c",0x538,"dl_main");
  }
  local_164 = (uint *)0x0;
LAB_41001d76:
  puVar20[0x6d] = 0;
  puVar20[0x6e] = 0;
  puVar20[0x65] = puVar20[0x65] + 1;
  puVar20[0x6c] = 0xffffffff;
  if (param_1 < param_1 + (int)local_15c * 8) {
    bVar34 = false;
    local_16c = (uint *)((int)param_1 +
                        ((int)(param_1 + (int)local_15c * 8) + ~(uint)param_1 & 0xffffffe0) + 0x40);
    local_174 = (uint *)_rtld_global;
    local_17c = (code *)_rtld_global;
    local_168 = (int *)-_DAT_41028910;
    local_180 = (uint *)&DAT_410298ac;
    local_184 = (code *)&DAT_410298b8;
    piVar15 = param_1 + 8;
    puVar32 = (uint *)0x0;
    local_178 = &_dl_argv;
    local_170 = (uint *)_rtld_global;
    local_15c = (undefined **)0x0;
    do {
      while (uVar14 = piVar15[-8], uVar14 < 8) {
        if (uVar14 == 0) {
switchD_41001e18_caseD_4:
        }
        else {
          switch(uVar14) {
          case 1:
            uVar14 = piVar15[-6];
            uVar5 = (uVar14 & (uint)local_168) + *puVar20;
            if (uVar5 < puVar20[0x6c]) {
              puVar20[0x6c] = uVar5;
            }
            puVar11 = (uint *)(*puVar20 + piVar15[-3] + uVar14);
            if (local_15c < puVar11) {
              puVar20[0x6d] = (uint)puVar11;
            }
            if (local_15c < puVar11) {
              local_15c = (undefined **)puVar11;
            }
            if (-1 < piVar15[-2] << 0x1f) goto switchD_41001e18_caseD_4;
            if (puVar32 < puVar11) {
              puVar20[0x6e] = (uint)puVar11;
              puVar32 = puVar11;
            }
            break;
          case 2:
            puVar20[2] = piVar15[-6] + *puVar20;
            break;
          case 3:
            _rtld_global._1332_4_ = &DAT_410298ac;
            DAT_410298ac = (char *)(piVar15[-6] + *puVar20);
            if ((_rtld_global._1312_4_ == 0) &&
               (cVar21 = *(char *)(piVar15[-6] + *puVar20), cVar21 != '\0')) {
              pcVar25 = (char *)0x0;
              pcVar4 = DAT_410298ac;
              do {
                pcVar4 = pcVar4 + 1;
                if (cVar21 == '/') {
                  pcVar25 = pcVar4;
                }
                cVar21 = *pcVar4;
              } while (cVar21 != '\0');
              if (pcVar25 != (char *)0x0) {
                bVar34 = true;
                DAT_410298b0 = &DAT_410298b8;
                DAT_410298b8 = pcVar25;
                goto switchD_41001e18_caseD_4;
              }
            }
            bVar34 = true;
            break;
          default:
            goto switchD_41001e18_caseD_4;
          case 6:
            *puVar20 = (int)param_1 - piVar15[-6];
            break;
          case 7:
            if (piVar15[-3] == 0) goto switchD_41001e18_caseD_4;
            puVar20[0x8e] = piVar15[-3];
            uVar26 = piVar15[-1];
            puVar20[0x8f] = uVar26;
            uVar5 = piVar15[-6];
            uVar14 = 0;
            if (uVar26 != 0) {
              uVar14 = uVar26 - 1 & uVar5;
            }
            puVar20[0x90] = uVar14;
            uVar14 = piVar15[-4];
            puVar20[0x8c] = uVar5;
            puVar20[0x92] = 1;
            puVar20[0x8d] = uVar14;
            _rtld_global._2060_4_ = 1;
          }
        }
        piVar15 = piVar15 + 8;
        if (local_16c == (uint *)piVar15) goto LAB_41001e4c;
      }
      if (uVar14 != 0x6474e551) {
        if (uVar14 == 0x6474e552) {
          puVar20[0x94] = piVar15[-6];
          puVar20[0x95] = piVar15[-3];
        }
        goto switchD_41001e18_caseD_4;
      }
      _rtld_global._2052_4_ = piVar15[-2];
      piVar15 = piVar15 + 8;
    } while (local_16c != (uint *)piVar15);
LAB_41001e4c:
    if (puVar20[0x8c] != 0) {
      puVar20[0x8c] = *puVar20 + puVar20[0x8c];
    }
    if (local_15c == (undefined **)0x0) {
      puVar20[0x6d] = 0xffffffff;
    }
    if (puVar32 == (uint *)0x0) goto LAB_41002696;
  }
  else {
    if (puVar20[0x8c] == 0) {
      puVar20[0x6d] = 0xffffffff;
      bVar34 = false;
    }
    else {
      bVar34 = false;
      puVar20[0x6d] = 0xffffffff;
      puVar20[0x8c] = *puVar20 + puVar20[0x8c];
    }
LAB_41002696:
    puVar20[0x6e] = 0xffffffff;
  }
  if (_rtld_global._1332_4_ == 0) {
    if (_rtld_global._1308_4_ == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("GL(dl_rtld_map).l_libname","rtld.c",0x5d2,"dl_main");
    }
    DAT_410298ac = (char *)_rtld_global._1308_4_;
    _rtld_global._1332_4_ = &DAT_410298ac;
  }
  uVar31 = _rtld_global._1332_4_;
  if (_rtld_global._1392_4_ != 0) {
    iVar22 = *(int *)(_rtld_global._1356_4_ + 4) + *(int *)(_rtld_global._1392_4_ + 4);
    iVar17 = FUN_41012330(*(undefined4 *)_rtld_global._1332_4_,iVar22);
    if (iVar17 != 0) {
      DAT_410298c8 = 0;
      DAT_410298cc = 1;
      DAT_410298c4 = iVar22;
      if (*(int *)(uVar31 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("GL(dl_rtld_map).l_libname->next == NULL","rtld.c",0x5e1,"dl_main");
      }
      *(int **)(uVar31 + 4) = &DAT_410298c4;
    }
  }
  if (-1 < (int)((uint)_rtld_global[0x6b0] << 0x1d)) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_rtld_map).l_relocated","rtld.c",0x5e6,"dl_main");
  }
  if (local_164 == (uint *)0x0) {
    puVar32 = (uint *)puVar20[2];
    if (puVar32 != (uint *)0x0) {
      uVar14 = *puVar32;
      while (uVar14 != 0) {
        if (uVar14 < 0x23) {
LAB_41001f54:
          puVar20[uVar14 + 8] = (uint)puVar32;
        }
        else if (0x6fffffff - uVar14 < 0x10) {
          puVar20[0x7000002a - uVar14] = (uint)puVar32;
        }
        else {
          uVar5 = (int)(uVar14 << 1) >> 1;
          if (uVar5 < 0xfffffffd) {
            if (0x6ffffdff - uVar14 < 0xc) {
              puVar20[0x6ffffe3d - uVar14] = (uint)puVar32;
            }
            else if (0x6ffffeff - uVar14 < 0xb) {
              uVar14 = 0x6fffff41 - uVar14;
              goto LAB_41001f54;
            }
          }
          else {
            puVar20[0x3a - uVar5] = (uint)puVar32;
          }
        }
        puVar32 = puVar32 + 2;
        uVar14 = *puVar32;
      }
      uVar14 = *puVar20;
      if (uVar14 != 0) {
        uVar5 = puVar20[0xc];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0xb];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0xd];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0xe];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0xf];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0x19];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0x1f];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0x3a];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = *(int *)(uVar5 + 4) + uVar14;
        }
        uVar5 = puVar20[0x54];
        if (uVar5 != 0) {
          *(uint *)(uVar5 + 4) = uVar14 + *(int *)(uVar5 + 4);
        }
      }
      if ((puVar20[0x1c] != 0) &&
         (iVar17 = *(int *)(puVar20[0x1c] + 4), iVar17 != 7 && iVar17 != 0x11)) goto LAB_41003882;
      if ((puVar20[0xf] != 0) && (*(int *)(puVar20[0x11] + 4) != 0xc)) goto LAB_41003852;
      if ((puVar20[0x19] != 0) && (*(int *)(puVar20[0x1b] + 4) != 8)) goto LAB_4100386a;
      uVar14 = puVar20[0x26];
      if (uVar14 != 0) {
        uVar5 = *(uint *)(uVar14 + 4);
        if ((int)(uVar5 << 0x1e) < 0) {
          puVar20[0x18] = uVar14;
        }
        puVar20[0x84] = uVar5;
        if ((int)(uVar5 << 0x1d) < 0) {
          puVar20[0x1e] = uVar14;
        }
        if ((int)(uVar5 << 0x1c) < 0) {
          puVar20[0x20] = uVar14;
        }
      }
      uVar14 = _rtld_global_ro;
      if (puVar20[0x2f] != 0) {
        uVar5 = *(uint *)(puVar20[0x2f] + 4);
        puVar20[0x83] = uVar5;
        if (((int)(uVar14 << 0x19) < 0) && ((uVar5 & 0xf7fff716) != 0)) {
          FUN_4100bea0("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n");
          uVar5 = puVar20[0x83];
        }
        if ((int)(uVar5 << 0x1f) < 0) {
          puVar20[0x20] = puVar20[0x2f];
        }
      }
      if (puVar20[0x25] != 0) {
        puVar20[0x17] = 0;
      }
    }
    FUN_410081ac(puVar20);
  }
  if (local_154 == (char *)0x2) {
    if (puVar20[2] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41012038(1);
    }
    if (bVar34) {
      uVar31 = 0;
    }
    else {
      uVar31 = 2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_41012038(uVar31);
  }
  if (_DAT_41028a7c == 0) {
LAB_410026ec:
    local_16c = (uint *)(_rtld_global + 0x524);
  }
  else {
    local_1a8[0] = (uint **)0x0;
    local_1a8[1] = (uint **)0x0;
    puVar32 = (uint *)FUN_41008290(&DAT_4101654c,&DAT_4101654c,1,0);
    uVar14 = _DAT_41028a7c;
    if (puVar32 == (uint *)0x0) goto LAB_410026ec;
    uVar5 = 0;
    uVar26 = (uint)*(ushort *)(_DAT_41028a7c + 0x2c);
    iVar17 = *(int *)(_DAT_41028a7c + 0x1c);
    *(ushort *)(puVar32 + 0x57) = *(ushort *)(_DAT_41028a7c + 0x2c);
    piVar15 = (int *)(iVar17 + uVar14);
    puVar32[0x55] = (uint)piVar15;
    if (uVar26 != 0) {
      do {
        while (iVar17 = *piVar15, iVar17 == 2) {
          puVar11 = (uint *)(piVar15 + 5);
          uVar5 = uVar5 + 1;
          uVar6 = piVar15[2];
          piVar15 = piVar15 + 8;
          *(short *)((int)puVar32 + 0x15e) = (short)(*puVar11 >> 3);
          puVar32[2] = uVar6;
          if (uVar26 == uVar5) goto LAB_410020e8;
        }
        if (iVar17 == 1) {
          if (*puVar32 == 0) {
            uVar6 = piVar15[2];
            *puVar32 = uVar6;
          }
          else {
            uVar6 = piVar15[2];
          }
          uVar6 = piVar15[5] + uVar6;
          if (puVar32[0x6d] <= uVar6) {
            puVar32[0x6d] = uVar6;
          }
          if ((piVar15[6] << 0x1f < 0) && (puVar32[0x6e] <= uVar6)) {
            puVar32[0x6e] = uVar6;
          }
        }
        else if (iVar17 == 7) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("ph->p_type != PT_TLS","setup-vdso.h",0x3d,"setup_vdso");
        }
        uVar5 = uVar5 + 1;
        piVar15 = piVar15 + 8;
      } while (uVar26 != uVar5);
    }
LAB_410020e8:
    uVar26 = puVar32[2];
    uVar5 = uVar14 - *puVar32;
    puVar11 = (uint *)(uVar26 + uVar5);
    puVar32[0x6c] = uVar14;
    *puVar32 = uVar5;
    puVar32[2] = (uint)puVar11;
    puVar32[0x6d] = puVar32[0x6d] + uVar5;
    puVar32[0x6e] = puVar32[0x6e] + uVar5;
    if (puVar11 != (uint *)0x0) {
      uVar14 = *(uint *)(uVar26 + uVar5);
      while (uVar14 != 0) {
        if (uVar14 < 0x23) {
LAB_4100218c:
          puVar32[uVar14 + 8] = (uint)puVar11;
        }
        else if (0x6fffffff - uVar14 < 0x10) {
          puVar32[0x7000002a - uVar14] = (uint)puVar11;
        }
        else {
          uVar26 = (int)(uVar14 << 1) >> 1;
          if (uVar26 < 0xfffffffd) {
            if (0x6ffffdff - uVar14 < 0xc) {
              puVar32[0x6ffffe3d - uVar14] = (uint)puVar11;
            }
            else if (0x6ffffeff - uVar14 < 0xb) {
              uVar14 = 0x6fffff41 - uVar14;
              goto LAB_4100218c;
            }
          }
          else {
            puVar32[0x3a - uVar26] = (uint)puVar11;
          }
        }
        puVar11 = puVar11 + 2;
        uVar14 = *puVar11;
      }
      if (uVar5 != 0) {
        puVar12 = (undefined4 *)puVar32[0xc];
        if (puVar12 != (undefined4 *)0x0) {
          DAT_410288b8 = *puVar12;
          DAT_410288bc = puVar12[1] + uVar5;
          puVar32[0xc] = (uint)&DAT_410288b8;
        }
        uVar26 = (uint)(puVar12 != (undefined4 *)0x0);
        puVar12 = (undefined4 *)puVar32[0xb];
        uVar14 = uVar26;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar26 * 2] = *puVar12;
          uVar14 = uVar26 + 1;
          (&DAT_410288bc)[uVar26 * 2] = iVar17 + uVar5;
          puVar32[0xb] = (uint)(&DAT_410288b8 + uVar26 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0xd];
        uVar26 = uVar14;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar14 * 2] = *puVar12;
          uVar26 = uVar14 + 1;
          (&DAT_410288bc)[uVar14 * 2] = iVar17 + uVar5;
          puVar32[0xd] = (uint)(&DAT_410288b8 + uVar14 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0xe];
        uVar14 = uVar26;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar26 * 2] = *puVar12;
          uVar14 = uVar26 + 1;
          (&DAT_410288bc)[uVar26 * 2] = iVar17 + uVar5;
          puVar32[0xe] = (uint)(&DAT_410288b8 + uVar26 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0xf];
        uVar26 = uVar14;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar14 * 2] = *puVar12;
          uVar26 = uVar14 + 1;
          (&DAT_410288bc)[uVar14 * 2] = iVar17 + uVar5;
          puVar32[0xf] = (uint)(&DAT_410288b8 + uVar14 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0x19];
        uVar14 = uVar26;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar26 * 2] = *puVar12;
          uVar14 = uVar26 + 1;
          (&DAT_410288bc)[uVar26 * 2] = iVar17 + uVar5;
          puVar32[0x19] = (uint)(&DAT_410288b8 + uVar26 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0x1f];
        uVar26 = uVar14;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar14 * 2] = *puVar12;
          uVar26 = uVar14 + 1;
          (&DAT_410288bc)[uVar14 * 2] = iVar17 + uVar5;
          puVar32[0x1f] = (uint)(&DAT_410288b8 + uVar14 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0x3a];
        uVar14 = uVar26;
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar26 * 2] = *puVar12;
          uVar14 = uVar26 + 1;
          (&DAT_410288bc)[uVar26 * 2] = iVar17 + uVar5;
          puVar32[0x3a] = (uint)(&DAT_410288b8 + uVar26 * 2);
        }
        puVar12 = (undefined4 *)puVar32[0x54];
        if (puVar12 != (undefined4 *)0x0) {
          iVar17 = puVar12[1];
          (&DAT_410288b8)[uVar14 * 2] = *puVar12;
          (&DAT_410288bc)[uVar14 * 2] = uVar5 + iVar17;
          puVar32[0x54] = (uint)(&DAT_410288b8 + uVar14 * 2);
          if (uVar14 == 8) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("cnt <= DL_RO_DYN_TEMP_CNT","get-dynamic-info.h",0x73,
                         "elf_get_dynamic_info");
          }
        }
      }
      if ((puVar32[0x1c] != 0) &&
         (iVar17 = *(int *)(puVar32[0x1c] + 4), iVar17 != 7 && iVar17 != 0x11)) {
LAB_41003882:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("info[DT_PLTREL]->d_un.d_val == DT_REL || info[DT_PLTREL]->d_un.d_val == DT_RELA"
                     ,"get-dynamic-info.h",0x7d,"elf_get_dynamic_info");
      }
      if ((puVar32[0xf] != 0) && (*(int *)(puVar32[0x11] + 4) != 0xc)) {
LAB_41003852:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("info[DT_RELAENT]->d_un.d_val == sizeof (ElfW(Rela))","get-dynamic-info.h",0x83
                     ,"elf_get_dynamic_info");
      }
      if ((puVar32[0x19] != 0) && (*(int *)(puVar32[0x1b] + 4) != 8)) {
LAB_4100386a:
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("info[DT_RELENT]->d_un.d_val == sizeof (ElfW(Rel))","get-dynamic-info.h",0x87,
                     "elf_get_dynamic_info");
      }
      uVar14 = puVar32[0x26];
      if (uVar14 != 0) {
        uVar5 = *(uint *)(uVar14 + 4);
        if ((int)(uVar5 << 0x1e) < 0) {
          puVar32[0x18] = uVar14;
        }
        puVar32[0x84] = uVar5;
        if ((int)(uVar5 << 0x1d) < 0) {
          puVar32[0x1e] = uVar14;
        }
        if ((int)(uVar5 << 0x1c) < 0) {
          puVar32[0x20] = uVar14;
        }
      }
      uVar14 = _rtld_global_ro;
      if (puVar32[0x2f] != 0) {
        uVar5 = *(uint *)(puVar32[0x2f] + 4);
        puVar32[0x83] = uVar5;
        if (((int)(uVar14 << 0x19) < 0) && ((uVar5 & 0xf7fff716) != 0)) {
          FUN_4100bea0("\nWARNING: Unsupported flag value(s) of 0x%x in DT_FLAGS_1.\n");
          uVar5 = puVar32[0x83];
        }
        if ((int)(uVar5 << 0x1f) < 0) {
          puVar32[0x20] = puVar32[0x2f];
        }
      }
      if (puVar32[0x25] != 0) {
        puVar32[0x17] = 0;
      }
    }
    FUN_410081ac(puVar32);
    puVar12 = (undefined4 *)puVar32[0x75];
    uVar14 = puVar32[0x16];
    puVar32[0x81] = 1;
    *(byte *)(puVar32 + 0x66) = (byte)puVar32[0x66] | 4;
    puVar12[1] = 1;
    *puVar12 = puVar32 + 5;
    if (uVar14 != 0) {
      iVar22 = *(int *)(puVar32[0xd] + 4) + *(int *)(uVar14 + 4);
      iVar17 = FUN_41012980(iVar22);
      pvVar7 = malloc(iVar17 + 1U);
      if (pvVar7 == (void *)0x0) {
        FUN_4100bef4(2,"out of memory\n");
                    /* WARNING: Subroutine does not return */
        FUN_41012038(0x7f);
      }
      uVar14 = FUN_41013380(pvVar7,iVar22,iVar17 + 1U);
      puVar32[1] = uVar14;
      *(uint *)puVar32[7] = uVar14;
    }
    FUN_41008224(puVar32,0);
    if (puVar32[3] != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("l->l_next == NULL","setup-vdso.h",0x68,"setup_vdso");
    }
    if (puVar20 != (uint *)puVar32[4]) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("l->l_prev == main_map","setup-vdso.h",0x69,"setup_vdso");
    }
    local_16c = puVar32 + 3;
    _rtld_global._1316_4_ = puVar32;
    puVar32[4] = 0x41029578;
    DAT_41028a80 = puVar32;
  }
  uVar14 = FUN_41010778();
  if ((int)uVar14 < 0) {
    FUN_4100bef4(2,"FATAL: cannot determine kernel version\n");
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  if ((_DAT_41028904 == 0) || (uVar14 < _DAT_41028904)) {
    _DAT_41028904 = uVar14;
  }
  if ((int)uVar14 < 0x30200) {
    FUN_4100bef4(2,"FATAL: kernel too old\n");
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  FUN_410060c8(DAT_410288b0);
  local_168 = (int *)FUN_4100bb1c(_rtld_global._1304_4_,0);
  uVar31 = _rtld_global._1308_4_;
  *(undefined4 *)((int)local_168 + 0xc) = 0;
  iVar17 = _DAT_41028a64;
  if (uVar31 == 0) {
    _rtld_global._1308_4_ = *(undefined4 *)_rtld_global._1332_4_;
  }
  _rtld_global[0x6b0] = _rtld_global[0x6b0] & 0xfc | 1;
  _rtld_global._4_4_ = _rtld_global._4_4_ + 1;
  bVar34 = 0xfffffffe < (uint)_rtld_global._1272_4_;
  _rtld_global._1272_4_ = _rtld_global._1272_4_ + 1;
  _rtld_global._1276_4_ = _rtld_global._1276_4_ + (uint)bVar34;
  puVar20[3] = 0x41029578;
  if (iVar17 == -2) {
    _DAT_41028a64 = -(uint)(*puVar20 == 0);
  }
  iVar17 = 5;
  _rtld_global._1652_2_ = 6;
  _rtld_global._1644_4_ = Elf32_Phdr_ARRAY_41000034;
  pEVar3 = Elf32_Phdr_ARRAY_41000034 + 5;
  do {
    pEVar18 = pEVar3;
    if (iVar17 == -1) goto LAB_4100287c;
    iVar17 = iVar17 + -1;
    pEVar3 = pEVar18 + -1;
  } while (pEVar18->p_type != PT_GNU_RELRO);
  _rtld_global._1896_4_ = pEVar18->p_vaddr;
  _rtld_global._1900_4_ = pEVar18->p_memsz;
LAB_4100287c:
  _rtld_global._1320_4_ = puVar20;
  if (_rtld_global._1872_4_ != 0) {
    _rtld_global._1888_4_ = FUN_4100d004();
  }
  if (DAT_410298a8 != 0) {
    piVar15 = (int *)local_160[0x15];
LAB_41003118:
    local_164 = (uint *)FUN_41000ea8();
    local_130 = (uint *)*piVar15;
    *(uint *)local_160[0xe] = *DAT_41028f3c & 0xffffff00;
    __pointer_chk_guard = DAT_41028f3c[1];
    local_190 = _rtld_global;
    local_194 = 0x410297d8;
    DAT_41028f3c = (uint *)0x0;
    local_188 = &DAT_410150d8;
    local_12c = (undefined4 *)0x0;
    local_18c = &_dl_argv;
    local_174 = (uint *)0x0;
    local_170 = puVar20;
LAB_41003168:
    if (local_130 == (uint *)0x0) {
LAB_410031c2:
      puVar20 = local_170;
      if (local_12c == (undefined4 *)0x0) {
        if (DAT_410298a8 == 0) goto LAB_4100357c;
        local_12c = *(undefined4 **)(DAT_410298a8 + 4);
        local_15c = (undefined **)*local_12c;
      }
      else {
        if (local_12c == (undefined4 *)local_18c[4]) goto LAB_4100357c;
        local_12c = (undefined4 *)local_12c[1];
        local_15c = (undefined **)*local_12c;
      }
      if (local_15c == (undefined **)0x0) goto LAB_4100357c;
    }
    else {
      do {
        puVar20 = local_130;
        if ((char)*local_130 == '\0') goto LAB_410031c2;
        iVar17 = FUN_4101283c(local_130,local_188);
        if (iVar17 - 1U < 0xfe) {
          FUN_41013380(local_128,puVar20,iVar17);
          *(undefined1 *)((int)local_128 + iVar17) = 0;
        }
        else {
          local_128[0] = local_128[0] & 0xffffff00;
        }
        local_130 = (uint *)((int)puVar20 + iVar17);
        if (*(char *)((int)puVar20 + iVar17) == ':') {
          local_130 = (uint *)((int)local_130 + 1);
        }
        iVar17 = FUN_41000e74(local_128);
      } while (iVar17 == 0);
      local_15c = (undefined **)local_128;
    }
    uVar31 = _rtld_global._2060_4_;
    local_1a8[0] = &local_144;
    local_178 = &uStack_14c;
    local_140 = (uint *)0x0;
    local_148 = (void *)0x0;
    local_144 = (uint *)local_15c;
    _dl_catch_error(local_178,&local_148,&local_14d,&LAB_41000b18_1);
    pvVar7 = local_148;
    cVar21 = local_14d;
    if (local_148 == (void *)0x0) {
      local_180 = local_140;
      local_17c = FUN_41000b68 + 1;
      local_184 = FUN_41000b68 + 1;
      *local_158 = (uint *)"la_version";
      local_158[1] = local_140;
      local_1a8[0] = local_158;
      _dl_catch_error(local_178,&local_148,&local_14d,0x41000b69);
      if (local_148 == (void *)0x0) {
        if ((code *)local_158[2] == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("laversion != NULL","rtld.c",0x3b7,"load_audit_module");
        }
        uVar14 = (*(code *)local_158[2])(1);
        if (uVar14 == 0) {
          if ((int)(_rtld_global_ro << 0x19) < 0) {
            FUN_4100bea0("file=%s [%lu]; audit interface function la_version returned zero; ignored.\n"
                         ,local_140[1],local_140[6]);
          }
LAB_4100353a:
          FUN_41001040(local_140,uVar31);
        }
        else {
          if (1 < uVar14) {
            FUN_4100bea0("ERROR: audit interface \'%s\' requires version %d (maximum supported version %d); ignored.\n"
                         ,local_15c,uVar14,1);
            goto LAB_4100353a;
          }
          puVar20 = malloc(0x24);
          if (puVar20 == (uint *)0x0) {
            FUN_4100bef4(2,"Out of memory while loading audit modules\n");
                    /* WARNING: Subroutine does not return */
            FUN_41012038(0x7f);
          }
          local_17c = local_184;
          pcVar25 = "la_activity";
          iVar17 = 0;
          local_15c = (undefined **)puVar20;
          do {
            *local_158 = (uint *)pcVar25;
            local_1a8[0] = local_158;
            _dl_catch_error(local_178,&local_148,&local_14d,local_17c);
            if ((local_148 == (void *)0x0) && (local_158[2] != (uint *)0x0)) {
              *local_15c = (undefined *)local_158[2];
              *(undefined1 **)(local_194 + iVar17 * 8) = local_190 + 0x518;
            }
            else {
              *local_15c = (undefined *)0x0;
            }
            iVar22 = FUN_41013260(pcVar25,0);
            iVar17 = iVar17 + 1;
            local_15c = local_15c + 1;
            pcVar25 = (char *)(iVar22 + 1);
          } while (*(char *)(iVar22 + 1) != '\0');
          if (iVar17 != 8) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("cnt == naudit_ifaces","rtld.c",0x401,"load_audit_module");
          }
          puVar20[8] = 0;
          if (local_174 == (uint *)0x0) {
            DAT_41028aac = puVar20;
          }
          else {
            local_174[8] = (uint)puVar20;
          }
          DAT_41028ab0 = DAT_41028ab0 + 1;
          *(byte *)((int)local_140 + 0x199) = *(byte *)((int)local_140 + 0x199) | 8;
          local_174 = puVar20;
        }
      }
      else {
        FUN_41001040(local_140,uVar31);
        pvVar7 = local_148;
        cVar21 = local_14d;
        FUN_4100bef4(2,
                     "ERROR: ld.so: object \'%s\' cannot be loaded as audit interface: %s; ignored.\n"
                     ,local_15c,local_148);
        if (cVar21 != '\0') {
          free(pvVar7);
        }
      }
    }
    else {
      FUN_4100bef4(2,
                   "ERROR: ld.so: object \'%s\' cannot be loaded as audit interface: %s; ignored.\n"
                   ,local_15c,local_148);
      if (cVar21 != '\0') {
        free(pvVar7);
      }
    }
    goto LAB_41003168;
  }
  piVar15 = (int *)local_160[0x15];
  local_164 = (uint *)*piVar15;
  if (local_164 != (uint *)0x0) goto LAB_41003118;
  local_15c = (undefined **)0x1;
  local_164 = (uint *)0x0;
LAB_410028b0:
  local_170 = (uint *)FUN_4100d0b4();
  if (puVar20[0x1d] != 0) {
    *(int **)(puVar20[0x1d] + 4) = local_168;
  }
  if (_rtld_global._1420_4_ != 0) {
    *(int **)(_rtld_global._1420_4_ + 4) = local_168;
  }
  *(undefined4 *)((int)local_168 + 0xc) = 1;
  _dl_debug_state();
  if (DAT_41028ab0 != 0) {
    puVar11 = puVar20 + 0x98;
    uVar14 = 0;
    puVar32 = DAT_41028aac;
    do {
      if ((code *)*puVar32 != (code *)0x0) {
        (*(code *)*puVar32)(puVar11,1);
      }
      uVar14 = uVar14 + 1;
      puVar32 = (uint *)puVar32[8];
      puVar11 = puVar11 + 2;
    } while (uVar14 < DAT_41028ab0);
  }
  if (*local_16c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("*first_preload == NULL","rtld.c",0x68a,"dl_main");
  }
  iVar17 = 0;
  if (DAT_410288ac != (char *)0x0) {
    iVar17 = FUN_41001774(DAT_410288ac,puVar20,"LD_PRELOAD");
  }
  if (DAT_410288b4 != 0) {
    iVar22 = FUN_41001774(DAT_410288b4,puVar20,"--preload");
    iVar17 = iVar17 + iVar22;
  }
  iVar22 = FUN_41011cac("/etc/ld.so.preload",4);
  pppuVar33 = local_1a8;
  if (iVar22 == 0) {
    puVar32 = (uint *)FUN_4100be48("/etc/ld.so.preload",local_158,3);
    pppuVar33 = local_1a8;
    if (puVar32 != (uint *)0xffffffff) {
      puVar11 = *local_158;
      local_130 = puVar32;
      if (*local_158 == (uint *)0x0) {
        uVar14 = (uint)*(byte *)((int)puVar32 + -1);
        pcVar25 = (char *)((int)puVar32 + -1);
        if ((!(uVar14 == 0x20 || uVar14 == 0x3a)) && (1 < uVar14 - 9)) {
          puVar11 = puVar32;
          goto LAB_41004042;
        }
LAB_41003fa2:
        puVar11 = (uint *)0x0;
        *pcVar25 = '\0';
        pppuVar33 = local_1a8;
        if (puVar32 != (uint *)0x0) {
LAB_41003fac:
          local_130 = puVar32;
          while (pcVar25 = (char *)FUN_41010c80(&local_130,&DAT_41015a98), pcVar25 != (char *)0x0) {
            if (*pcVar25 != '\0') {
              iVar22 = FUN_41000c14(pcVar25,puVar20,"/etc/ld.so.preload");
              iVar17 = iVar17 + iVar22;
            }
          }
          goto LAB_41003fd0;
        }
      }
      else {
        while( true ) {
          puVar29 = puVar11;
          puVar9 = local_130;
          pcVar25 = (char *)FUN_41013860(local_130,0x23,puVar29);
          if (pcVar25 == (char *)0x0) break;
          pcVar4 = pcVar25;
          do {
            iVar22 = (-1 - ((int)pcVar25 - (int)puVar9)) - (int)pcVar4;
            *pcVar4 = ' ';
            if (pcVar4 == pcVar25 + (int)((int)puVar29 + (-1 - ((int)pcVar25 - (int)puVar9))))
            goto LAB_41003f78;
            pcVar4 = pcVar4 + 1;
            puVar11 = (uint *)(pcVar25 + (int)((int)puVar29 + iVar22));
          } while (*pcVar4 != '\n');
        }
LAB_41003f78:
        iVar22 = (int)*local_158 + -1;
        pcVar25 = (char *)((int)puVar32 + iVar22);
        uVar14 = (uint)*(byte *)((int)puVar32 + iVar22);
        if (!(1 < uVar14 - 9 && (uVar14 != 0x20 && uVar14 != 0x3a))) goto LAB_41003fa2;
        puVar11 = (uint *)((int)puVar32 + (int)*local_158);
        if (puVar32 < puVar11) {
          do {
            puVar9 = (uint *)((int)puVar11 + -1);
            uVar14 = (uint)*(byte *)((int)puVar11 + -1);
            if (uVar14 - 9 < 2 || (uVar14 == 0x3a || uVar14 == 0x20)) {
              if (puVar32 < puVar11) {
                *(char *)((int)puVar11 + -1) = '\0';
                goto LAB_41003fac;
              }
              break;
            }
            puVar11 = puVar9;
          } while (puVar32 != puVar9);
        }
LAB_41004042:
        if (puVar11 != puVar32) goto LAB_41003fac;
LAB_41003fd0:
        pppuVar33 = local_1a8;
        if (puVar11 != (uint *)0x0) {
          iVar28 = FUN_41012a5c(puVar11,(int)*local_158 - ((int)puVar11 - (int)puVar32));
          iVar22 = -(iVar28 + 8U & 0xfffffff8);
          pppuVar33 = (uint ***)((int)local_1a8 + iVar22);
          uVar14 = (int)local_1a8 + iVar22 + 0x17;
          *(undefined1 *)(iVar28 + (uVar14 & 0xfffffff8)) = 0;
          uVar31 = FUN_41013380(uVar14 & 0xfffffff8,puVar11);
          iVar22 = FUN_41000c14(uVar31,puVar20,"/etc/ld.so.preload");
          iVar17 = iVar17 + iVar22;
        }
      }
      FUN_41011fb0(puVar32,*local_158);
    }
  }
  uVar14 = *local_16c;
  puVar13 = (undefined1 *)0x0;
  puVar32 = (uint *)pppuVar33;
  if (uVar14 != 0) {
    iVar28 = 0;
    iVar22 = -(iVar17 * 4 + 7U & 0xfffffff8);
    puVar32 = (uint *)((int)pppuVar33 + iVar22);
    puVar13 = (undefined1 *)((int)pppuVar33 + iVar22 + 0x10);
    puVar11 = (uint *)((int)pppuVar33 + iVar22 + 0xc);
    do {
      puVar11 = puVar11 + 1;
      *puVar11 = uVar14;
      iVar28 = iVar28 + 1;
      uVar14 = *(uint *)(uVar14 + 0xc);
    } while (uVar14 != 0);
    if (iVar17 != iVar28) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("i == npreloads","rtld.c",0x6fc,"dl_main");
    }
  }
  pcVar25 = local_154;
  *puVar32 = 0;
  FUN_41009ff0(puVar20,puVar13,iVar17,(uint)(pcVar25 == (char *)0x3));
  uVar31 = _rtld_global._1320_4_;
  uVar14 = puVar20[0x59];
  if (uVar14 == 0) {
    *(undefined4 *)(_rtld_global._1320_4_ + 0xc) = _rtld_global._1316_4_;
    if (_rtld_global._1316_4_ != 0) goto LAB_41002986;
  }
  else {
    piVar8 = (int *)puVar20[0x58];
    piVar15 = piVar8 + uVar14;
    do {
      piVar15 = piVar15 + -1;
      *(byte *)(*piVar15 + 0x198) = *(byte *)(*piVar15 + 0x198) | 0x10;
      uVar31 = _rtld_global._1320_4_;
    } while (piVar8 != piVar15);
    *(undefined4 *)(_rtld_global._1320_4_ + 0xc) = _rtld_global._1316_4_;
    if (_rtld_global._1316_4_ != 0) {
LAB_41002986:
      *(undefined4 *)(_rtld_global._1316_4_ + 0x10) = uVar31;
    }
    if (1 < uVar14) {
      piVar8 = (int *)puVar20[0x58];
      uVar5 = 1;
      piVar15 = piVar8;
      do {
        piVar15 = piVar15 + 1;
        if (*piVar15 == 0x41029578) {
          _rtld_global._1320_4_ = piVar8[uVar5 + 0x3fffffff];
          if (local_154 == (char *)0x0) {
            if (uVar5 + 1 < uVar14) {
              _rtld_global._1316_4_ = piVar8[uVar5 + 0x40000001];
            }
            else {
              _rtld_global._1316_4_ = (uint *)0x0;
            }
            puVar11 = *(uint **)(_rtld_global._1320_4_ + 0xc);
            if ((DAT_41028a80 != (uint *)0x0) &&
               (DAT_41028a80 != (uint *)_rtld_global._1316_4_ && DAT_41028a80 == puVar11)) {
              puVar11 = (uint *)DAT_41028a80[3];
              _rtld_global._1320_4_ = DAT_41028a80;
            }
          }
          else {
            _rtld_global._1316_4_ = *(undefined4 *)(_rtld_global._1320_4_ + 0xc);
            puVar11 = *(uint **)(_rtld_global._1320_4_ + 0xc);
          }
          uVar31 = _rtld_global._1320_4_;
          if ((uint *)_rtld_global._1316_4_ != puVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_41010b3c("GL(dl_rtld_map).l_prev->l_next == GL(dl_rtld_map).l_next","rtld.c",0x734,
                         "dl_main");
          }
          *(undefined4 *)(_rtld_global._1320_4_ + 0xc) = 0x41029578;
          if (_rtld_global._1316_4_ == 0) {
            local_158 = (uint **)0x1;
          }
          else {
            if (*(int *)(_rtld_global._1316_4_ + 0x10) != uVar31) {
                    /* WARNING: Subroutine does not return */
              FUN_41010b3c("GL(dl_rtld_map).l_next->l_prev == GL(dl_rtld_map).l_prev","rtld.c",0x738
                           ,"dl_main");
            }
            *(undefined4 *)(_rtld_global._1316_4_ + 0x10) = 0x41029578;
            local_158 = (uint **)0x1;
          }
          goto LAB_41002a36;
        }
        uVar5 = uVar5 + 1;
      } while (uVar14 != uVar5);
    }
  }
  local_158 = (uint **)0x0;
LAB_41002a36:
  local_130 = (uint *)(uint)(local_154 == (char *)0x0);
  local_12c = (undefined4 *)(uint)(pcVar25 == (char *)0x3);
  FUN_41010f48(&LAB_41000bdc_1,&LAB_410010a8_1,&local_130);
  local_168 = (int *)(uint)DAT_4102989c;
  if (local_164 == (uint *)0x0) {
    local_164 = (uint *)FUN_41000ea8();
  }
  if (local_15c != (undefined **)0x0) {
    uVar14 = *DAT_41028f3c;
    __pointer_chk_guard = DAT_41028f3c[1];
    DAT_41028f3c = (uint *)0x0;
    *(uint *)local_160[0xe] = uVar14 & 0xffffff00;
  }
  if (local_154 != (char *)0x0) {
    if ((int)(_rtld_global_ro << 0x14) < 0) {
      if (puVar20[0x59] != 0) {
        uVar14 = 0;
        local_15c = (undefined **)0x4101672c;
        do {
          puVar11 = *(uint **)(puVar20[0x58] + uVar14 * 4);
          if ((int)((uint)*(byte *)((int)puVar11 + 0x199) << 0x1e) < 0) {
            FUN_4100bef4(1,"\t%s => not found\n",*(undefined4 *)puVar11[7]);
          }
          else {
            iVar17 = FUN_4100bf14(_DAT_41028a70,puVar11);
            if (iVar17 != 0) {
              _DAT_41028a74 = puVar11;
            }
            pcVar25 = *(char **)puVar11[7];
            if ((*pcVar25 == '\0') && (pcVar25 = (char *)*_dl_argv, pcVar25 == (char *)0x0)) {
              pcVar25 = "<main program>";
            }
            pcVar4 = (char *)puVar11[1];
            if ((*pcVar4 == '\0') && (pcVar4 = (char *)*_dl_argv, pcVar4 == (char *)0x0)) {
              pcVar4 = "<main program>";
            }
            uVar5 = *puVar11;
            puVar32[2] = 8;
            puVar32[3] = uVar5;
            puVar32[1] = puVar11[0x6c];
            *puVar32 = 8;
            FUN_4100bef4(1,"\t%s => %s (0x%0*Zx, 0x%0*Zx)",pcVar25,pcVar4);
            uVar5 = puVar11[0x92];
            if (uVar5 == 0) {
              FUN_4100bef4(1,local_15c);
            }
            else {
              *puVar32 = puVar11[0x91];
              FUN_4100bef4(1," TLS(0x%Zx, 0x%0*Zx)\n",uVar5,8);
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < puVar20[0x59]);
      }
    }
    else {
      if ((int)(_rtld_global_ro << 0x17) < 0) {
        local_12c = (undefined4 *)0x2000001;
        if (DAT_4102892c == 0) {
          local_12c = (undefined4 *)0x2000000;
        }
        local_130 = puVar20;
        FUN_41010f48(&LAB_41000bb0_1,&LAB_41000cac_1,&local_130);
        piVar15 = (int *)puVar20[2];
        iVar17 = *piVar15;
        if (iVar17 == 0) {
          uVar14 = 1;
        }
        else {
          uVar14 = 1;
          do {
            if (iVar17 == 1) {
              puVar20 = (uint *)puVar20[3];
              if (DAT_41028a80 == puVar20) {
                puVar20 = (uint *)puVar20[3];
              }
              if (puVar20[0x81] == 0) {
                if (uVar14 != 0) {
                  FUN_4100bef4(1,"Unused direct dependencies:\n");
                }
                FUN_4100bef4(1,&DAT_41015b94,puVar20[1]);
                uVar14 = 0;
              }
            }
            piVar15 = piVar15 + 2;
            iVar17 = *piVar15;
          } while (iVar17 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_41012038(uVar14 ^ 1);
      }
      if (puVar20[9] == 0) {
        FUN_4100bef4(1,"\tstatically linked\n");
      }
      else {
        uVar14 = puVar20[3];
        if (uVar14 != 0) {
          local_15c = (undefined **)0x41015b28;
          do {
            if ((int)((uint)*(byte *)(uVar14 + 0x199) << 0x1e) < 0) {
              FUN_4100bef4(1,local_15c,**(undefined4 **)(uVar14 + 0x1c));
            }
            else {
              local_160 = *(undefined ***)(uVar14 + 4);
              uVar31 = **(undefined4 **)(uVar14 + 0x1c);
              iVar17 = FUN_41012330(uVar31,local_160);
              ppuVar1 = local_160;
              if (iVar17 == 0) {
                *puVar32 = *(undefined4 *)(uVar14 + 0x1b0);
                FUN_4100bef4(1,"\t%s (0x%0*Zx)\n",uVar31,8);
              }
              else {
                uVar5 = *(uint *)(uVar14 + 0x1b0);
                *puVar32 = 8;
                puVar32[1] = uVar5;
                FUN_4100bef4(1,"\t%s => %s (0x%0*Zx)\n",uVar31,ppuVar1);
              }
            }
            uVar14 = *(uint *)(uVar14 + 0xc);
          } while (uVar14 != 0);
        }
      }
    }
    if (local_154 == (char *)0x3) {
      if ((-1 < (int)DAT_4102892c) && (_DAT_41028924 != 0)) {
        uVar14 = puVar20[0x59];
        local_12c = (undefined4 *)0x2000001;
        puVar11 = local_130;
        if (DAT_4102892c == 0) {
          local_12c = (undefined4 *)0x2000000;
        }
        while (uVar14 != 0) {
          uVar14 = uVar14 - 1;
          local_130 = *(uint **)(puVar20[0x7e] + uVar14 * 4);
          if ((local_130 != (uint *)(_rtld_global + 0x518)) &&
             (-1 < (int)((uint)*(byte *)((int)local_130 + 0x199) << 0x1e))) {
            FUN_41010f48(&LAB_41000bb0_1,&LAB_41000cac_1,&local_130);
            puVar11 = local_130;
          }
        }
        local_130 = puVar11;
        if (((uint)local_158 & _rtld_global_ro >> 0xb) != 0) {
          _rtld_global[0x6b0] = _rtld_global[0x6b0] & 0xfb;
          FUN_410086fc(0x41029578,puVar20[0x74],0x2000000,0);
        }
      }
      if (DAT_410288a8 != 0) {
        local_15c = (undefined **)&DAT_4101654c;
        local_160 = (undefined **)0x41014f8c;
        bVar34 = true;
        local_16c = puVar20;
        do {
          if (puVar20[0x2c] != 0) {
            iVar22 = *(int *)(puVar20[0xd] + 4);
            iVar17 = *puVar20 + *(int *)(puVar20[0x2c] + 4);
            if (bVar34) {
              FUN_4100bef4(1,"\n\tVersion information:\n");
            }
            pcVar25 = (char *)puVar20[1];
            if ((*pcVar25 == '\0') && (pcVar25 = (char *)*_dl_argv, pcVar25 == (char *)0x0)) {
              pcVar25 = "<main program>";
            }
            local_154 = "not found";
            FUN_4100bef4(1,"\t%s:\n",pcVar25);
            local_174 = puVar20;
LAB_41003b44:
            uVar31 = _rtld_global._0_4_;
            iVar16 = *(int *)(iVar17 + 4);
            iVar28 = *(int *)(_rtld_global._0_4_ + 0x164);
            do {
              iVar23 = iVar28 + -1;
              if (iVar28 == 0) {
                piVar15 = (int *)0x0;
                goto LAB_41003b78;
              }
              iVar19 = FUN_4100bf14(iVar22 + iVar16,
                                    *(undefined4 *)(*(int *)(uVar31 + 0x160) + iVar23 * 4));
              iVar28 = iVar23;
            } while (iVar19 == 0);
            piVar15 = *(int **)(*(int *)(uVar31 + 0x160) + iVar23 * 4);
LAB_41003b78:
            iVar28 = iVar17 + *(int *)(iVar17 + 8);
            if (piVar15 == (int *)0x0) goto LAB_41003be6;
            do {
              iVar23 = *(int *)(piVar15[0xd] + 4);
              iVar16 = iVar22 + *(int *)(iVar28 + 8);
              if (piVar15[0x2e] != 0) {
                iVar24 = *(int *)(piVar15[0x2e] + 4);
                iVar19 = *piVar15;
                do {
                  iVar24 = iVar24 + iVar19;
                  iVar19 = FUN_41012330(iVar16,*(int *)(iVar24 + *(int *)(iVar24 + 0xc)) + iVar23);
                  if (iVar19 == 0) {
                    iVar23 = *(int *)(iVar17 + 4) + iVar22;
                    if ((int)((uint)*(ushort *)(iVar28 + 4) << 0x1e) < 0) {
                      pcVar25 = "[WEAK] ";
                    }
                    else {
                      pcVar25 = &DAT_4101654c;
                    }
                    pcVar4 = (char *)piVar15[1];
                    if ((char *)piVar15[1] == (char *)0x0) goto LAB_41003bfe;
                    goto LAB_41003bc8;
                  }
                  iVar19 = *(int *)(iVar24 + 0x10);
                } while (iVar19 != 0);
              }
              while( true ) {
                iVar23 = *(int *)(iVar17 + 4) + iVar22;
                if ((int)((uint)*(ushort *)(iVar28 + 4) << 0x1e) < 0) {
                  pcVar25 = (char *)local_160;
                  pcVar4 = local_154;
                }
                else {
                  pcVar25 = (char *)local_15c;
LAB_41003bfe:
                  pcVar4 = "not found";
                }
LAB_41003bc8:
                *puVar32 = (uint)pcVar25;
                puVar32[1] = (uint)pcVar4;
                FUN_4100bef4(1,"\t\t%s (%s) %s=> %s\n",iVar23,iVar16);
                if (*(int *)(iVar28 + 0xc) == 0) {
                  if (*(int *)(iVar17 + 0xc) != 0) {
                    iVar17 = iVar17 + *(int *)(iVar17 + 0xc);
                    goto LAB_41003b44;
                  }
                  bVar34 = false;
                  puVar20 = local_174;
                  goto LAB_41003c36;
                }
                iVar28 = iVar28 + *(int *)(iVar28 + 0xc);
                if (piVar15 != (int *)0x0) break;
LAB_41003be6:
                iVar16 = iVar22 + *(int *)(iVar28 + 8);
              }
            } while( true );
          }
LAB_41003c36:
          puVar20 = (uint *)puVar20[3];
        } while (puVar20 != (uint *)0x0);
      }
    }
    else if (1 < DAT_410288a0) {
      uVar14 = 1;
      do {
        uVar5 = puVar20[0x74];
        local_130 = (uint *)0x0;
        iVar17 = _dl_argv[uVar14];
        puVar32[3] = 0;
        *puVar32 = 0;
        puVar32[1] = 1;
        puVar32[2] = 1;
        puVar11 = (uint *)FUN_410075f0(iVar17,puVar20,&local_130,uVar5);
        uVar5 = 0;
        if (puVar11 != (uint *)0x0) {
          uVar5 = *puVar11;
        }
        uVar26 = uVar14 + 1;
        iVar17 = _dl_argv[uVar14];
        puVar32[1] = 8;
        puVar32[2] = uVar5;
        *puVar32 = local_130[1];
        FUN_4100bef4(1,"%s found at 0x%0*Zd in object at 0x%0*Zd\n",iVar17);
        uVar14 = uVar26;
      } while (uVar26 < DAT_410288a0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0);
  }
  if (((puVar20[0x50] == 0) || (DAT_41028a68 != (char *)0x0)) || (_DAT_41028934 != 0)) {
LAB_41002d14:
    _DAT_41028918 = puVar20[0x58];
    _DAT_4102891c = puVar20[0x59];
    _DAT_41028a78 = _rtld_global._1296_4_;
joined_r0x41002d3c:
    _rtld_global._8_4_ = puVar20 + 0x58;
    _rtld_global._1296_4_ = _DAT_41028a78;
    if ((int)(_rtld_global_ro << 0x16) < 0) {
      bVar34 = false;
LAB_41002e60:
      _rtld_global._8_4_ = puVar20 + 0x58;
      _DAT_41028a78 = _rtld_global._1296_4_;
      FUN_4100bea0("\nInitial object scopes\n");
      puVar32 = puVar20;
      do {
        FUN_4100dd84(puVar32,0);
        puVar32 = (uint *)puVar32[3];
      } while (puVar32 != (uint *)0x0);
      if (bVar34) goto LAB_41002b86;
    }
    uVar14 = puVar20[0x59];
    bVar34 = DAT_41028a68 != (char *)0x0;
    DAT_4102892c = DAT_4102892c | bVar34;
    while (uVar14 != 0) {
      uVar14 = uVar14 - 1;
      iVar22 = *(int *)(puVar20[0x7e] + uVar14 * 4);
      for (iVar17 = *(int *)(*(int *)(iVar22 + 0x1c) + 4); iVar17 != 0;
          iVar17 = *(int *)(iVar17 + 4)) {
        *(undefined4 *)(iVar17 + 8) = 1;
      }
      *(byte *)(iVar22 + 0x19a) = *(byte *)(iVar22 + 0x19a) & 0xfe;
      if (iVar22 != 0x41029578) {
        FUN_410086fc(iVar22,*(undefined4 *)(iVar22 + 0x1d0),DAT_4102892c != 0,(uint)bVar34);
      }
      if ((*(int *)(iVar22 + 0x238) != 0) && (DAT_4102989c != 0)) {
        FUN_4100d714(iVar22);
      }
    }
    uVar14 = 0;
    if (_rtld_global._1284_4_ != 0) {
      FUN_4100c600();
      uVar14 = 0;
    }
  }
  else {
    iVar17 = *(int *)(puVar20[0xd] + 4);
    if (puVar20[0x46] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("main_map->l_info[VALIDX (DT_GNU_LIBLISTSZ)] != NULL","rtld.c",0x844,"dl_main");
    }
    piVar15 = *(int **)(puVar20[0x50] + 4);
    puVar12 = (undefined4 *)puVar20[0x58];
    puVar27 = puVar12 + puVar20[0x59];
    piVar8 = (int *)(*(int *)(puVar20[0x46] + 4) + (int)piVar15);
    if (puVar12 < puVar27 && piVar15 < piVar8) {
      do {
        puVar30 = puVar12 + 1;
        puVar32 = (uint *)*puVar12;
        if (puVar20 != puVar32) {
          if ((*puVar32 != 0) || (puVar32[0x45] == 0)) goto LAB_41002e18;
          if (*(int *)(puVar32[0x45] + 4) != piVar15[2]) break;
          if ((puVar32[0x48] == 0) || (*(int *)(puVar32[0x48] + 4) != piVar15[1])) break;
          iVar22 = FUN_4100bf14(*piVar15 + iVar17);
          if (iVar22 == 0) break;
          piVar15 = piVar15 + 5;
        }
        puVar12 = puVar30;
      } while (piVar15 < piVar8 && puVar30 < puVar27);
    }
    if (puVar12 != puVar27 || piVar15 != piVar8) {
LAB_41002e18:
      if (-1 < (int)(_rtld_global_ro << 0x1f)) goto LAB_41002d14;
      FUN_4100bea0("\nprelink checking: %s\n","failed");
      _DAT_41028918 = puVar20[0x58];
      _DAT_4102891c = puVar20[0x59];
      _DAT_41028a78 = _rtld_global._1296_4_;
      goto joined_r0x41002d3c;
    }
    bVar34 = true;
    if (-1 < (int)(_rtld_global_ro << 0x1f)) {
      _rtld_global._8_4_ = puVar20 + 0x58;
      _DAT_41028918 = *(uint *)_rtld_global._8_4_;
      _DAT_4102891c = puVar20[0x59];
      _DAT_41028a78 = _rtld_global._1296_4_;
      if (-1 < (int)(_rtld_global_ro << 0x16)) goto LAB_41002b86;
      goto LAB_41002e60;
    }
    FUN_4100bea0("\nprelink checking: %s\n",&DAT_41015d18);
    _rtld_global._8_4_ = puVar20 + 0x58;
    _DAT_41028918 = *(uint *)_rtld_global._8_4_;
    _DAT_4102891c = puVar20[0x59];
    _DAT_41028a78 = _rtld_global._1296_4_;
    if ((int)(_rtld_global_ro << 0x16) < 0) goto LAB_41002e60;
LAB_41002b86:
    if (puVar20[0x51] != 0) {
      if (puVar20[0x47] == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("main_map->l_info [VALIDX (DT_GNU_CONFLICTSZ)] != NULL","rtld.c",0x894,
                     "dl_main");
      }
      iVar17 = *(int *)(puVar20[0x51] + 4);
      FUN_41010f68(puVar20,iVar17,*(int *)(puVar20[0x47] + 4) + iVar17);
    }
    puVar32 = puVar20;
    do {
      while( true ) {
        *(byte *)(puVar32 + 0x66) = (byte)puVar32[0x66] | 4;
        if (puVar32[0x95] != 0) {
          FUN_41008660(puVar32);
        }
        if ((puVar32[0x8e] != 0) && (DAT_4102989c != 0)) break;
        puVar32 = (uint *)puVar32[3];
        if (puVar32 == (uint *)0x0) goto LAB_41002c96;
      }
      FUN_4100d714(puVar32);
      puVar32 = (uint *)puVar32[3];
    } while (puVar32 != (uint *)0x0);
LAB_41002c96:
    uVar14 = 1;
  }
  if (((local_168 == (int *)0x0) && (_rtld_global._2060_4_ != 0)) ||
     (iVar17 = FUN_4100d0b4(), (uint *)iVar17 != local_170)) {
    _rtld_global._2088_4_ = _rtld_global._2088_4_ + 1;
  }
  puVar32 = local_164;
  _dl_allocate_tls_init(local_164);
  if ((DAT_4102989c == 0) && (uVar5 = FUN_41011190(puVar32), 0xfffff000 < uVar5)) {
    FUN_4100bef4(2,"cannot set up thread-local storage: %s\n","unknown error");
                    /* WARNING: Subroutine does not return */
    FUN_41012038(0x7f);
  }
  if (_DAT_41028a78 != _rtld_global._1296_4_) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GLRO(dl_init_all_dirs) == GL(dl_all_dirs)","rtld.c",0x8f8,"dl_main");
  }
  if (((uint)local_158 & (uVar14 ^ 1)) != 0) {
    _rtld_global[0x6b0] = _rtld_global[0x6b0] & 0xfb;
    FUN_410086fc(0x41029578,puVar20[0x74],0);
  }
  FUN_410105e8();
  if ((DAT_41028ab0 != 0) &&
     (uVar14 = *(byte *)(_rtld_global._0_4_ + 0x199) & 8,
     (*(byte *)(_rtld_global._0_4_ + 0x199) & 8) == 0)) {
    iVar17 = _rtld_global._0_4_ + 0x260;
    puVar20 = DAT_41028aac;
    do {
      if ((code *)*puVar20 != (code *)0x0) {
        (*(code *)*puVar20)(iVar17,0);
      }
      uVar14 = uVar14 + 1;
      puVar20 = (uint *)puVar20[8];
      iVar17 = iVar17 + 8;
    } while (uVar14 < DAT_41028ab0);
  }
  iVar17 = FUN_4100bb1c(0);
  *(undefined4 *)(iVar17 + 0xc) = 0;
  _dl_debug_state();
  FUN_4100fb00();
  return;
joined_r0x410035f4:
  if (local_168 + (int)local_15c * 8 <= piVar15) goto LAB_41003618;
  if (*piVar15 == 0x6474e551) {
    _rtld_global._2052_4_ = piVar15[6];
    goto LAB_41003618;
  }
  piVar15 = piVar15 + 8;
  goto joined_r0x410035f4;
LAB_41003618:
  if (local_154 == (char *)0x2) {
    local_1a8[0] = &local_130;
    local_12c = (undefined4 *)0x0;
    local_130 = puVar20;
    *local_158 = (uint *)0x0;
    local_128[0] = 0x20000000;
    _dl_catch_error(&local_144,local_158,&local_148,0x41000c89);
    if (*ppuVar2 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41012038(1);
    }
    puVar20 = (uint *)_rtld_global._0_4_;
  }
  else {
    local_1a8[1] = (uint **)0x0;
    local_1a8[0] = (uint **)0x20000000;
    FUN_41006378(0,puVar20,0);
    puVar20 = (uint *)_rtld_global._0_4_;
    if ((local_154 == (char *)0x0) && (_rtld_global._1392_4_ != 0)) {
      if (*(int *)(_rtld_global._0_4_ + 0x58) != 0) {
        iVar17 = FUN_41012330(*(int *)(_rtld_global._1356_4_ + 4) +
                              *(int *)(_rtld_global._1392_4_ + 4),
                              *(int *)(*(int *)(_rtld_global._0_4_ + 0x34) + 4) +
                              *(int *)(*(int *)(_rtld_global._0_4_ + 0x58) + 4));
        if (iVar17 == 0) {
          FUN_4100bef4(2,"loader cannot load itself\n");
                    /* WARNING: Subroutine does not return */
          FUN_41012038(0x7f);
        }
      }
    }
  }
  param_1 = (int *)puVar20[0x55];
  puVar20[1] = (uint)&DAT_4101654c;
  local_15c = (undefined **)(uint)(ushort)puVar20[0x57];
  *local_164 = puVar20[0x56];
  piVar15 = _dl_argv;
  iVar17 = *local_16c;
  puVar32 = local_16c;
  while (iVar17 != 0) {
    switch(iVar17) {
    case 3:
      puVar32[1] = (uint)param_1;
      break;
    case 5:
      puVar32[1] = (uint)local_15c;
      break;
    case 9:
      puVar32[1] = *local_164;
      break;
    case 0x1f:
      puVar32[1] = *piVar15;
    }
    puVar32 = puVar32 + 2;
    iVar17 = *puVar32;
  }
  local_164 = (uint *)0x1;
  goto LAB_41001d76;
LAB_4100357c:
  if (DAT_41028ab0 != 0) {
    FUN_41000ac0(local_170);
    FUN_41000ac0(0x41029578);
  }
  local_15c = (undefined **)0x0;
  goto LAB_410028b0;
}
