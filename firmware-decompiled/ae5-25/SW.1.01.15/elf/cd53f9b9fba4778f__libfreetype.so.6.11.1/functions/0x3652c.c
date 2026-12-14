// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_module_get_service、FT_Get_Module_Interface、memset、ft_mem_alloc、FT_Stream_Seek，使用字符串 "postscript-cmaps"，并访问全局量 LAB_000365aa，按多分支选择处理路径。
// 名称：FUN_0003652c
// 地址：0x3652c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

char * FUN_0003652c(undefined4 param_1,char *param_2,int param_3,code *param_4)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  size_t sVar15;
  int iVar16;
  char *pcVar17;
  size_t __n;
  undefined4 uVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  char *__s;
  undefined4 uVar22;
  code *pcVar23;
  int *piVar24;
  undefined2 *puVar25;
  undefined4 *puVar26;
  int iVar27;
  bool bVar28;
  undefined4 *local_18c;
  char *local_180;
  int local_17c;
  char *local_168;
  char *local_164 [2];
  int local_15c;
  char *local_158;
  char *local_154;
  char *local_150;
  char *local_14c;
  undefined4 local_148;
  code *local_140;
  code *local_13c;
  code *local_138;
  code *local_120;
  code *local_118;
  code *local_114;
  int *local_110;
  char *local_10c;
  char *local_108;
  byte local_104;
  undefined4 local_100;
  undefined1 auStack_fc [12];
  undefined4 local_f0;
  int local_ec;
  int local_e4;
  code *local_cc;
  int local_c8;
  undefined4 local_c4 [3];
  undefined4 local_b8;
  int local_ac;
  code *local_94;
  undefined4 local_90 [3];
  int local_84;
  undefined4 local_78;
  undefined4 uStack_74;
  code *local_60;
  undefined1 auStack_5c [48];
  code *local_2c;

  param_2[0] = '\x01';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  param_2[500] = '\0';
  param_2[0x1f5] = '\0';
  param_2[0x1f6] = '\0';
  param_2[0x1f7] = '\0';
  iVar9 = ft_module_get_service(*(undefined4 *)(param_2 + 0x60),"postscript-cmaps");
  *(int *)(param_2 + 0x1e4) = iVar9;
  iVar10 = FT_Get_Module_Interface(*(undefined4 *)(*(int *)(param_2 + 0x60) + 4),"psaux");
  *(int *)(param_2 + 0x1e8) = iVar10;
  if (iVar10 == 0) {
    return (char *)0xb;
  }
  uVar22 = *(undefined4 *)(param_2 + 100);
  memset(&local_158,0,0x130);
  local_c8 = 0;
  local_100 = 0;
  local_f0 = 0;
  local_84 = 0;
  local_b8 = 0;
  uVar11 = ft_mem_alloc(uVar22,0xc,&local_168);
  *(undefined4 *)(param_2 + 0x1ec) = uVar11;
  if (local_168 != (char *)0x0) goto LAB_000365aa;
  piVar24 = *(int **)(param_2 + 0x68);
  local_164[0] = local_168;
  (*(code *)**(undefined4 **)(iVar10 + 4))(&local_158,0,0,uVar22);
  local_10c = local_168;
  local_108 = local_168;
  local_104 = 0;
  local_110 = piVar24;
  local_164[0] = (char *)FT_Stream_Seek(piVar24);
  if (local_164[0] == (char *)0x0) {
    local_164[0] = (char *)FT_Stream_EnterFrame(piVar24,0x11);
    if (local_164[0] != (char *)0x0) goto LAB_000366d2;
    iVar27 = memcmp((void *)piVar24[8],"%!PS-TrueTypeFont",0x11);
    if (iVar27 != 0) {
      local_164[0] = (char *)0x2;
    }
    FT_Stream_ExitFrame(piVar24);
    if (local_164[0] != (char *)0x0) goto LAB_000366d2;
    local_164[0] = (char *)FT_Stream_Seek(piVar24);
    if (local_164[0] != (char *)0x0) goto LAB_000366d2;
    pcVar13 = (char *)piVar24[1];
    if (piVar24[5] != 0) {
      local_10c = (char *)ft_mem_alloc(uVar22,pcVar13,local_164);
      if (local_164[0] == (char *)0x0) {
        local_164[0] = (char *)FT_Stream_Read(piVar24,local_10c,pcVar13);
        if (local_164[0] == (char *)0x0) {
          local_108 = pcVar13;
          goto LAB_0003684e;
        }
      }
      goto LAB_000366d2;
    }
    local_10c = (char *)(*piVar24 + piVar24[2]);
    local_104 = 1;
    local_108 = pcVar13;
    local_164[0] = (char *)FT_Stream_Skip(piVar24,pcVar13);
    if (local_164[0] != (char *)0x0) goto LAB_000366d2;
LAB_0003684e:
    local_168 = (char *)0x0;
    pcVar13 = local_10c + (int)local_108;
    local_154 = local_10c;
    local_158 = local_10c;
  }
  else {
LAB_000366d2:
    pcVar13 = (char *)(uint)local_104;
    if (pcVar13 != (char *)0x0) {
      local_168 = local_164[0];
      goto LAB_000365aa;
    }
    ft_mem_free(uVar22,local_10c);
    local_10c = pcVar13;
    local_168 = local_164[0];
    if (local_164[0] != (char *)0x0) goto LAB_000365aa;
    local_158 = (char *)0x0;
    pcVar13 = local_108;
  }
  local_14c = (char *)0x0;
  local_150 = pcVar13;
  (*local_13c)(&local_158);
  if (local_158 < pcVar13) {
    local_180 = "version";
    do {
      pcVar17 = local_158;
      if (*local_158 != 'F') {
        if ((*local_158 != '/') || (pcVar13 <= local_158 + 2)) goto LAB_000368f6;
        pcVar12 = local_158 + 1;
        local_158 = pcVar12;
        (*local_138)(&local_158);
        if (local_14c == (char *)0x0) {
          __n = (int)local_158 - (int)pcVar12;
          bVar28 = 0x13 < __n - 1;
          if (__n - 1 < 0x15) {
            bVar28 = pcVar13 <= local_158;
          }
          if (!bVar28) {
            iVar27 = 0;
            __s = local_180;
            puVar19 = &DAT_00074ab4;
            while ((((__s == (char *)0x0 || (pcVar17[1] != *__s)) ||
                    (sVar15 = strlen(__s), __n != sVar15)) ||
                   (iVar16 = memcmp(pcVar12,__s,__n), iVar16 != 0))) {
              iVar27 = iVar27 + 1;
              if (iVar27 == 0x14) goto LAB_000368ca;
              __s = (char *)*puVar19;
              puVar19 = puVar19 + 9;
            }
            iVar16 = iVar27 * 0x24;
            if (*(int *)(&DAT_00074a98 + iVar16) == 0xb) {
              (**(code **)(&DAT_00074a9c + iVar16))(param_2,&local_158);
            }
            else {
              if (*(int *)(&DAT_00074a94 + iVar16) == 2) {
                local_164[0] = param_2 + 0xa4;
              }
              else if (*(int *)(&DAT_00074a94 + iVar16) == 5) {
                local_164[0] = param_2 + 0x1cc;
              }
              else {
                local_164[0] = param_2 + 0x84;
              }
              if (*(int *)(&DAT_00074a98 + iVar16) - 9U < 2) {
                pcVar23 = local_114;
              }
              else {
                pcVar23 = local_118;
              }
              local_14c = (char *)(*pcVar23)(&local_158,&DAT_00074a90 + iVar27 * 0x24,local_164,0,0)
              ;
            }
            if (local_14c != (char *)0x0) {
              local_168 = local_14c;
              goto LAB_000365aa;
            }
          }
          goto LAB_000368ca;
        }
LAB_00036902:
        local_168 = local_14c;
        goto LAB_000365aa;
      }
      if ((local_158 + 0x19 < pcVar13) &&
         (iVar27 = strncmp(local_158,"FontDirectory",0xd), iVar27 == 0)) {
        (*local_138)(&local_158);
        (*local_13c)(&local_158);
        pcVar12 = local_158;
        pcVar17 = local_158;
        while (pcVar17 < pcVar13) {
          local_158 = pcVar17;
          if (((*pcVar17 == 'k') && (pcVar17 + 5 < pcVar13)) &&
             (iVar27 = strncmp(pcVar17,"known",5), iVar27 == 0)) {
            if (pcVar17 < pcVar13) {
              (*local_138)(&local_158);
              (*local_120)(&local_158,local_164);
              if (local_15c == 3) {
                pcVar12 = local_158;
              }
            }
            break;
          }
          (*local_138)(&local_158);
          if (local_14c != (char *)0x0) goto LAB_00036902;
          (*local_13c)(&local_158);
          pcVar17 = local_158;
        }
        local_158 = pcVar12;
      }
      else {
LAB_000368f6:
        (*local_138)(&local_158);
        if (local_14c != (char *)0x0) goto LAB_00036902;
      }
LAB_000368ca:
      (*local_13c)(&local_158);
    } while (local_158 < pcVar13);
  }
  iVar16 = local_ac;
  iVar27 = local_c8;
  local_168 = local_14c;
  if (local_14c == (char *)0x0) {
    if (param_2[0x1b1] == '*') {
      *(int *)(param_2 + 0x1a0) = local_c8;
      if (local_84 == 0) {
        local_168 = (char *)0x3;
      }
      *(undefined4 *)(param_2 + 0x1a8) = local_78;
      *(undefined4 *)(param_2 + 0x1ac) = uStack_74;
      *(undefined4 *)(param_2 + 0x18c) = local_90[0];
      *(undefined4 *)(param_2 + 400) = local_c4[0];
      local_84 = 0;
      *(int *)(param_2 + 0x1a4) = local_ac;
      local_c4[0] = 0;
      local_ac = 0;
      if (*(int *)(param_2 + 0x170) == 1) {
        if (local_ec < 1) {
          local_17c = 0;
        }
        else {
          puVar25 = (undefined2 *)(*(int *)(param_2 + 0x180) + -2);
          local_18c = (undefined4 *)(*(int *)(param_2 + 0x184) + -4);
          puVar19 = (undefined4 *)(local_e4 + -4);
          iVar21 = 0;
          local_17c = 0;
          do {
            puVar19 = puVar19 + 1;
            pcVar13 = (char *)*puVar19;
            puVar25 = puVar25 + 1;
            *puVar25 = 0;
            local_18c = local_18c + 1;
            *local_18c = ".notdef";
            if ((pcVar13 != (char *)0x0) && (0 < iVar27)) {
              iVar20 = 0;
              puVar26 = (undefined4 *)(iVar16 + -4);
              do {
                puVar26 = puVar26 + 1;
                pcVar17 = (char *)*puVar26;
                iVar14 = strcmp(pcVar13,pcVar17);
                if (iVar14 == 0) {
                  *puVar25 = (short)iVar20;
                  *local_18c = pcVar17;
                  iVar20 = strcmp(".notdef",pcVar17);
                  if ((iVar20 != 0) && (local_17c <= iVar21)) {
                    local_17c = iVar21 + 1;
                  }
                  break;
                }
                iVar20 = iVar20 + 1;
              } while (iVar27 != iVar20);
            }
            iVar21 = iVar21 + 1;
          } while (iVar21 < local_ec);
        }
        *(int *)(param_2 + 0x17c) = local_17c;
        *(undefined4 *)(param_2 + 0x174) = local_100;
        param_2[0x178] = '\0';
        param_2[0x179] = '\0';
        param_2[0x17a] = '\0';
        param_2[0x17b] = '\0';
      }
    }
    else {
      local_168 = (char *)0x2;
    }
  }
LAB_000365aa:
  if (local_cc != (code *)0x0) {
    (*local_cc)(auStack_fc);
  }
  if (local_60 != (code *)0x0) {
    (*local_60)(local_90);
  }
  if (local_94 != (code *)0x0) {
    (*local_94)(local_c4);
  }
  if (local_2c != (code *)0x0) {
    (*local_2c)(auStack_5c);
  }
  if (local_104 == 0) {
    ft_mem_free(local_148,local_10c);
    local_10c = (char *)0x0;
  }
  (*local_140)(&local_158);
  pcVar13 = local_168;
  if (local_168 == (char *)0x0) {
    if (-1 < param_3) {
      if (param_3 == 0) {
        uVar11 = 0xa15;
        pcVar17 = *(char **)(param_2 + 0x90);
        if (param_2[0x9c] == '\0') {
          uVar11 = 0xa11;
        }
        param_2[0x24] = '\0';
        param_2[0x25] = '\0';
        param_2[0x26] = '\0';
        param_2[0x27] = '\0';
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
        *(undefined4 *)(param_2 + 8) = uVar11;
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x1a0);
        *(char **)(param_2 + 0x14) = pcVar17;
        *(char **)(param_2 + 0x18) = "Regular";
        if (pcVar17 == (char *)0x0) {
          if (*(int *)(param_2 + 0x16c) != 0) {
            *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x16c);
          }
        }
        else {
          pcVar12 = *(char **)(param_2 + 0x8c);
          if (pcVar12 != (char *)0x0) {
            do {
              while( true ) {
                while( true ) {
                  cVar1 = *pcVar12;
                  if (cVar1 == '\0') goto LAB_0003665a;
                  cVar2 = *pcVar17;
                  if (cVar2 != cVar1) break;
                  pcVar17 = pcVar17 + 1;
                  pcVar12 = pcVar12 + 1;
                }
                if (cVar1 != '-' && cVar1 != ' ') break;
                pcVar12 = pcVar12 + 1;
              }
              pcVar17 = pcVar17 + 1;
            } while (cVar2 == '-' || cVar2 == ' ');
            if (cVar2 == '\0') {
              *(char **)(param_2 + 0x18) = pcVar12;
            }
          }
        }
LAB_0003665a:
        local_150 = *(char **)(param_2 + 0x1f0);
        local_154 = *(char **)(param_2 + 0x1ec);
        param_2[0x1c] = '\0';
        param_2[0x1d] = '\0';
        param_2[0x1e] = '\0';
        param_2[0x1f] = '\0';
        param_2[0x20] = '\0';
        param_2[0x21] = '\0';
        param_2[0x22] = '\0';
        param_2[0x23] = '\0';
        local_158 = (char *)0x1;
        if (param_4 != (code *)0x0) {
          local_158 = (char *)0x11;
          local_140 = param_4;
        }
        pcVar17 = (char *)FT_Open_Face(*(undefined4 *)(*(int *)(param_2 + 0x60) + 4),&local_158,0,
                                       param_2 + 500);
        if (pcVar17 == (char *)0x0) {
          FT_Done_Size(*(undefined4 *)(*(int *)(param_2 + 500) + 0x58));
          iVar27 = *(int *)(param_2 + 500);
          uVar3 = *(undefined2 *)(iVar27 + 0x44);
          uVar11 = *(undefined4 *)(iVar27 + 0x38);
          uVar22 = *(undefined4 *)(iVar27 + 0x3c);
          uVar18 = *(undefined4 *)(iVar27 + 0x40);
          uVar4 = *(undefined2 *)(iVar27 + 0x46);
          *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(iVar27 + 0x34);
          *(undefined4 *)(param_2 + 0x38) = uVar11;
          *(undefined4 *)(param_2 + 0x3c) = uVar22;
          *(undefined4 *)(param_2 + 0x40) = uVar18;
          uVar5 = *(undefined2 *)(iVar27 + 0x48);
          uVar6 = *(undefined2 *)(iVar27 + 0x4a);
          uVar7 = *(undefined2 *)(iVar27 + 0x4c);
          uVar8 = *(undefined2 *)(iVar27 + 0x4e);
          *(undefined2 *)(param_2 + 0x44) = uVar3;
          *(undefined2 *)(param_2 + 0x46) = uVar4;
          *(undefined2 *)(param_2 + 0x48) = uVar5;
          *(undefined2 *)(param_2 + 0x4a) = uVar6;
          *(undefined2 *)(param_2 + 0x4c) = uVar7;
          *(undefined2 *)(param_2 + 0x4e) = uVar8;
          param_2[0xc] = '\0';
          param_2[0xd] = '\0';
          param_2[0xe] = '\0';
          param_2[0xf] = '\0';
          *(undefined2 *)(param_2 + 0x50) = *(undefined2 *)(param_2 + 0x9e);
          *(undefined2 *)(param_2 + 0x52) = *(undefined2 *)(param_2 + 0xa0);
          if (*(int *)(param_2 + 0x98) != 0) {
            param_2[0xc] = '\x01';
            param_2[0xd] = '\0';
            param_2[0xe] = '\0';
            param_2[0xf] = '\0';
          }
          if (*(int *)(iVar27 + 0xc) << 0x1e < 0) {
            *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 2;
          }
          if (*(int *)(iVar27 + 8) << 0x1a < 0) {
            *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
          }
          if (iVar9 != 0) {
            piVar24 = *(int **)(iVar10 + 0x14);
            local_154 = (char *)0x756e6963;
            local_150 = "F\x01\x01\x01";
            local_158 = param_2;
            pcVar13 = (char *)FT_CMap_New(piVar24[3],0,&local_158);
            if ((pcVar13 == (char *)0x0) || (((uint)pcVar13 & 0xff) == 0xa3)) {
              local_150 = (char *)CONCAT22(local_150._2_2_,7);
              switch(*(undefined4 *)(param_2 + 0x170)) {
              case 1:
                iVar9 = piVar24[2];
                local_154 = (char *)0x41444243;
                break;
              case 2:
                iVar9 = *piVar24;
                local_154 = (char *)0x41444f42;
                break;
              case 3:
                iVar9 = piVar24[3];
                local_154 = (char *)0x6c617431;
                break;
              case 4:
                iVar9 = piVar24[1];
                local_154 = (char *)0x41444245;
                break;
              default:
                return (char *)0x0;
              }
              pcVar13 = (char *)0x0;
              if (iVar9 != 0) {
                pcVar13 = (char *)FT_CMap_New(iVar9,0,&local_158);
              }
            }
          }
        }
        else {
          pcVar13 = pcVar17;
        }
      }
      else {
        pcVar13 = (char *)0x6;
      }
    }
  }
  return pcVar13;
}
