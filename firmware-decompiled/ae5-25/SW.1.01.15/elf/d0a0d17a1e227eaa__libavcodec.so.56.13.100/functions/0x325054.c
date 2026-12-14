// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 av_packet_get_side_data、av_bprint_init、av_rescale_q、CARRY4、av_bprintf，使用字符串 "{\\an1}{\\pos(%d,%d)}"，并访问全局量 LAB_00325192，根据条件分支处理。
// 名称：FUN_00325054
// 地址：0x325054
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00325054(int param_1,int param_2,uint *param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  byte bVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  byte *__haystack;
  uint uVar14;
  int iVar15;
  bool bVar16;
  char local_2ea8 [2264];
  int local_25c8;
  int local_25c0;
  uint local_25b0;
  char *local_258c;
  int iStack_2544;
  size_t local_2540;
  uint uStack_253c;
  undefined4 local_2538;
  undefined4 uStack_2534;
  undefined4 local_2530;
  undefined4 uStack_252c;
  undefined4 local_2528;
  char local_2524;
  char local_24a8 [128];
  int local_2428;
  uint local_2424;
  char local_2028 [128];
  undefined4 local_1fa8;
  undefined2 local_1fa4;
  undefined4 local_1f28;
  undefined1 local_1f24;
  undefined4 local_1ea8;
  undefined2 local_1ea4;

  piVar2 = (int *)av_packet_get_side_data(param_4,0x49,&iStack_2544);
  if ((piVar2 == (int *)0x0) || (iStack_2544 != 0x10)) {
    iVar12 = -1;
    local_25b0 = -1;
    iVar13 = -1;
    local_25c8 = -1;
  }
  else {
    local_25c8 = *piVar2;
    iVar13 = piVar2[1];
    iVar12 = piVar2[3];
    local_25b0 = piVar2[2];
  }
  if (*(int *)(param_4 + 0x1c) < 1) {
    return *(int *)(param_4 + 0x1c);
  }
  av_bprint_init(&local_2428,0,0xffffffff);
  local_2538 = 1;
  uStack_2534 = 100;
  uVar9 = *(uint *)(param_4 + 8);
  iVar10 = *(int *)(param_4 + 0xc);
  iVar3 = av_rescale_q(uVar9,iVar10,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                       1,100);
  uStack_252c = 100;
  local_2530 = 1;
  uVar14 = *(uint *)(param_4 + 0x30);
  iVar10 = av_rescale_q(uVar9 + uVar14,iVar10 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar9,uVar14),
                        *(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),1,100);
  __haystack = *(byte **)(param_4 + 0x18);
  local_2028[0] = '\0';
  local_1fa8 = 0x73665c7b;
  local_1fa4 = 0x7d;
  local_1f28 = 0x7d635c7b;
  local_1f24 = 0;
  local_1ea8 = 0x6e665c7b;
  local_1ea4 = 0x7d;
  if (-1 < iVar13 && -1 < local_25c8) {
    if ((iVar12 < 0 || (int)local_25b0 < 0) || (iVar13 == iVar12 && local_25c8 == local_25b0)) {
      av_bprintf(&local_2428,"{\\an1}{\\pos(%d,%d)}",local_25c8,iVar13);
    }
    else {
      av_bprintf(&local_2428,"{\\an1}{\\move(%d,%d,%d,%d)}",local_25c8,iVar13,local_25b0,iVar12);
    }
  }
  local_25b0 = 1;
  bVar1 = true;
  local_25c0 = 0;
LAB_00325192:
  bVar6 = *__haystack;
  if (bVar6 != 0) {
    do {
      if (bVar6 == 0x20) {
        if (!bVar1) {
LAB_003252dc:
          av_bprint_chars(&local_2428,bVar6,1);
          goto LAB_003252e4;
        }
      }
      else {
        if (bVar6 < 0x21) {
          if (bVar6 != 10) {
            if (bVar6 != 0xd) goto LAB_003252dc;
            goto LAB_003251ae;
          }
          if (bVar1) break;
          while ((local_2424 != 0 && (uVar9 = local_2424 - 1, *(char *)(local_2428 + uVar9) == ' '))
                ) {
            *(undefined1 *)(local_2428 + uVar9) = 0;
            local_2424 = uVar9;
          }
          av_bprintf(&local_2428,&DAT_0051b624);
          bVar1 = true;
LAB_003252e4:
          bVar6 = *__haystack;
        }
        else {
          if (bVar6 == 0x3c) {
            bVar6 = __haystack[1];
            uVar9 = (uint)(bVar6 == 0x2f);
            local_2540 = 0;
            iVar12 = __isoc99_sscanf(__haystack + uVar9 + 1,"%127[^>]>%n",&local_2528,&local_2540);
            sVar5 = local_2540;
            if ((0 < iVar12) && (0 < (int)local_2540)) {
              pcVar4 = strchr((char *)&local_2528,0x20);
              pcVar11 = pcVar4;
              if (pcVar4 != (char *)0x0) {
                pcVar11 = pcVar4 + 1;
                *pcVar4 = '\0';
              }
              if (local_25b0 < 0x10 && bVar6 != 0x2f) {
                iVar12 = local_25b0 * 0x200;
                __haystack = __haystack + uVar9 + sVar5;
                memset(local_2028 + iVar12,0,0x200);
                if ((local_2528 == 0x746e6f66) && (local_2524 == '\0')) {
                  if (pcVar11 != (char *)0x0) {
                    iVar13 = strncmp(pcVar11,"size=",5);
                    if (iVar13 != 0) goto LAB_00325638;
LAB_003255fc:
                    if (pcVar11[5] == '\"') {
                      iVar13 = 6;
                    }
                    else {
                      iVar13 = 5;
                    }
                    pcVar11 = pcVar11 + iVar13;
                    iVar13 = __isoc99_sscanf(pcVar11,"%u",&uStack_253c);
                    if (iVar13 == 1) {
                      snprintf(local_2028 + iVar12 + 0x80,0x80,"{\\fs%u}",uStack_253c);
                    }
                    while (pcVar11 = strchr(pcVar11,0x20), pcVar11 != (char *)0x0) {
                      while( true ) {
                        pcVar11 = pcVar11 + 1;
                        iVar13 = strncmp(pcVar11,"size=",5);
                        if (iVar13 == 0) goto LAB_003255fc;
LAB_00325638:
                        iVar13 = strncmp(pcVar11,"color=",6);
                        if (iVar13 != 0) break;
                        if (pcVar11[6] == '\"') {
                          iVar13 = 7;
                        }
                        else {
                          iVar13 = 6;
                        }
                        pcVar11 = pcVar11 + iVar13;
                        sVar5 = strcspn(pcVar11,"\" >");
                        iVar13 = av_parse_color(&uStack_253c,pcVar11,sVar5,param_1);
                        if (iVar13 < 0) {
                          uVar9 = 0xffffffff;
                        }
                        else {
                          uVar9 = (uStack_253c >> 0x10 & 0xff) << 0x10 |
                                  (uStack_253c >> 8 & 0xff) << 8 | uStack_253c & 0xff;
                        }
                        snprintf((char *)(&local_1f28 + local_25b0 * 0x80),0x80,"{\\c&H%X&}",uVar9);
                        pcVar11 = strchr(pcVar11,0x20);
                        if (pcVar11 == (char *)0x0) goto LAB_003256ac;
                      }
                      iVar13 = strncmp(pcVar11,"face=",5);
                      if (iVar13 == 0) {
                        if (pcVar11[5] == '\"') {
                          iVar13 = 6;
                        }
                        else {
                          iVar13 = 5;
                        }
                        pcVar11 = pcVar11 + iVar13;
                        if (pcVar11[-1] == '\"') {
                          pcVar4 = "\"";
                        }
                        else {
                          pcVar4 = " ";
                        }
                        local_2540 = strcspn(pcVar11,pcVar4);
                        uVar9 = local_2540 + 1;
                        if (0x7f < uVar9) {
                          uVar9 = 0x80;
                        }
                        av_strlcpy(local_24a8,pcVar11,uVar9);
                        pcVar11 = pcVar11 + local_2540;
                        snprintf((char *)(&local_1ea8 + local_25b0 * 0x80),0x80,"{\\fn%s}",
                                 local_24a8);
                      }
                    }
                  }
LAB_003256ac:
                  if (local_2028[iVar12 + 0x80] != '\0') {
                    av_bprintf(&local_2428,"%s",local_2028 + iVar12 + 0x80);
                  }
                  if (*(char *)(&local_1f28 + local_25b0 * 0x80) != '\0') {
                    av_bprintf(&local_2428,"%s",&local_1f28 + local_25b0 * 0x80);
                  }
                  if (*(char *)(&local_1ea8 + local_25b0 * 0x80) != '\0') {
                    av_bprintf(&local_2428,"%s",&local_1ea8 + local_25b0 * 0x80);
                  }
LAB_003254e4:
                  local_258c = local_2028 + iVar12;
                  local_25b0 = local_25b0 + 1;
                  av_strlcpy(local_258c,&local_2528,0x80);
                }
                else {
                  if ((local_2528._1_1_ == '\0') &&
                     (sVar5 = strspn((char *)&local_2528,"bisu"), sVar5 == 1)) {
                    av_bprintf(&local_2428,"{\\%c%d}",local_2528 & 0xff,1);
                    if (bVar6 != 0x2f) goto LAB_003254e4;
                  }
                  else {
                    snprintf(local_24a8,0x80,"</%s>",(char *)&local_2528);
                    if (bVar6 != 0x2f) {
                      pcVar11 = strstr((char *)__haystack,local_24a8);
                      if (pcVar11 == (char *)0x0) {
                        __haystack = __haystack + -local_2540;
                        av_bprint_chars(&local_2428,*__haystack,1);
                        goto LAB_003252e4;
                      }
                      goto LAB_003254e4;
                    }
                  }
LAB_003254b2:
                  local_25b0 = local_25b0 - 1;
                }
                goto LAB_003252e4;
              }
              if ((int)local_25b0 < 1) {
                uVar9 = 0;
              }
              if (uVar9 != 0) {
                iVar13 = (local_25b0 - 1) * 0x200;
                iVar12 = strcmp(local_2028 + iVar13,(char *)&local_2528);
                if (iVar12 == 0) {
                  __haystack = __haystack + sVar5 + 1;
                  if ((local_2528 == 0x746e6f66) && (local_2524 == '\0')) {
                    iVar8 = local_25b0 - 2;
                    pcVar11 = local_2ea8 + iVar13;
                    iVar12 = 2;
                    do {
                      if ((pcVar11[iVar13 + 0x1200 + local_25b0 * -0x200] != '\0') && (-1 < iVar8))
                      {
                        if (local_2028[(iVar8 * 4 + iVar12) * 0x80 + 0x80] == '\0') {
                          if ((int)(local_25b0 - 3) < 0) goto LAB_003255a4;
                          if (pcVar11[0xc00] == '\0') {
                            if ((int)(local_25b0 - 4) < 0) goto LAB_003255a4;
                            if (pcVar11[0xa00] == '\0') {
                              if ((int)(local_25b0 - 5) < 0) goto LAB_003255a4;
                              if (pcVar11[0x800] == '\0') {
                                if ((int)(local_25b0 - 6) < 0) goto LAB_003255a4;
                                if (pcVar11[0x600] == '\0') {
                                  if ((int)(local_25b0 - 7) < 0) goto LAB_003255a4;
                                  if (pcVar11[0x400] == '\0') {
                                    if ((int)(local_25b0 - 8) < 0) goto LAB_003255a4;
                                    if (pcVar11[0x200] == '\0') {
                                      if ((int)(local_25b0 - 9) < 0) goto LAB_003255a4;
                                      if (*pcVar11 == '\0') {
                                        if ((int)(local_25b0 - 10) < 0) goto LAB_003255a4;
                                        if (pcVar11[-0x200] == '\0') {
                                          if ((int)(local_25b0 - 0xb) < 0) goto LAB_003255a4;
                                          if (pcVar11[-0x400] == '\0') {
                                            if ((int)(local_25b0 - 0xc) < 0) goto LAB_003255a4;
                                            if (pcVar11[-0x600] == '\0') {
                                              if ((int)(local_25b0 - 0xd) < 0) goto LAB_003255a4;
                                              if (pcVar11[-0x800] == '\0') {
                                                if ((int)(local_25b0 - 0xe) < 0) goto LAB_003255a4;
                                                if (pcVar11[-0xa00] == '\0') {
                                                  if ((int)(local_25b0 - 0xf) < 0)
                                                  goto LAB_003255a4;
                                                  if (pcVar11[-0xc00] == '\0') {
                                                    if ((int)(local_25b0 - 0x10) < 0)
                                                    goto LAB_003255a4;
                                                    if (pcVar11[-0xe00] == '\0') {
                                                      if (((int)(local_25b0 - 0x11) < 0) ||
                                                         (iVar15 = local_25b0 - 0x11,
                                                         pcVar11[-0x1000] == '\0'))
                                                      goto LAB_003255a4;
                                                    }
                                                    else {
                                                      iVar15 = local_25b0 - 0x10;
                                                    }
                                                  }
                                                  else {
                                                    iVar15 = local_25b0 - 0xf;
                                                  }
                                                }
                                                else {
                                                  iVar15 = local_25b0 - 0xe;
                                                }
                                              }
                                              else {
                                                iVar15 = local_25b0 - 0xd;
                                              }
                                            }
                                            else {
                                              iVar15 = local_25b0 - 0xc;
                                            }
                                          }
                                          else {
                                            iVar15 = local_25b0 - 0xb;
                                          }
                                        }
                                        else {
                                          iVar15 = local_25b0 - 10;
                                        }
                                      }
                                      else {
                                        iVar15 = local_25b0 - 9;
                                      }
                                    }
                                    else {
                                      iVar15 = local_25b0 - 8;
                                    }
                                  }
                                  else {
                                    iVar15 = local_25b0 - 7;
                                  }
                                }
                                else {
                                  iVar15 = local_25b0 - 6;
                                }
                              }
                              else {
                                iVar15 = local_25b0 - 5;
                              }
                            }
                            else {
                              iVar15 = local_25b0 - 4;
                            }
                          }
                          else {
                            iVar15 = local_25b0 - 3;
                          }
                        }
                        else {
                          iVar15 = iVar8;
                        }
                        av_bprintf(&local_2428,"%s",local_2028 + (iVar12 + 1 + iVar15 * 4) * 0x80);
                      }
LAB_003255a4:
                      pcVar11 = pcVar11 + -0x80;
                      bVar16 = iVar12 != 0;
                      iVar12 = iVar12 + -1;
                    } while (bVar16);
                  }
                  else if (local_2528._1_1_ == '\0') {
                    sVar5 = strspn((char *)&local_2528,"bisu");
                    if (sVar5 == 1) {
                      av_bprintf(&local_2428,"{\\%c%d}",local_2528 & 0xff,bVar6 != 0x2f);
                    }
                    else {
                      snprintf(local_24a8,0x80,"</%s>",(char *)&local_2528);
                    }
                  }
                  else {
                    snprintf(local_24a8,0x80,"</%s>",(char *)&local_2528);
                  }
                  goto LAB_003254b2;
                }
              }
            }
            bVar6 = *__haystack;
            goto LAB_003252dc;
          }
          if (bVar6 != 0x7b) goto LAB_003252dc;
          local_2540 = 0;
          iVar12 = __isoc99_sscanf(__haystack,"{\\an%*1u}%n",&local_2540);
          if ((-1 < iVar12) && (0 < (int)local_2540)) {
            local_25c0 = local_25c0 + 1;
          }
          if (local_25c0 == 1) {
LAB_0032534e:
            local_2540 = 0;
            iVar12 = __isoc99_sscanf(__haystack,"{%*1[CcFfoPSsYy]:%*[^}]}%n",&local_2540);
            if ((iVar12 < 0) || ((int)local_2540 < 1)) {
              av_bprint_chars(&local_2428,*__haystack,1);
              goto LAB_003252e4;
            }
          }
          else {
            local_2540 = 0;
            iVar12 = __isoc99_sscanf(__haystack,"{\\%*[^}]}%n",&local_2540);
            if ((iVar12 < 0) || ((int)local_2540 < 1)) goto LAB_0032534e;
          }
          __haystack = __haystack + (local_2540 - 1);
          bVar6 = *__haystack;
        }
        if ((0x16 < (byte)(bVar6 - 10)) ||
           (-1 < (int)((0x400009U >> (uint)(byte)(bVar6 - 10)) << 0x1f))) goto LAB_003252f0;
      }
LAB_003251ae:
      bVar6 = __haystack[1];
      __haystack = __haystack + 1;
      if (bVar6 == 0) break;
    } while( true );
  }
  if (local_2424 < 2) {
    puVar7 = (undefined1 *)(local_2428 + local_2424);
  }
  else {
    do {
      uVar9 = local_2424 - 2;
      puVar7 = (undefined1 *)(local_2428 + uVar9);
      if ((*(char *)(local_2428 + uVar9) != '\\') || (puVar7[1] != 'N')) {
        puVar7 = (undefined1 *)(local_2428 + local_2424);
        break;
      }
      local_2424 = uVar9;
    } while (1 < uVar9);
  }
  *puVar7 = 0;
  while ((local_2424 != 0 && (uVar9 = local_2424 - 1, *(char *)(local_2428 + uVar9) == ' '))) {
    *(undefined1 *)(local_2428 + uVar9) = 0;
    local_2424 = uVar9;
  }
  iVar12 = FUN_0008d680(param_2,&local_2428,iVar3,iVar10 - iVar3);
  av_bprint_finalize(&local_2428,0);
  if (iVar12 < 0) {
    return iVar12;
  }
  *param_3 = (uint)(*(int *)(param_2 + 0xc) != 0);
  return *(int *)(param_4 + 0x1c);
LAB_003252f0:
  __haystack = __haystack + 1;
  bVar1 = false;
  goto LAB_00325192;
}
