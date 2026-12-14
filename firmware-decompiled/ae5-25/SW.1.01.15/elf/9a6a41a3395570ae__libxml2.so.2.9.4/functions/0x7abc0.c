// 功能：实现 xmlNanoFTPList：处理相关业务逻辑；调用 xmlNanoFTPCwd、xmlNanoFTPGetConnection、snprintf、strlen、send，使用字符串 "LIST -L %s\r "，并访问全局量 LAB_0007ac16，根据条件分支处理。
// 名称：xmlNanoFTPList
// 地址：0x7abc0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

ssize_t xmlNanoFTPList(int param_1,code *param_2,undefined4 param_3,char *param_4)

{
  bool bVar1;
  int iVar2;
  ssize_t sVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  __fd_mask *p_Var13;
  uint uVar14;
  size_t __n;
  byte *__s1;
  byte *local_1244;
  size_t local_122c;
  int local_1214;
  int local_1210;
  int local_120c;
  byte local_11f4 [4];
  timeval local_11f0;
  byte local_11e8 [10];
  undefined1 local_11de;
  byte local_11dc [12];
  byte local_11d0 [8];
  undefined4 uStack_11c8;
  fd_set local_11c4;
  fd_set local_1144;
  byte local_10c4 [152];
  byte local_102c [4096];
  undefined1 local_2c;

  if (param_1 != 0) {
    if (param_4 == (char *)0x0) {
      iVar2 = xmlNanoFTPCwd(param_1,*(undefined4 *)(param_1 + 0xc));
      if (0 < iVar2) {
        iVar2 = xmlNanoFTPGetConnection(param_1);
        *(int *)(param_1 + 0xa0) = iVar2;
        if (iVar2 != -1) {
          local_102c[0] = 'L';
          local_102c[1] = 'I';
          local_102c[2] = 'S';
          local_102c[3] = 'T';
          local_102c[4] = ' ';
          local_102c[5] = '-';
          local_102c[6] = 'L';
          local_102c[7] = '\r';
          local_102c[8] = 10;
          local_102c[9] = 0;
          goto LAB_0007ac16;
        }
      }
    }
    else if ((*param_4 == '/') ||
            (iVar2 = xmlNanoFTPCwd(param_1,*(undefined4 *)(param_1 + 0xc)), 0 < iVar2)) {
      iVar2 = xmlNanoFTPGetConnection(param_1);
      *(int *)(param_1 + 0xa0) = iVar2;
      if (iVar2 != -1) {
        snprintf((char *)local_102c,0x1001,"LIST -L %s\r\n",param_4);
LAB_0007ac16:
        local_2c = 0;
        local_122c = strlen((char *)local_102c);
        sVar3 = send(*(int *)(param_1 + 0x9c),local_102c,local_122c,0);
        if (sVar3 < 0) {
          __xmlIOErr(9,0,"send failed");
          close(*(int *)(param_1 + 0xa0));
          *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
          return sVar3;
        }
        if (*(int *)(param_1 + 0x9c) == -1) {
          iVar2 = 1;
        }
        else {
          iVar2 = FUN_0007987c(param_1);
          if (iVar2 == 1) {
            __n = 0;
            do {
              puVar12 = &uStack_11c8;
              local_11f0.tv_usec = 0;
              local_11f0.tv_sec = 1;
              do {
                puVar12 = puVar12 + 1;
                *puVar12 = 0;
              } while (local_11c4.fds_bits + 0x1f != puVar12);
              uVar4 = *(uint *)(param_1 + 0xa0);
              uVar8 = uVar4 & 0x1f;
              uVar14 = uVar4 + 0x1f & (int)uVar4 >> 0x20;
              if (local_11c4.fds_bits + 0x1f < puVar12) {
                uVar14 = uVar4;
              }
              p_Var13 = local_11c4.fds_bits + 0x1f;
              if (-1 < (int)-uVar4) {
                uVar8 = -(-uVar4 & 0x1f);
              }
              iVar2 = (int)uVar14 >> 5;
              uVar8 = 1 << (uVar8 & 0xff);
              local_11c4.fds_bits[iVar2] = local_11c4.fds_bits[iVar2] | uVar8;
              do {
                p_Var13 = p_Var13 + 1;
                *p_Var13 = 0;
              } while (local_1144.fds_bits + 0x1f != p_Var13);
              local_1144.fds_bits[iVar2] = uVar8 | local_1144.fds_bits[iVar2];
              iVar2 = select(uVar4 + 1,&local_11c4,(fd_set *)0x0,&local_1144,&local_11f0);
              if (iVar2 < 0) {
LAB_0007af66:
                close(*(int *)(param_1 + 0xa0));
                *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
                return -1;
              }
              if (iVar2 == 0) {
                iVar2 = xmlNanoFTPCheckResponse(param_1);
                if (iVar2 < 0) goto LAB_0007af66;
                if (iVar2 == 2) {
                  iVar2 = 0;
                  goto LAB_0007ad36;
                }
              }
              else {
                local_122c = recv(*(int *)(param_1 + 0xa0),local_102c + __n,0x1000 - __n,0);
                if ((int)local_122c < 0) {
                  __xmlIOErr(9,0,&DAT_000d11b8);
                  goto LAB_0007af66;
                }
                iVar2 = 0;
                local_102c[__n + local_122c] = 0;
                do {
                  __s1 = local_102c + iVar2;
                  iVar5 = strncmp((char *)__s1,"total",5);
                  if (iVar5 != 0) {
                    bVar7 = local_102c[iVar2];
                    if (bVar7 != 0x2b) {
                      local_1244 = __s1;
                      if ((byte)(bVar7 - 10) < 0x17) {
                        if ((int)((0x400009U >> (uint)(byte)(bVar7 - 10)) << 0x1f) < 0) {
                          do {
                            local_1244 = local_1244 + 1;
                            bVar7 = *local_1244;
                            if (0x16 < (byte)(bVar7 - 10)) {
                              goto LAB_0007ae90;
                            }
                          } while ((int)((0x400009U >> (uint)(byte)(bVar7 - 10)) << 0x1f) < 0);
                        }
                      }
                      else {
LAB_0007ae90:
                        if (bVar7 == 0) goto LAB_0007ae98;
                      }
                      iVar5 = 0;
                      bVar7 = *local_1244;
                      while (bVar7 != 0x20) {
                        if (iVar5 < 10) {
                          local_11e8[iVar5] = bVar7;
                        }
                        local_1244 = local_1244 + 1;
                        bVar7 = *local_1244;
                        if (iVar5 < 10) {
                          iVar5 = iVar5 + 1;
                        }
                        if (bVar7 == 0) goto LAB_0007ae98;
                      }
                      local_11de = 0;
                      do {
                        local_1244 = local_1244 + 1;
                        uVar8 = (uint)*local_1244;
                      } while (uVar8 == 0x20);
                      if (uVar8 != 0) {
                        uVar8 = uVar8 - 0x30;
                        iVar5 = 0;
                        if ((uVar8 & 0xff) < 10) {
                          do {
                            local_1244 = local_1244 + 1;
                            uVar14 = (uint)*local_1244;
                            iVar5 = iVar5 * 10 + uVar8;
                            uVar8 = uVar14 - 0x30;
                          } while ((uVar8 & 0xff) < 10);
                          if (uVar14 == 0x20) {
                            do {
                              local_1244 = local_1244 + 1;
                              uVar14 = (uint)*local_1244;
                            } while (uVar14 == 0x20);
                          }
                          if (uVar14 == 0) goto LAB_0007ae98;
                        }
                        iVar9 = 0;
                        bVar7 = *local_1244;
                        while (bVar7 != 0x20) {
                          if (iVar9 < 10) {
                            local_11dc[iVar9] = bVar7;
                          }
                          local_1244 = local_1244 + 1;
                          bVar7 = *local_1244;
                          if (iVar9 < 10) {
                            iVar9 = iVar9 + 1;
                          }
                          if (bVar7 == 0) goto LAB_0007ae98;
                        }
                        local_11dc[iVar9] = 0;
                        do {
                          local_1244 = local_1244 + 1;
                          bVar7 = *local_1244;
                        } while (bVar7 == 0x20);
                        if (bVar7 != 0) {
                          iVar9 = 0;
LAB_0007ae78:
                          iVar10 = iVar9 + 1;
                          local_11d0[iVar9] = bVar7;
LAB_0007ae7e:
                          local_1244 = local_1244 + 1;
                          bVar7 = *local_1244;
                          if (bVar7 != 0) {
                            if (bVar7 != 0x20) goto code_r0x0007ae88;
                            local_11d0[iVar10] = 0;
                            do {
                              local_1244 = local_1244 + 1;
                              uVar8 = (uint)*local_1244;
                            } while (uVar8 == 0x20);
                            if (uVar8 != 0) {
                              if (uVar8 - 0x30 < 10) {
                                local_1210 = 0;
                                do {
                                  local_1210 = local_1210 * 10 + uVar8;
                                  local_1244 = local_1244 + 1;
                                  uVar8 = (uint)*local_1244;
                                  local_1210 = local_1210 + -0x30;
                                } while (uVar8 - 0x30 < 10);
                                if (uVar8 == 0x20) {
                                  do {
                                    local_1244 = local_1244 + 1;
                                    uVar8 = (uint)*local_1244;
                                  } while (uVar8 == 0x20);
                                }
                                if (uVar8 == 0) goto LAB_0007ae98;
                              }
                              else {
                                local_1210 = 0;
                              }
                              iVar9 = 0;
                              bVar7 = *local_1244;
                              while (bVar7 != 0x20) {
                                if (iVar9 < 3) {
                                  local_11f4[iVar9] = bVar7;
                                }
                                local_1244 = local_1244 + 1;
                                bVar7 = *local_1244;
                                if (iVar9 < 3) {
                                  iVar9 = iVar9 + 1;
                                }
                                if (bVar7 == 0) goto LAB_0007ae98;
                              }
                              local_11f4[iVar9] = 0;
                              do {
                                local_1244 = local_1244 + 1;
                                uVar8 = (uint)*local_1244;
                              } while (uVar8 == 0x20);
                              if (uVar8 == 0) goto LAB_0007ae98;
                              uVar8 = uVar8 - 0x30;
                              if ((uVar8 & 0xff) < 10) {
                                local_120c = 0;
                                do {
                                  local_1244 = local_1244 + 1;
                                  uVar14 = (uint)*local_1244;
                                  local_120c = local_120c * 10 + uVar8;
                                  uVar8 = uVar14 - 0x30;
                                } while ((uVar8 & 0xff) < 10);
                                if (uVar14 == 0x20) {
                                  do {
                                    local_1244 = local_1244 + 1;
                                    uVar14 = (uint)*local_1244;
                                  } while (uVar14 == 0x20);
                                }
                                if (uVar14 == 0) goto LAB_0007ae98;
                              }
                              else {
                                local_120c = 0;
                              }
                              uVar8 = (uint)local_1244[1];
                              if ((uVar8 == 0) || (local_1244[2] == 0)) goto LAB_0007ae98;
                              if (uVar8 == 0x3a || local_1244[2] == 0x3a) {
                                uVar14 = (uint)*local_1244;
                                if (uVar14 - 0x30 < 10) {
                                  local_1244 = local_1244 + 1;
                                  iVar9 = 0;
                                  uVar4 = uVar14;
                                  while( true ) {
                                    uVar14 = uVar8;
                                    iVar9 = iVar9 * 10 + (uVar4 - 0x30);
                                    if (9 < uVar14 - 0x30) break;
                                    local_1244 = local_1244 + 1;
                                    uVar8 = (uint)*local_1244;
                                    uVar4 = uVar14;
                                  }
                                }
                                else {
                                  iVar9 = 0;
                                }
                                if (uVar14 == 0x3a) {
                                  uVar14 = (uint)local_1244[1];
                                  iVar10 = 0;
                                  local_1244 = local_1244 + 1;
                                  uVar8 = uVar14 - 0x30;
                                  if ((uVar8 & 0xff) < 10) {
                                    do {
                                      local_1244 = local_1244 + 1;
                                      uVar14 = (uint)*local_1244;
                                      iVar10 = iVar10 * 10 + uVar8;
                                      uVar8 = uVar14 - 0x30;
                                    } while ((uVar8 & 0xff) < 10);
                                    local_1214 = 0;
                                  }
                                  else {
                                    local_1214 = 0;
                                  }
                                }
                                else {
                                  uVar14 = (uint)*local_1244;
                                  local_1214 = 0;
                                  iVar10 = 0;
                                }
                              }
                              else {
                                iVar9 = 0;
                                uVar14 = (uint)*local_1244;
                                if (uVar14 - 0x30 < 10) {
                                  local_1244 = local_1244 + 1;
                                  local_1214 = 0;
                                  uVar4 = uVar14;
                                  while( true ) {
                                    uVar14 = uVar8;
                                    local_1214 = local_1214 * 10 + (uVar4 - 0x30);
                                    if (9 < uVar14 - 0x30) break;
                                    local_1244 = local_1244 + 1;
                                    uVar8 = (uint)*local_1244;
                                    uVar4 = uVar14;
                                  }
                                  iVar9 = 0;
                                  iVar10 = 0;
                                }
                                else {
                                  local_1214 = 0;
                                  iVar10 = iVar9;
                                }
                              }
                              if (uVar14 == 0x20) {
                                do {
                                  local_1244 = local_1244 + 1;
                                  uVar14 = (uint)*local_1244;
                                } while (uVar14 == 0x20);
                              }
                              if (uVar14 == 0) goto LAB_0007ae98;
                              iVar11 = 0;
                              bVar7 = *local_1244;
                              while( true ) {
                                bVar1 = bVar7 != 10 && bVar7 != 0xd;
                                if (bVar7 == 10 || bVar7 == 0xd) break;
                                pbVar6 = (byte *)(uint)bVar1;
                                if (iVar11 < 0x96) {
                                  pbVar6 = local_10c4;
                                }
                                if (iVar11 < 0x96) {
                                  pbVar6[iVar11] = bVar7;
                                  iVar11 = iVar11 + 1;
                                }
                                local_1244 = local_1244 + 1;
                                bVar7 = *local_1244;
                                if (bVar7 == 0) goto LAB_0007ae98;
                              }
                              local_10c4[iVar11] = bVar1;
                              if ((bVar7 == 10) || (bVar7 == 0xd)) {
                                do {
                                  local_1244 = local_1244 + 1;
                                } while (*local_1244 == 0xd || *local_1244 == 10);
                              }
                              if (param_2 != (code *)0x0) {
                                (*param_2)(param_3,local_10c4,local_11e8,local_11dc,local_11d0,
                                           local_1210,iVar5,local_1214,local_11f4,local_120c,iVar9,
                                           iVar10);
                              }
                              iVar5 = (int)local_1244 - (int)__s1;
                              goto LAB_0007aef0;
                            }
                          }
                        }
                      }
                    }
                    goto LAB_0007ae98;
                  }
                  pbVar6 = local_102c + iVar2 + 5;
                  bVar7 = local_102c[iVar2 + 5];
                  while (uVar8 = (uint)bVar7, uVar8 == 0x20) {
                    pbVar6 = pbVar6 + 1;
                    bVar7 = *pbVar6;
                  }
                  while (uVar8 - 0x30 < 10) {
                    pbVar6 = pbVar6 + 1;
                    uVar8 = (uint)*pbVar6;
                  }
                  uVar8 = uVar8 - 10 & 0xff;
                  while ((uVar8 < 0x17 && ((int)((0x400009U >> uVar8) << 0x1f) < 0))) {
                    pbVar6 = pbVar6 + 1;
                    uVar8 = (uint)(byte)(*pbVar6 - 10);
                  }
                  iVar5 = (int)pbVar6 - (int)__s1;
LAB_0007aef0:
                  iVar2 = iVar2 + iVar5;
                } while (0 < iVar5);
                __s1 = local_102c + iVar2;
LAB_0007ae98:
                __n = (__n + local_122c) - iVar2;
                memmove(local_102c,__s1,__n);
              }
              if (local_122c == 0) {
                xmlNanoFTPCloseConnection(param_1);
                return 0;
              }
            } while( true );
          }
          iVar2 = -iVar2;
        }
LAB_0007ad36:
        close(*(int *)(param_1 + 0xa0));
        *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
        return iVar2;
      }
    }
  }
  return -1;
code_r0x0007ae88:
  iVar9 = iVar10;
  if (iVar10 != 10) goto LAB_0007ae78;
  goto LAB_0007ae7e;
}
