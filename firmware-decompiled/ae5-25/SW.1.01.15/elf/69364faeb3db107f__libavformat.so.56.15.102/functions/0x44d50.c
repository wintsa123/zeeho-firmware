// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002d894、av_log、av_isspace、strtol、strspn，使用字符串 "header=\'%s\' "，并访问全局量 LAB_00044dfa，根据条件分支处理。
// 名称：FUN_00044d50
// 地址：0x44d50
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00044d50(int param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  char cVar14;
  char *pcVar15;
  int iVar16;
  longlong lVar17;
  char local_2028 [4096];
  char *local_1028 [1025];

  iVar10 = *(int *)(param_1 + 8);
  pcVar11 = (char *)(iVar10 + 8);
  puVar12 = (undefined4 *)(iVar10 + 0x100c);
  *(undefined8 *)(iVar10 + 0x1018) = 0xff;
  puVar8 = (undefined4 *)(iVar10 + 0x1008);
  do {
    for (pcVar13 = local_2028; pcVar15 = (char *)*puVar8, (int)pcVar13 - (int)local_2028 < 0xfff;
        pcVar13 = pcVar13 + 1) {
      if ((char *)*puVar12 <= pcVar15) {
        iVar1 = FUN_0002d894(*(undefined4 *)(iVar10 + 4),pcVar11,0x1000);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (iVar1 == 0) {
          return -0x20464f45;
        }
        *puVar12 = pcVar11 + iVar1;
        pcVar15 = pcVar11;
      }
      *puVar8 = pcVar15 + 1;
      if (*pcVar15 == '\n') goto LAB_00044dfa;
      *pcVar13 = *pcVar15;
    }
    do {
      pcVar6 = pcVar15;
      if ((char *)*puVar12 <= pcVar15) {
        iVar1 = FUN_0002d894(*(undefined4 *)(iVar10 + 4),pcVar11,0x1000);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (iVar1 == 0) {
          return -0x20464f45;
        }
        *puVar12 = pcVar11 + iVar1;
        pcVar6 = pcVar11;
      }
      pcVar15 = pcVar6 + 1;
      *puVar8 = pcVar15;
    } while (*pcVar6 != '\n');
LAB_00044dfa:
    if ((local_2028 < pcVar13) && (pcVar13[-1] == '\r')) {
      pcVar13 = pcVar13 + -1;
    }
    *pcVar13 = '\0';
    av_log(param_1,0x30,"header=\'%s\'\n",local_2028);
    iVar1 = *(int *)(param_1 + 8);
    if (local_2028[0] == '\0') {
      iVar9 = *(int *)(iVar10 + 0x1710);
      *(undefined4 *)(iVar1 + 0x171c) = 1;
      if (iVar9 == -1) {
        if (*(int *)(iVar10 + 0x1730) == 0) {
          return 0;
        }
        if (*(int *)(iVar10 + 0x1034) == 0 && *(int *)(iVar10 + 0x1030) == 2000000000) {
          *(undefined4 *)(param_1 + 0x18) = 1;
          return 0;
        }
      }
      return 0;
    }
    iVar9 = *(int *)(iVar10 + 0x1010);
    pcVar13 = local_2028;
    cVar14 = local_2028[0];
    if (iVar9 == 0) {
      while (iVar9 = av_isspace(cVar14), cVar14 != '\0' && iVar9 == 0) {
        pcVar13 = pcVar13 + 1;
        cVar14 = *pcVar13;
      }
      while (iVar9 != 0) {
        pcVar13 = pcVar13 + 1;
        iVar9 = av_isspace(*pcVar13);
      }
      lVar2 = strtol(pcVar13,local_1028,10);
      *(long *)(iVar1 + 0x1014) = lVar2;
      av_log(param_1,0x30,"http_code=%d\n",lVar2);
      pcVar13 = local_1028[0];
      iVar1 = *(int *)(iVar1 + 0x1014);
      if (iVar1 - 400U < 200) {
        if (iVar1 == 0x191) {
          iVar9 = *(int *)(*(int *)(param_1 + 8) + 0x103c);
joined_r0x0004502a:
          if (iVar9 == 0) goto LAB_00044f06;
        }
        else if (iVar1 == 0x197) {
          iVar9 = *(int *)(*(int *)(param_1 + 8) + 0x139c);
          goto joined_r0x0004502a;
        }
        sVar4 = strspn(local_1028[0]," \t\r\n");
        av_log(param_1,0x18,"HTTP error %d %s\n",iVar1,pcVar13 + sVar4);
        iVar1 = FUN_00044cf4(iVar1,0xfffffffb);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      goto LAB_00044f06;
    }
    if (local_2028[0] == ':') {
LAB_00044f2c:
      *pcVar13 = '\0';
      do {
        pcVar15 = pcVar13;
        pcVar13 = pcVar15 + 1;
        iVar9 = av_isspace(*pcVar13);
      } while (iVar9 != 0);
      iVar9 = av_strcasecmp(local_2028,"Location");
      if (iVar9 == 0) {
        FUN_0009c140(local_1028,0x1000,*(undefined4 *)(iVar1 + 0x1038),pcVar13);
        iVar9 = av_strdup(local_1028);
        if (iVar9 == 0) {
          return -0xc;
        }
        av_free(*(undefined4 *)(iVar1 + 0x1038));
        *(int *)(iVar1 + 0x1038) = iVar9;
        *param_2 = 1;
        iVar9 = *(int *)(iVar10 + 0x1010);
      }
      else {
        iVar9 = av_strcasecmp(local_2028,"Content-Length");
        if ((iVar9 == 0) && (*(int *)(iVar1 + 0x1034) == -1 && *(int *)(iVar1 + 0x1030) == -1)) {
          lVar17 = strtoll(pcVar13,(char **)0x0,10);
          iVar9 = *(int *)(iVar10 + 0x1010);
          *(longlong *)(iVar1 + 0x1030) = lVar17;
        }
        else {
          iVar9 = av_strcasecmp(local_2028,"Content-Range");
          if (iVar9 == 0) {
            iVar9 = *(int *)(param_1 + 8);
            iVar1 = strncmp(pcVar13,"bytes ",6);
            if (iVar1 == 0) {
              pcVar15 = pcVar15 + 7;
              lVar17 = strtoll(pcVar15,(char **)0x0,10);
              *(longlong *)(iVar9 + 0x1020) = lVar17;
              pcVar13 = strchr(pcVar15,0x2f);
              if ((pcVar13 != (char *)0x0) && (*pcVar13 != '\0')) {
                lVar17 = strtoll(pcVar13 + 1,(char **)0x0,10);
                *(longlong *)(iVar9 + 0x1030) = lVar17;
              }
            }
            if ((*(int *)(iVar9 + 0x1710) != -1) ||
               ((*(int *)(iVar9 + 0x172c) != 0 &&
                (*(int *)(iVar9 + 0x1034) == 0 && *(int *)(iVar9 + 0x1030) == 0x7fffffff))))
            goto LAB_00044f06;
            *(undefined4 *)(param_1 + 0x18) = 0;
            iVar9 = *(int *)(iVar10 + 0x1010);
          }
          else {
            iVar9 = av_strcasecmp(local_2028,"Accept-Ranges");
            if (((iVar9 == 0) && (iVar9 = strncmp(pcVar13,"bytes",5), iVar9 == 0)) &&
               (*(int *)(iVar1 + 0x1710) == -1)) {
              *(undefined4 *)(param_1 + 0x18) = 0;
              iVar9 = *(int *)(iVar10 + 0x1010);
            }
            else {
              iVar9 = av_strcasecmp(local_2028,"Transfer-Encoding");
              if ((iVar9 == 0) && (iVar9 = av_strncasecmp(pcVar13,"chunked",7), iVar9 == 0)) {
                iVar9 = *(int *)(iVar10 + 0x1010);
                *(undefined8 *)(iVar1 + 0x1030) = 0xff;
                *(undefined8 *)(iVar1 + 0x1018) = 0;
              }
              else {
                iVar9 = av_strcasecmp(local_2028,"WWW-Authenticate");
                if ((iVar9 == 0) ||
                   (iVar9 = av_strcasecmp(local_2028,"Authentication-Info"), iVar9 == 0)) {
                  iVar1 = iVar1 + 0x1020;
                }
                else {
                  iVar9 = av_strcasecmp(local_2028,"Proxy-Authenticate");
                  if (iVar9 != 0) {
                    iVar9 = av_strcasecmp(local_2028,"Connection");
                    if (iVar9 == 0) {
                      iVar9 = strcmp(pcVar13,"close");
                      if (iVar9 != 0) goto LAB_00044f06;
                      *(undefined4 *)(iVar1 + 0x170c) = 1;
                      iVar9 = *(int *)(iVar10 + 0x1010);
                    }
                    else {
                      iVar9 = av_strcasecmp(local_2028,"Server");
                      if (iVar9 == 0) {
                        iVar9 = av_strcasecmp(pcVar13,"AkamaiGHost");
                        if (iVar9 == 0) {
                          *(undefined4 *)(iVar1 + 0x172c) = 1;
                          iVar9 = *(int *)(iVar10 + 0x1010);
                        }
                        else {
                          iVar9 = av_strncasecmp(pcVar13,"MediaGateway",0xc);
                          if (iVar9 != 0) goto LAB_00044f06;
                          *(undefined4 *)(iVar1 + 0x1730) = 1;
                          iVar9 = *(int *)(iVar10 + 0x1010);
                        }
                      }
                      else {
                        iVar9 = av_strcasecmp(local_2028,"Content-Type");
                        if (iVar9 == 0) {
                          av_free(*(undefined4 *)(iVar1 + 0x1700));
                          uVar3 = av_strdup(pcVar13);
                          iVar9 = *(int *)(iVar10 + 0x1010);
                          *(undefined4 *)(iVar1 + 0x1700) = uVar3;
                        }
                        else {
                          iVar9 = av_strcasecmp(local_2028,"Set-Cookie");
                          if (iVar9 == 0) {
                            pcVar15 = *(char **)(iVar1 + 0x1734);
                            if (pcVar15 == (char *)0x0) {
                              iVar9 = av_strdup(pcVar13);
                              *(int *)(iVar1 + 0x1734) = iVar9;
                              if (iVar9 == 0) {
                                return -0xc;
                              }
                              goto LAB_00044f06;
                            }
                            sVar4 = strlen(pcVar15);
                            sVar5 = strlen(pcVar13);
                            sVar4 = sVar4 + sVar5 + 2;
                            pcVar6 = (char *)av_malloc(sVar4);
                            *(char **)(iVar1 + 0x1734) = pcVar6;
                            if (pcVar6 == (char *)0x0) {
                              *(char **)(iVar1 + 0x1734) = pcVar15;
                              return -0xc;
                            }
                            snprintf(pcVar6,sVar4,"%s\n%s",pcVar15,pcVar13);
                            av_free(pcVar15);
                            iVar9 = *(int *)(iVar10 + 0x1010);
                          }
                          else {
                            iVar9 = av_strcasecmp(local_2028,"Icy-MetaInt");
                            if (iVar9 == 0) {
                              lVar17 = strtoll(pcVar13,(char **)0x0,10);
                              iVar9 = *(int *)(iVar10 + 0x1010);
                              *(int *)(iVar1 + 0x1740) = (int)lVar17;
                            }
                            else {
                              iVar9 = av_strncasecmp(local_2028,&DAT_000b5244,4);
                              if (iVar9 == 0) {
                                sVar4 = strlen(pcVar13);
                                sVar5 = strlen(local_2028);
                                iVar9 = *(int *)(iVar1 + 0x1744);
                                av_dict_set(iVar1 + 0x174c,local_2028,pcVar13,0);
                                iVar16 = sVar4 + sVar5 + 4;
                                if (*(char **)(iVar1 + 0x1744) != (char *)0x0) {
                                  sVar4 = strlen(*(char **)(iVar1 + 0x1744));
                                  iVar16 = iVar16 + sVar4;
                                }
                                iVar7 = av_reallocp(iVar1 + 0x1744,iVar16);
                                if (iVar7 < 0) {
                                  return iVar7;
                                }
                                if (iVar9 == 0) {
                                  **(undefined1 **)(iVar1 + 0x1744) = 0;
                                }
                                av_strlcatf(*(undefined4 *)(iVar1 + 0x1744),iVar16,"%s: %s\n",
                                            local_2028,pcVar13);
                              }
                              else {
                                iVar1 = av_strcasecmp(local_2028,"Content-Encoding");
                                if (iVar1 == 0) {
                                  iVar1 = av_strncasecmp(pcVar13,&DAT_000b5268,4);
                                  if ((iVar1 == 0) ||
                                     (iVar1 = av_strncasecmp(pcVar13,"deflate",7), iVar1 == 0)) {
                                    iVar9 = *(int *)(param_1 + 8);
                                    *(undefined4 *)(iVar9 + 0x1750) = 1;
                                    inflateEnd(iVar9 + 0x1754);
                                    iVar1 = inflateInit2_(iVar9 + 0x1754,0x2f,"1.2.11",0x38);
                                    if (iVar1 != 0) {
                                      av_log(param_1,0x18,"Error during zlib initialisation: %s\n",
                                             *(undefined4 *)(iVar9 + 0x176c));
                                      return -0x26;
                                    }
                                    iVar1 = zlibCompileFlags();
                                    if (iVar1 << 0xe < 0) {
                                      av_log(param_1,0x18,
                                             "Your zlib was compiled without gzip support.\n");
                                      return -0x26;
                                    }
                                  }
                                  else {
                                    iVar1 = av_strncasecmp(pcVar13,"identity",8);
                                    if (iVar1 != 0) {
                                      av_log(param_1,0x18,"Unknown content coding: %s\n",pcVar13);
                                    }
                                  }
                                }
                              }
LAB_00044f06:
                              iVar9 = *(int *)(iVar10 + 0x1010);
                            }
                          }
                        }
                      }
                    }
                    goto LAB_00044e56;
                  }
                  iVar1 = iVar1 + 0x1380;
                }
                FUN_00046a60(iVar1 + 0x1c,local_2028,pcVar13);
                iVar9 = *(int *)(iVar10 + 0x1010);
              }
            }
          }
        }
      }
    }
    else {
      do {
        pcVar13 = pcVar13 + 1;
        cVar14 = *pcVar13;
      } while (cVar14 != '\0' && cVar14 != ':');
      if (cVar14 == ':') goto LAB_00044f2c;
    }
LAB_00044e56:
    *(int *)(iVar10 + 0x1010) = iVar9 + 1;
  } while( true );
}
