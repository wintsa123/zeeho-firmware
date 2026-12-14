// 功能：实现 plist_from_xml：处理相关业务逻辑；调用 free、plist_free、FUN_00015550、FUN_000158ca、malloc，使用字符串 "plist"，并访问全局量 LAB_00016312，根据条件分支处理。
// 名称：plist_from_xml
// 地址：0x162d8
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_from_xml(char *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  int *piVar5;
  char *pcVar6;
  void *pvVar7;
  char *__s;
  undefined *puVar8;
  char cVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined1 uVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  size_t sVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  size_t __n;
  int iVar20;
  double dVar21;
  longlong lVar22;
  void *local_bc;
  size_t local_a8;
  size_t local_a4;
  char *local_a0;
  char *local_9c;
  int local_98;
  size_t local_94;
  char *pcStack_90;
  int iStack_8c;
  int local_88;
  size_t local_84 [8];
  tm local_64;

  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    *param_3 = 0;
    return;
  }
  local_98 = 0;
  bVar11 = false;
  pcVar19 = (char *)0x0;
  local_bc = (void *)0x0;
  local_9c = param_1 + param_2;
  pcVar14 = (char *)0x0;
  local_a0 = param_1;
LAB_00016312:
  do {
    pcVar17 = pcVar14;
    if ((local_9c <= local_a0) || (local_98 != 0)) {
LAB_00016330:
      pcVar13 = local_a0;
      if (pcVar14 == (char *)0x0) {
LAB_00016336:
        pcVar13 = pcVar14;
        pcVar15 = pcVar14;
      }
      else {
LAB_0001635c:
        local_a0 = pcVar13;
        pcVar15 = (char *)0x0;
        pcVar13 = (char *)0x0;
        local_98 = local_98 + 1;
      }
LAB_0001649c:
      free(pcVar13);
      free(local_bc);
      plist_free(pcVar15);
      while (pcVar17 != (char *)0x0) {
        pcVar14 = *(char **)(pcVar17 + 4);
        free(pcVar17);
        pcVar17 = pcVar14;
      }
      if (local_98 == 0) {
        return;
      }
      plist_free(*param_3);
      *param_3 = 0;
      return;
    }
    uVar1 = FUN_00015550(&local_a0);
    pcVar15 = local_a0;
    if (local_9c <= local_a0) goto LAB_00016330;
    if (*local_a0 != '<') {
      uVar10 = 4;
      puVar8 = &DAT_00017b0a;
      uVar1 = 0;
LAB_0001634c:
      FUN_000158ca(&local_a0,puVar8,uVar10,uVar1);
      pcVar13 = local_a0;
      goto LAB_0001635c;
    }
    pcVar18 = local_a0 + 1;
    pcVar13 = pcVar18;
    if (local_9c <= pcVar18) goto LAB_0001635c;
    if (local_a0[1] != '?') {
      if (local_a0[1] != '!') {
        local_a0 = pcVar18;
        FUN_000158ca(uVar1,&DAT_00017b26,6,0);
        pcVar15 = local_a0;
        pcVar13 = local_a0;
        if (local_9c <= local_a0) goto LAB_0001635c;
        __n = (int)local_a0 - (int)pcVar18;
        pcVar13 = malloc(__n + 1);
        strncpy(pcVar13,pcVar18,__n);
        pcVar13[__n] = '\0';
        if (*pcVar15 != '>') {
          FUN_000158ca(&local_a0,&DAT_00017b2a,2,1);
        }
        if ((local_a0 < local_9c) && (*local_a0 == '>')) {
          sVar16 = 0;
          if (local_a0[-1] == '/') {
            sVar16 = 1;
            pcVar15 = local_a0 + (-1 - (int)pcVar18);
            cVar9 = '/';
            if ((int)pcVar15 < (int)__n) {
              cVar9 = '\0';
            }
            if ((int)pcVar15 < (int)__n) {
              pcVar13[(int)pcVar15] = cVar9;
            }
          }
          local_a0 = local_a0 + 1;
          iVar2 = strcmp(pcVar13,"plist");
          if (iVar2 == 0) {
            free(pcVar13);
            if ((pcVar14 == (char *)0x0) && (*param_3 != 0)) goto LAB_00016336;
            pcVar13 = local_a0;
            if (sVar16 != 0) goto LAB_0001635c;
            pcVar13 = malloc(8);
            if (pcVar13 == (char *)0x0) goto LAB_00016494;
            *(char **)pcVar13 = "plist";
            *(char **)(pcVar13 + 4) = pcVar14;
            bVar11 = false;
            pcVar14 = pcVar13;
            goto LAB_00016312;
          }
          iVar2 = strcmp(pcVar13,"/plist");
          if (iVar2 == 0) {
            pcVar15 = (char *)0x0;
            if (!bVar11) goto LAB_00016544;
            if ((pcVar14 == (char *)0x0) ||
               (iVar2 = strcmp(*(char **)pcVar14,pcVar13 + 1), iVar2 != 0)) goto LAB_00016494;
            pcVar17 = *(char **)(pcVar14 + 4);
            free(pcVar14);
            free(pcVar13);
            pcVar14 = pcVar17;
            goto LAB_00016312;
          }
          pdVar4 = (double *)plist_new_plist_data();
          pcVar15 = (char *)plist_new_node();
          iVar2 = strcmp(pcVar13,"dict");
          if (iVar2 != 0) {
            iVar2 = strcmp(pcVar13,"array");
            if (iVar2 == 0) {
              iVar2 = 4;
              goto LAB_00016590;
            }
            iVar2 = strcmp(pcVar13,"integer");
            if (iVar2 == 0) {
              if (sVar16 == 0) {
                local_64.tm_sec = 0;
                local_64.tm_min = 0;
                local_64.tm_hour = 0;
                local_64.tm_mday = 0;
                piVar5 = (int *)FUN_00016040(&local_a0,pcVar13,__n,1,&local_64);
                if (piVar5 == (int *)0x0) {
LAB_000165d6:
                  iVar2 = local_64.tm_mday;
LAB_000165d8:
                  FUN_0001557c(iVar2);
                  goto LAB_00016544;
                }
                if (*piVar5 == 0) {
                  bVar11 = true;
                }
                else {
                  local_84[0] = sVar16;
                  pcVar18 = (char *)FUN_0001558c(piVar5,0,0,local_84);
                  if (pcVar18 == (char *)0x0) goto LAB_000165d6;
                  if (*pcVar18 == '-') {
                    bVar11 = true;
LAB_00016604:
                    pcVar6 = pcVar18 + 1;
                  }
                  else {
                    bVar11 = false;
                    pcVar6 = pcVar18;
                    if (*pcVar18 == '+') goto LAB_00016604;
                  }
                  dVar21 = (double)strtoull(pcVar6,(char **)0x0,0);
                  *pdVar4 = dVar21;
                  if (bVar11) {
                    dVar21 = (double)CONCAT44(-(int)((ulonglong)dVar21 >> 0x20) -
                                              (uint)(SUB84(dVar21,0) != 0),-SUB84(dVar21,0));
LAB_00016630:
                    iVar2 = 8;
                    *pdVar4 = dVar21;
                  }
                  else {
                    if (-1 < (longlong)dVar21) goto LAB_00016630;
                    iVar2 = 0x10;
                  }
                  *(int *)(pdVar4 + 1) = iVar2;
                  *(int *)((int)pdVar4 + 0xc) = 0;
                  bVar11 = false;
                  if (local_84[0] != 0) {
                    free(pcVar18);
                  }
                }
                FUN_0001557c(piVar5[3]);
                sVar16 = 0;
                if (bVar11) goto LAB_00016650;
              }
              else {
LAB_00016650:
                sVar16 = 1;
                *(int *)(pdVar4 + 1) = 8;
                *(int *)((int)pdVar4 + 0xc) = 0;
                *pdVar4 = 0.0;
              }
              iVar2 = 1;
              goto LAB_00016590;
            }
            iVar2 = strcmp(pcVar13,"real");
            if (iVar2 == 0) {
              if (sVar16 == 0) {
                local_64.tm_sec = 0;
                local_64.tm_min = 0;
                local_64.tm_hour = 0;
                local_64.tm_mday = 0;
                piVar5 = (int *)FUN_00016040(&local_a0,pcVar13,__n,1,&local_64);
                if (piVar5 == (int *)0x0) goto LAB_000165d6;
                if (*piVar5 != 0) {
                  local_84[0] = sVar16;
                  pcVar18 = (char *)FUN_0001558c(piVar5,0,0,local_84);
                  if (pcVar18 == (char *)0x0) goto LAB_000165d6;
                  dVar21 = atof(pcVar18);
                  *pdVar4 = dVar21;
                  if (local_84[0] != 0) {
                    free(pcVar18);
                  }
                }
                FUN_0001557c(piVar5[3]);
              }
              iVar2 = 8;
              *(int *)(pdVar4 + 2) = 2;
LAB_000166d0:
              *(int *)(pdVar4 + 1) = iVar2;
              *(int *)((int)pdVar4 + 0xc) = 0;
              goto LAB_000166d6;
            }
            iVar2 = strcmp(pcVar13,"true");
            if (iVar2 == 0) {
              if (sVar16 == 0) {
                FUN_00016040(&local_a0,pcVar13,__n,1,0);
              }
              *(int *)(pdVar4 + 2) = 0;
              uVar12 = 1;
LAB_00016744:
              iVar2 = 1;
              *(undefined1 *)pdVar4 = uVar12;
              goto LAB_000166d0;
            }
            iVar2 = strcmp(pcVar13,"false");
            if (iVar2 == 0) {
              if (sVar16 == 0) {
                FUN_00016040(&local_a0,pcVar13,__n,1,0);
              }
              uVar12 = 0;
              *(int *)(pdVar4 + 2) = 0;
              goto LAB_00016744;
            }
            iVar2 = strcmp(pcVar13,"string");
            if ((iVar2 != 0) && (iVar2 = strcmp(pcVar13,"key"), iVar2 != 0)) {
              iVar2 = strcmp(pcVar13,"data");
              if (iVar2 == 0) {
                if (sVar16 == 0) {
                  local_64.tm_sec = 0;
                  local_64.tm_min = 0;
                  local_64.tm_hour = 0;
                  local_64.tm_mday = 0;
                  piVar5 = (int *)FUN_00016040(&local_a0,pcVar13,__n,1,&local_64);
                  if (piVar5 == (int *)0x0) goto LAB_000165d6;
                  if (*piVar5 != 0) {
                    local_94 = sVar16;
                    pvVar7 = (void *)FUN_0001558c(piVar5,0,0,&local_94);
                    if (pvVar7 == (void *)0x0) goto LAB_000165d6;
                    local_84[0] = piVar5[1];
                    if (local_84[0] != 0) {
                      iVar2 = base64decode(pvVar7,local_84);
                      *(size_t *)(pdVar4 + 1) = local_84[0];
                      *(int *)((int)pdVar4 + 0xc) = 0;
                      *(int *)pdVar4 = iVar2;
                    }
                    if (local_94 != 0) {
                      free(pvVar7);
                    }
                  }
                  FUN_0001557c(piVar5[3]);
                }
                iVar2 = 7;
                goto LAB_00016590;
              }
              iVar2 = strcmp(pcVar13,"date");
              if (iVar2 == 0) {
                if (sVar16 == 0) {
                  iVar2 = 0;
                  pcVar18 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                  iVar20 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                  local_94 = 0;
                  pcStack_90 = pcVar18;
                  iStack_8c = iVar3;
                  local_88 = iVar20;
                  piVar5 = (int *)FUN_00016040(&local_a0,pcVar13,__n,1,&local_94);
                  if (piVar5 == (int *)0x0) {
LAB_000168bc:
                    iVar2 = local_88;
                    goto LAB_000165d8;
                  }
                  if (*piVar5 == 0) {
                    lVar22 = 0;
                  }
                  else {
                    local_a8 = sVar16;
                    local_a4 = sVar16;
                    pcVar6 = (char *)FUN_0001558c(piVar5,0,&local_a4,&local_a8);
                    if (pcVar6 == (char *)0x0) goto LAB_000168bc;
                    if (local_a4 - 0xb < 0x15) {
                      __s = strncpy((char *)local_84,pcVar6,local_a4);
                      *(undefined1 *)((int)local_84 + piVar5[1]) = 0;
                      local_64.tm_min = (int)pcVar18;
                      local_64.tm_sec = iVar2;
                      local_64.tm_mday = iVar20;
                      local_64.tm_hour = iVar3;
                      local_64.tm_mon = iVar2;
                      local_64.tm_year = (int)pcVar18;
                      local_64.tm_wday = iVar2;
                      local_64.tm_yday = (int)pcVar18;
                      local_64.tm_isdst = iVar2;
                      local_64.tm_gmtoff = iVar2;
                      local_64.tm_zone = pcVar18;
                      strptime(__s,"%Y-%m-%dT%H:%M:%SZ",&local_64);
                      local_64.tm_isdst = sVar16;
                      lVar22 = timegm64(&local_64);
                    }
                    else {
                      lVar22 = 0;
                    }
                    if (local_a8 != 0) {
                      free(pcVar6);
                    }
                  }
                  FUN_0001557c(piVar5[3]);
                  dVar21 = (double)FUN_0001750c((int)(lVar22 + -0x3a4fc880),
                                                (int)((ulonglong)(lVar22 + -0x3a4fc880) >> 0x20));
                  *pdVar4 = dVar21;
                }
                *(int *)(pdVar4 + 1) = 8;
                *(int *)((int)pdVar4 + 0xc) = 0;
                iVar2 = 6;
                goto LAB_00016590;
              }
              if (*pcVar13 != '/') {
                local_a0 = local_9c;
                goto LAB_00016544;
              }
              if ((pcVar14 == (char *)0x0) ||
                 (iVar2 = strcmp(*(char **)pcVar14,pcVar13 + 1), iVar2 != 0)) goto LAB_00016544;
              pcVar17 = *(char **)(pcVar14 + 4);
              free(pcVar14);
              pcVar19 = *(char **)(pcVar19 + 0x1c);
              if (pcVar19 == (char *)0x0) goto LAB_0001649c;
LAB_000169ec:
              free(pcVar13);
              free(local_bc);
              plist_free(pcVar15);
              bVar11 = true;
              local_bc = (void *)0x0;
              pcVar14 = pcVar17;
              goto LAB_00016312;
            }
            if (sVar16 == 0) {
              local_64.tm_sec = 0;
              local_64.tm_min = 0;
              local_64.tm_hour = 0;
              local_64.tm_mday = 0;
              iVar2 = FUN_00016040(&local_a0,pcVar13,__n,0,&local_64);
              local_84[0] = sVar16;
              if (iVar2 == 0) goto LAB_000165d6;
              pvVar7 = (void *)FUN_0001558c(iVar2,1,local_84,0);
              FUN_0001557c(local_64.tm_mday);
              if (pvVar7 == (void *)0x0) goto LAB_00016544;
              iVar2 = strcmp(pcVar13,"key");
              if ((((iVar2 == 0) && (local_bc == (void *)0x0)) && (pcVar19 != (char *)0x0)) &&
                 (iVar2 = plist_get_node_type(pcVar19), iVar2 == 5)) {
                free(pcVar13);
                plist_free(pcVar15);
                bVar11 = true;
                local_bc = pvVar7;
                goto LAB_00016312;
              }
              *(void **)pdVar4 = pvVar7;
              *(size_t *)(pdVar4 + 1) = local_84[0];
              *(int *)((int)pdVar4 + 0xc) = 0;
            }
            else {
              pcVar18 = strdup("");
              pdVar4[1] = 0.0;
              *(char **)pdVar4 = pcVar18;
            }
            iVar2 = 3;
            goto LAB_00016590;
          }
          iVar2 = 5;
LAB_00016590:
          *(int *)(pdVar4 + 2) = iVar2;
LAB_000166d6:
          if (pcVar15 == (char *)0x0) goto LAB_000169ec;
          if (*param_3 != 0) {
            if (pcVar19 == (char *)0x0) {
LAB_000166f4:
              if (sVar16 == 0) {
                iVar2 = *(int *)(pdVar4 + 2);
                if (1 < iVar2 - 4U) {
                  pcVar15 = (char *)0x0;
                  goto LAB_000169ec;
                }
                pcVar17 = malloc(8);
                if (pcVar17 == (char *)0x0) goto LAB_00016544;
                if (iVar2 == 5) {
                  pcVar19 = "dict";
                }
                else {
                  pcVar19 = "array";
                }
                *(char **)pcVar17 = pcVar19;
                *(char **)(pcVar17 + 4) = pcVar14;
                pcVar19 = pcVar15;
              }
              pcVar15 = (char *)0x0;
              goto LAB_000169ec;
            }
            iVar2 = plist_get_node_type(pcVar19);
            if (iVar2 == 4) {
              plist_array_append_item(pcVar19,pcVar15);
              goto LAB_000166f4;
            }
            if ((iVar2 == 5) && (local_bc != (void *)0x0)) {
              plist_dict_set_item(pcVar19,local_bc,pcVar15);
              goto LAB_000166f4;
            }
LAB_00016544:
            local_98 = local_98 + 1;
            pcVar17 = pcVar14;
            goto LAB_0001649c;
          }
          *param_3 = (int)pcVar15;
          if (*(int *)(pdVar4 + 2) - 4U < 2) {
            pcVar19 = pcVar15;
            goto LAB_000166f4;
          }
        }
        else {
LAB_00016494:
          local_98 = local_98 + 1;
        }
        pcVar15 = (char *)0x0;
        goto LAB_0001649c;
      }
      iVar2 = (int)local_9c - (int)pcVar18;
      local_a0 = pcVar18;
      if (iVar2 < 4) {
LAB_00016436:
        uVar1 = 1;
        uVar10 = 5;
        puVar8 = &DAT_00017b04;
        goto LAB_0001634c;
      }
      iVar3 = strncmp(pcVar18,"!--",3);
      if (iVar3 == 0) {
        local_a0 = pcVar15 + 4;
        FUN_00015878(&local_a0,&DAT_00017af5,3,0);
        pcVar15 = local_a0;
        pcVar13 = local_a0;
        if ((local_a0 <= local_9c + -3) &&
           (iVar2 = strncmp(local_a0,"-->",3), pcVar13 = local_a0, iVar2 == 0)) {
          local_a0 = pcVar15 + 3;
          goto LAB_000163e6;
        }
        goto LAB_0001635c;
      }
      if ((iVar2 < 9) || (iVar2 = strncmp(pcVar18,"!DOCTYPE",8), iVar2 != 0)) goto LAB_00016436;
      local_a0 = pcVar15 + 9;
      while (local_a0 < local_9c) {
        uVar1 = FUN_000158ca(&local_a0," \t\r\n[>",6,1);
        pcVar13 = local_a0;
        if (local_9c <= local_a0) goto LAB_0001635c;
        if (*local_a0 == '[') {
          FUN_00015878(uVar1,&DAT_00017b01,2,1);
          pcVar13 = local_a0;
          if (local_9c + -2 < local_a0) goto LAB_0001635c;
          pcVar15 = "]>";
          goto LAB_0001638c;
        }
        if (*local_a0 == '>') {
          local_a0 = local_a0 + 1;
          break;
        }
        FUN_00015550();
      }
      goto LAB_00016312;
    }
    local_a0 = pcVar18;
    FUN_00015878(uVar1,&DAT_00017b0f,2,1);
    pcVar13 = local_a0;
    if (local_9c + -2 < local_a0) goto LAB_0001635c;
    pcVar15 = "?>";
LAB_0001638c:
    pcVar18 = local_a0;
    iVar2 = strncmp(local_a0,pcVar15,2);
    pcVar13 = local_a0;
    if (iVar2 != 0) goto LAB_0001635c;
    local_a0 = pcVar18 + 2;
LAB_000163e6:
  } while( true );
}
