// 功能：实现 xmlNanoFTPList：处理相关业务逻辑；调用 xmlNanoFTPCwd、xmlNanoFTPGetConnection、strcpy、strlen、send，使用字符串 "LIST -L\r "，并访问全局量 LAB_00069956，根据条件分支处理。
// 名称：xmlNanoFTPList
// 地址：0x6990c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNanoFTPList(int param_1,code *param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  __fd_mask *p_Var9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *__s1;
  int iVar13;
  size_t __n_00;
  int iVar14;
  int iVar15;
  int local_121c;
  int local_1214;
  byte local_11f4 [4];
  timeval local_11f0;
  byte local_11e8 [12];
  byte local_11dc [12];
  undefined1 local_11d0 [12];
  __fd_mask a_Stack_11c4 [32];
  __fd_mask a_Stack_1144 [32];
  byte local_10c4 [152];
  byte local_102c [5];
  byte local_1027 [4091];
  undefined1 local_2c;

  if (param_1 != 0) {
    if (param_4 == (char *)0x0) {
      iVar2 = xmlNanoFTPCwd(param_1,*(undefined4 *)(param_1 + 0xc));
      if (0 < iVar2) {
        iVar2 = xmlNanoFTPGetConnection(param_1);
        *(int *)(param_1 + 0xa0) = iVar2;
        if (iVar2 != -1) {
          strcpy((char *)local_102c,"LIST -L\r\n");
LAB_00069956:
          __n_00 = 0;
          local_2c = 0;
          __n = strlen((char *)local_102c);
          sVar3 = send(*(int *)(param_1 + 0x9c),local_102c,__n,0);
          if (sVar3 < 0) {
            __xmlIOErr(9,0,"send failed");
            close(*(int *)(param_1 + 0xa0));
            *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
            return sVar3;
          }
          iVar2 = FUN_00068834(param_1);
          if (iVar2 != 1) {
            close(*(int *)(param_1 + 0xa0));
            *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
            return -iVar2;
          }
          while( true ) {
            local_11f0.tv_sec = 1;
            iVar2 = 0;
            local_11f0.tv_usec = 0;
            p_Var9 = a_Stack_11c4;
            do {
              iVar2 = iVar2 + 1;
              *p_Var9 = 0;
              p_Var9 = p_Var9 + 1;
            } while (iVar2 != 0x20);
            uVar4 = *(uint *)(param_1 + 0xa0);
            iVar2 = 0;
            uVar12 = uVar4 & 0x1f;
            uVar10 = uVar4;
            if ((int)uVar4 < 0) {
              uVar10 = uVar4 + 0x1f;
            }
            iVar5 = (int)uVar10 >> 5;
            if (-1 < (int)-uVar4) {
              uVar12 = -(-uVar4 & 0x1f);
            }
            uVar12 = 1 << (uVar12 & 0xff);
            a_Stack_11c4[iVar5] = a_Stack_11c4[iVar5] | uVar12;
            p_Var9 = a_Stack_1144;
            do {
              iVar2 = iVar2 + 1;
              *p_Var9 = 0;
              p_Var9 = p_Var9 + 1;
            } while (iVar2 != 0x20);
            a_Stack_1144[iVar5] = a_Stack_1144[iVar5] | uVar12;
            iVar2 = select(uVar4 + 1,(fd_set *)a_Stack_11c4,(fd_set *)0x0,(fd_set *)a_Stack_1144,
                           &local_11f0);
            if (iVar2 < 0) break;
            if (iVar2 == 0) {
              iVar2 = xmlNanoFTPCheckResponse(param_1);
              if (iVar2 < 0) break;
              if (iVar2 == 2) {
                close(*(int *)(param_1 + 0xa0));
                *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
                return 0;
              }
            }
            else {
              __n = recv(*(int *)(param_1 + 0xa0),local_102c + __n_00,0x1000 - __n_00,0);
              if ((int)__n < 0) {
                __xmlIOErr(9,0,&DAT_000b2655);
                break;
              }
              iVar2 = 0;
              local_102c[__n_00 + __n] = 0;
              do {
                __s1 = local_102c + iVar2;
                iVar5 = strncmp((char *)__s1,"total",5);
                if (iVar5 == 0) {
                  pbVar7 = local_1027 + iVar2;
                  do {
                    bVar1 = *pbVar7;
                    pbVar8 = pbVar7;
                    pbVar7 = pbVar7 + 1;
                  } while (bVar1 == 0x20);
                  do {
                    pbVar7 = pbVar8;
                    pbVar8 = pbVar7 + 1;
                  } while (*pbVar7 - 0x30 < 10);
                  do {
                    pbVar8 = pbVar7;
                    if (0x16 < (byte)(*pbVar8 - 10)) break;
                    pbVar7 = pbVar8 + 1;
                  } while ((int)((0x400009U >> (uint)(byte)(*pbVar8 - 10)) << 0x1f) < 0);
                }
                else {
                  if (local_102c[iVar2] == 0x2b) break;
                  pbVar7 = __s1;
                  do {
                    pbVar8 = pbVar7;
                    uVar12 = (uint)(byte)(*pbVar8 - 10);
                    if (0x16 < uVar12) {
                      if (*pbVar8 == 0) goto LAB_00069bbe;
                      break;
                    }
                    pbVar7 = pbVar8 + 1;
                  } while ((int)((0x400009U >> uVar12) << 0x1f) < 0);
                  iVar5 = 0;
                  while (*pbVar8 != 0x20) {
                    if (iVar5 < 10) {
                      local_11e8[iVar5] = *pbVar8;
                    }
                    pbVar8 = pbVar8 + 1;
                    if (iVar5 < 10) {
                      iVar5 = iVar5 + 1;
                    }
                    if (*pbVar8 == 0) goto LAB_00069bbe;
                  }
                  local_11e8[10] = 0;
                  do {
                    pbVar7 = pbVar8;
                    pbVar8 = pbVar7 + 1;
                  } while (*pbVar7 == 0x20);
                  if (*pbVar7 == 0) break;
                  iVar5 = 0;
                  while( true ) {
                    if (9 < (*pbVar7 - 0x30 & 0xff)) break;
                    iVar5 = iVar5 * 10 + (*pbVar7 - 0x30);
                    pbVar7 = pbVar7 + 1;
                  }
                  do {
                    pbVar8 = pbVar7;
                    pbVar7 = pbVar8 + 1;
                  } while (*pbVar8 == 0x20);
                  if (*pbVar8 == 0) break;
                  iVar11 = 0;
                  while (*pbVar8 != 0x20) {
                    if (iVar11 < 10) {
                      local_11dc[iVar11] = *pbVar8;
                    }
                    pbVar8 = pbVar8 + 1;
                    if (iVar11 < 10) {
                      iVar11 = iVar11 + 1;
                    }
                    if (*pbVar8 == 0) goto LAB_00069bbe;
                  }
                  puVar6 = (undefined1 *)0x0;
                  local_11dc[iVar11] = 0;
                  do {
                    pbVar7 = pbVar8;
                    pbVar8 = pbVar7 + 1;
                  } while (*pbVar7 == 0x20);
                  if (*pbVar7 == 0) break;
                  iVar11 = 0;
                  while (*pbVar7 != 0x20) {
                    if (iVar11 < 10) {
                      puVar6 = local_11d0;
                    }
                    if (iVar11 < 10) {
                      puVar6[iVar11] = *pbVar7;
                      iVar11 = iVar11 + 1;
                    }
                    pbVar7 = pbVar7 + 1;
                    if (*pbVar7 == 0) goto LAB_00069bbe;
                  }
                  local_11d0[iVar11] = 0;
                  do {
                    pbVar8 = pbVar7;
                    pbVar7 = pbVar8 + 1;
                  } while (*pbVar8 == 0x20);
                  if (*pbVar8 == 0) break;
                  iVar11 = 0;
                  while( true ) {
                    if (9 < *pbVar8 - 0x30) break;
                    iVar11 = iVar11 * 10 + (uint)*pbVar8 + -0x30;
                    pbVar8 = pbVar8 + 1;
                  }
                  do {
                    pbVar7 = pbVar8;
                    pbVar8 = pbVar7 + 1;
                  } while (*pbVar7 == 0x20);
                  if (*pbVar7 == 0) break;
                  iVar13 = 0;
                  while (*pbVar7 != 0x20) {
                    if (iVar13 < 3) {
                      local_11f4[iVar13] = *pbVar7;
                    }
                    pbVar7 = pbVar7 + 1;
                    if (iVar13 < 3) {
                      iVar13 = iVar13 + 1;
                    }
                    if (*pbVar7 == 0) goto LAB_00069bbe;
                  }
                  local_11f4[iVar13] = 0;
                  do {
                    pbVar8 = pbVar7;
                    pbVar7 = pbVar8 + 1;
                  } while (*pbVar8 == 0x20);
                  if (*pbVar8 == 0) break;
                  local_1214 = 0;
                  while( true ) {
                    if (9 < (*pbVar8 - 0x30 & 0xff)) break;
                    local_1214 = local_1214 * 10 + (*pbVar8 - 0x30);
                    pbVar8 = pbVar8 + 1;
                  }
                  do {
                    pbVar7 = pbVar8;
                    pbVar8 = pbVar7 + 1;
                  } while (*pbVar7 == 0x20);
                  if (((*pbVar7 == 0) || (pbVar7[1] == 0)) || (pbVar7[2] == 0)) break;
                  if ((pbVar7[1] == 0x3a) || (pbVar7[2] == 0x3a)) {
                    iVar13 = 0;
                    while( true ) {
                      uVar12 = *pbVar7 - 0x30;
                      if (9 < (uVar12 & 0xff)) break;
                      iVar13 = iVar13 * 10 + uVar12;
                      pbVar7 = pbVar7 + 1;
                    }
                    pbVar8 = pbVar7 + 1;
                    if (*pbVar7 != 0x3a) {
                      pbVar8 = pbVar7;
                    }
                    iVar15 = 0;
                    while( true ) {
                      if (9 < (*pbVar8 - 0x30 & 0xff)) break;
                      iVar15 = iVar15 * 10 + (*pbVar8 - 0x30);
                      pbVar8 = pbVar8 + 1;
                    }
                    local_121c = 0;
                  }
                  else {
                    local_121c = 0;
                    pbVar8 = pbVar7;
                    while( true ) {
                      if (9 < (*pbVar8 - 0x30 & 0xff)) break;
                      local_121c = local_121c * 10 + (*pbVar8 - 0x30);
                      pbVar8 = pbVar8 + 1;
                    }
                    iVar13 = 0;
                    iVar15 = 0;
                  }
                  do {
                    pbVar7 = pbVar8;
                    pbVar8 = pbVar7 + 1;
                  } while (*pbVar7 == 0x20);
                  if (*pbVar7 == 0) break;
                  iVar14 = 0;
                  while ((bVar1 = *pbVar7, bVar1 != 10 && (bVar1 != 0xd))) {
                    if (iVar14 < 0x96) {
                      local_10c4[iVar14] = bVar1;
                    }
                    pbVar7 = pbVar7 + 1;
                    if (iVar14 < 0x96) {
                      iVar14 = iVar14 + 1;
                    }
                    if (*pbVar7 == 0) goto LAB_00069bbe;
                  }
                  local_10c4[iVar14] = 0;
                  if ((bVar1 != 10) && (bVar1 != 0xd)) break;
                  do {
                    do {
                      pbVar8 = pbVar7;
                      pbVar7 = pbVar8 + 1;
                    } while (*pbVar8 == 10);
                  } while (*pbVar8 == 0xd);
                  if (param_2 != (code *)0x0) {
                    (*param_2)(param_3,local_10c4,local_11e8,local_11dc,local_11d0,iVar11,iVar5,
                               local_121c,local_11f4,local_1214,iVar13,iVar15);
                  }
                }
                iVar2 = iVar2 + ((int)pbVar8 - (int)__s1);
              } while (0 < (int)pbVar8 - (int)__s1);
LAB_00069bbe:
              __n_00 = (__n_00 + __n) - iVar2;
              memmove(local_102c,local_102c + iVar2,__n_00);
            }
            if (__n == 0) {
              xmlNanoFTPCloseConnection(param_1);
              return 0;
            }
          }
          close(*(int *)(param_1 + 0xa0));
          *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
          return -1;
        }
      }
    }
    else if ((*param_4 == '/') ||
            (iVar2 = xmlNanoFTPCwd(param_1,*(undefined4 *)(param_1 + 0xc)), 0 < iVar2)) {
      iVar2 = xmlNanoFTPGetConnection(param_1);
      *(int *)(param_1 + 0xa0) = iVar2;
      if (iVar2 != -1) {
        snprintf((char *)local_102c,0x1001,"LIST -L %s\r\n",param_4);
        goto LAB_00069956;
      }
    }
  }
  return -1;
}
