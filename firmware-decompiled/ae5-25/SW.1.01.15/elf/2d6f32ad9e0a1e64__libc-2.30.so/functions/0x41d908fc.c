// 功能：实现 setlocale：处理相关业务逻辑；调用 coprocessor_movefromRt、strcmp、getenv、argz_create_sep、argz_add_sep，使用字符串 "LOCPATH"，并访问全局量 DAT_41e620d0，根据条件分支处理。
// 名称：setlocale
// 地址：0x41d908fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x41e644ec : 0x41d90d8a */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * setlocale(int __category,char *__locale)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_a4;
  void *local_98;
  undefined4 local_94 [14];
  char *local_5c [14];

  if (0xc < (uint)__category) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return (char *)0x0;
  }
  if (__locale == (char *)0x0) {
    return (char *)(&DAT_41e620d0)[__category + 0x10];
  }
  if (DAT_41e6467c == 0) {
    pcVar9 = (char *)(&DAT_41e620d0)[__category + 0x10];
    iVar1 = strcmp(__locale,pcVar9);
    if (iVar1 == 0) {
      return pcVar9;
    }
  }
  else {
    (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e62390);
    pcVar9 = (char *)(&DAT_41e620d0)[__category + 0x10];
    iVar1 = strcmp(__locale,pcVar9);
    if (iVar1 == 0) {
      if (DAT_41e6467c == 0) {
        return pcVar9;
      }
      (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
      return (char *)(&DAT_41e620d0)[__category + 0x10];
    }
  }
  local_98 = (void *)0x0;
  local_94[0] = 0;
  pcVar9 = getenv("LOCPATH");
  if ((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) {
    iVar1 = argz_create_sep(pcVar9,0x3a,&local_98,local_94);
    if ((iVar1 != 0) ||
       (iVar1 = argz_add_sep(&local_98,local_94,"/usr/lib/locale",0x3a), iVar1 != 0))
    goto joined_r0x41d90dc4;
  }
  if (__category == 6) {
    puVar8 = local_94 + 1;
    for (iVar1 = 1; (iVar1 == 7 || (local_94[iVar1] = __locale, iVar1 != 0xd)); iVar1 = iVar1 + 1) {
    }
    local_a4 = strchr(__locale,0x3b);
    if (local_a4 != (char *)0x0) {
      local_a4 = strdup(__locale);
      if (local_a4 != (char *)0x0) {
        pcVar9 = local_a4;
LAB_41d90c5e:
        pcVar10 = strchr(pcVar9,0x3d);
        if (pcVar10 != (char *)0x0) {
          iVar1 = 0;
          do {
            if (iVar1 != 6) {
              if (((uint)(byte)(&DAT_41e425a4)[iVar1] == (int)pcVar10 - (int)pcVar9) &&
                 (iVar4 = bcmp(pcVar9,"LC_COLLATE" + (byte)(&DAT_41e306f4)[iVar1],
                               (int)pcVar10 - (int)pcVar9), iVar4 == 0)) goto code_r0x41d90c9a;
              if (iVar1 == 0xc) goto LAB_41d90cbc;
            }
            iVar1 = iVar1 + 1;
          } while( true );
        }
LAB_41d90d96:
        iVar1 = 1;
        do {
          if (iVar1 != 7) {
            if (__locale == (char *)local_94[iVar1]) {
LAB_41d90cbc:
              if (DAT_41e6467c != 0) {
                (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
              }
              free(local_a4);
              iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
              return (char *)0x0;
            }
            if (iVar1 == 0xd) goto LAB_41d909e4;
          }
          iVar1 = iVar1 + 1;
        } while( true );
      }
joined_r0x41d90dc4:
      if (DAT_41e6467c != 0) {
        (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
      }
      return (char *)0x0;
    }
LAB_41d909e4:
    iVar4 = 0xd;
    iVar1 = 0xc;
    while( true ) {
      pcVar9 = (char *)FUN_41d90f48(local_98,local_94[0],iVar1,puVar8 + iVar1);
      local_5c[iVar1] = pcVar9;
      if (pcVar9 == (char *)0x0) goto joined_r0x41d90a72;
      if (*(int *)(pcVar9 + 0x18) != -1) {
        pcVar9[0x18] = -1;
        pcVar9[0x19] = -1;
        pcVar9[0x1a] = -1;
        pcVar9[0x1b] = -1;
      }
      pcVar9 = (char *)local_94[iVar1 + 1];
      if (pcVar9 != "C") {
        pcVar10 = (char *)(&DAT_41e620d0)[iVar1 + 0x10];
        iVar2 = strcmp(pcVar9,pcVar10);
        if (iVar2 == 0) {
          local_94[iVar1 + 1] = pcVar10;
        }
        else {
          pcVar9 = strdup(pcVar9);
          local_94[iVar1 + 1] = pcVar9;
          if (pcVar9 == (char *)0x0) goto joined_r0x41d90a72;
        }
      }
      iVar2 = iVar1 + -1;
      if (iVar1 == 0) break;
      if (iVar2 == 6) {
        iVar4 = iVar2;
        iVar1 = 5;
      }
      else {
        iVar4 = iVar1;
        iVar1 = iVar2;
      }
    }
    pcVar9 = (char *)FUN_41d907b4(6,puVar8);
    if (pcVar9 != (char *)0x0) {
      puVar6 = &DAT_41e62110;
      iVar1 = 0;
      do {
        if (iVar1 != 6) {
          pcVar5 = (code *)(&DAT_41e612a0)[iVar1];
          puVar6[-0x10] = local_5c[iVar1];
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)();
          }
          puVar3 = (undefined *)*puVar6;
          puVar7 = (undefined *)*puVar8;
          if (puVar7 != puVar3) {
            if (puVar3 != &DAT_41e429f0) {
              free(puVar3);
            }
            *puVar6 = puVar7;
          }
          if (iVar1 == 0xc) goto code_r0x41d90d66;
        }
        iVar1 = iVar1 + 1;
        puVar8 = puVar8 + 1;
        puVar6 = puVar6 + 1;
      } while( true );
    }
    do {
      do {
        iVar1 = iVar1 + 1;
      } while (iVar1 == 7);
      puVar3 = (undefined *)local_94[iVar1];
      iVar4 = iVar1;
      if ((puVar3 != &DAT_41e429f0) && (puVar3 != (undefined *)(&DAT_41e6210c)[iVar1])) {
        free(puVar3);
      }
joined_r0x41d90a72:
      iVar1 = iVar4;
    } while (iVar1 != 0xd);
    pcVar9 = (char *)0x0;
    goto LAB_41d90aac;
  }
  local_5c[0] = __locale;
  iVar1 = FUN_41d90f48(local_98,local_94[0],__category,local_5c);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x18) != -1) {
      *(undefined4 *)(iVar1 + 0x18) = 0xffffffff;
    }
    if ((local_5c[0] == "C") || (local_5c[0] = strdup(local_5c[0]), local_5c[0] != (char *)0x0)) {
      puVar3 = (undefined *)FUN_41d907b4(__category,local_5c);
      if (puVar3 != (undefined *)0x0) {
        (&DAT_41e620d0)[__category] = iVar1;
        if ((code *)(&DAT_41e612a0)[__category] != (code *)0x0) {
          (*(code *)(&DAT_41e612a0)[__category])();
        }
        pcVar9 = local_5c[0];
        pcVar10 = (char *)(&DAT_41e620d0)[__category + 0x10];
        if (local_5c[0] != pcVar10) {
          if (pcVar10 != "C") {
            free(pcVar10);
          }
          (&DAT_41e620d0)[__category + 0x10] = pcVar9;
        }
        if (puVar3 != PTR_DAT_41e62128) {
          if (PTR_DAT_41e62128 != &DAT_41e429f0) {
            free(PTR_DAT_41e62128);
          }
          PTR_DAT_41e62128 = puVar3;
        }
        _nl_msg_cat_cntr = _nl_msg_cat_cntr + 1;
        goto LAB_41d90bea;
      }
      if (local_5c[0] != "C") {
        free(local_5c[0]);
      }
    }
  }
  local_5c[0] = (char *)0x0;
LAB_41d90bea:
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
  }
  free(local_98);
  return local_5c[0];
code_r0x41d90c9a:
  local_94[iVar1 + 1] = pcVar10 + 1;
  pcVar10 = strchr(pcVar10 + 1,0x3b);
  if (pcVar10 == (char *)0x0) goto LAB_41d90d96;
  pcVar9 = pcVar10 + 1;
  *pcVar10 = '\0';
  goto LAB_41d90c5e;
code_r0x41d90d66:
  if (pcVar9 != PTR_DAT_41e62128) {
    if (PTR_DAT_41e62128 != &DAT_41e429f0) {
      free(PTR_DAT_41e62128);
    }
    PTR_DAT_41e62128 = pcVar9;
  }
  _nl_msg_cat_cntr = _nl_msg_cat_cntr + 1;
LAB_41d90aac:
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
  }
  free(local_98);
  free(local_a4);
  return pcVar9;
}
