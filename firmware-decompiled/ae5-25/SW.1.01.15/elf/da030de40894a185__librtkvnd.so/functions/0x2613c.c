// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 calloc、bw_debug、memset、open、__errno_location，使用字符串 "malloc buffer for extra_extry failed"，并访问全局量 DAT_00049324，根据条件分支处理。
// 名称：FUN_0002613c
// 地址：0x2613c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0002613c(int param_1,undefined1 *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  int iVar8;
  ssize_t sVar9;
  char *pcVar10;
  size_t sVar11;
  ulong uVar12;
  ulong uVar13;
  int *piVar14;
  uint uVar15;
  short sVar16;
  short *psVar17;
  short sVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  short *psVar24;
  short *psVar25;
  undefined1 *puVar26;
  char *__s2;
  uint uVar27;
  char **ppcVar28;
  short *psVar29;
  short *psVar30;
  uint local_7d8;
  short *local_7d0;
  int local_7b8;
  char *local_7b0;
  char *local_7ac;
  char *local_7a8 [32];
  byte local_728;
  byte local_727;
  byte local_726;
  byte local_725;
  undefined1 local_724;
  undefined1 local_723;
  short asStack_62a [257];
  char acStack_428 [1028];

  uVar5 = hw_cfg_cb._32_4_;
  if (param_1 == 0) {
    return;
  }
  DAT_00049324 = calloc(0x200,1);
  if (DAT_00049324 == (short *)0x0) {
    bw_debug(stdout,"malloc buffer for extra_extry failed");
  }
  bw_debug(stdout,"ORG Config len=%08zx:\n",uVar5);
  puVar26 = param_2;
  uVar15 = 0;
  do {
    uVar27 = uVar15 + 0x10;
    uVar20 = (uint)(byte)puVar26[4];
    uVar21 = (uint)(byte)puVar26[3];
    uVar22 = (uint)(byte)puVar26[2];
    uVar23 = (uint)(byte)puVar26[1];
    bw_debug(stdout,
             "%08x: %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x\n"
             ,uVar15,*puVar26,uVar23,uVar22,uVar21,uVar20,puVar26[5],puVar26[6],puVar26[7],
             puVar26[8],puVar26[9],puVar26[10],puVar26[0xb],puVar26[0xc],puVar26[0xd],puVar26[0xe],
             puVar26[0xf]);
    puVar26 = puVar26 + 0x10;
    uVar15 = uVar27;
  } while (uVar27 <= (uint)uVar5);
  memset(asStack_62a + 1,0,0x200);
  memset(&local_728,0,0x100);
  asStack_62a[1] = *(undefined2 *)(param_1 + 0x20);
  uVar15 = (uint)*(ushort *)(param_2 + 4);
  if (DAT_00049324 != (short *)0x0) {
    iVar8 = open("/vendor/etc/bluetooth/rtk_btconfig.txt",0);
    if (iVar8 == -1) {
      piVar14 = __errno_location();
      uVar6 = stdout;
      pcVar10 = strerror(*piVar14);
      bw_debug(uVar6,"Couldn\'t open extra config %s, err:%s",
               "/vendor/etc/bluetooth/rtk_btconfig.txt",pcVar10);
    }
    else {
      sVar9 = read(iVar8,acStack_428,0x400);
      if (sVar9 == -1) {
        piVar14 = __errno_location();
        uVar6 = stdout;
        pcVar10 = strerror(*piVar14);
        bw_debug(uVar6,"Couldn\'t read %s, err:%s","/vendor/etc/bluetooth/rtk_btconfig.txt",pcVar10)
        ;
        close(iVar8);
      }
      else if (sVar9 == 0) {
        bw_debug(stdout,"%s is empty","/vendor/etc/bluetooth/rtk_btconfig.txt");
        close(iVar8);
      }
      else if (sVar9 < 0x3ff) {
        acStack_428[sVar9] = '\n';
        acStack_428[sVar9 + 1] = '\0';
        close(iVar8);
        local_7b0 = acStack_428;
        pcVar10 = strsep(&local_7b0,"\n\r");
        __s2 = *(char **)(param_1 + 0x14);
        sVar11 = strlen(pcVar10);
        iVar8 = strncmp(pcVar10,__s2,sVar11);
        if (iVar8 == 0) {
          local_7d8 = 1;
LAB_000262d6:
          pcVar10 = strsep(&local_7b0,"\n\r");
          if (pcVar10 != (char *)0x0) {
            if (*pcVar10 != '\0') {
              cVar2 = *pcVar10;
              local_7ac = pcVar10;
              if (cVar2 != '[' && (cVar2 != '\0' && cVar2 != '#')) {
                if (DAT_00049328 < 0x1fd) {
                  if (DAT_0004932c == (short *)0x0) {
                    DAT_0004932c = DAT_00049324;
                  }
                  bw_debug(stdout,"line_process:%s",pcVar10);
                  iVar8 = 0;
                  ppcVar28 = &local_7ac;
                  do {
                    do {
                      pcVar10 = strsep(&local_7ac,", \t");
                      if (pcVar10 == (char *)0x0) {
                        if (3 < iVar8) goto LAB_0002636a;
                        bw_debug(stdout,"Invalid Config item, ignore");
                        goto LAB_000262d6;
                      }
                    } while (*pcVar10 == '\0');
                    iVar8 = iVar8 + 1;
                    ppcVar28 = ppcVar28 + 1;
                    *ppcVar28 = pcVar10;
                  } while (iVar8 != 0x20);
                  bw_debug(stdout,"Config item is too long");
LAB_0002636a:
                  uVar12 = strtoul(local_7a8[0],(char **)0x0,0x10);
                  uVar13 = strtoul(local_7a8[1],(char **)0x0,0x10);
                  uVar6 = stdout;
                  uVar27 = uVar12 | uVar13 << 8;
                  sVar7 = (short)uVar27;
                  asStack_62a[local_7d8 + 1] = sVar7;
                  local_7d8 = local_7d8 + 1;
                  bw_debug(uVar6,"Extra Config offset %04x",uVar27 & 0xffff);
                  psVar30 = DAT_0004932c;
                  *DAT_0004932c = sVar7;
                  uVar12 = strtoul(local_7a8[2],(char **)0x0,0x10);
                  uVar27 = iVar8 - 3U & 0xff;
                  if ((uVar12 & 0xff) != uVar27) {
                    bw_debug(stdout,
                             "Extra Config item len %d is not match, we assume the actual len is %d"
                            );
                    psVar30 = DAT_0004932c;
                  }
                  *(char *)(psVar30 + 1) = (char)(iVar8 - 3U);
                  DAT_00049328 = DAT_00049328 + 3 + uVar27;
                  if (DAT_00049328 < 0x201) {
                    uVar19 = 0;
                    ppcVar28 = local_7a8 + 3;
                    while( true ) {
                      uVar12 = strtoul(*ppcVar28,(char **)0x0,0x10);
                      *(char *)((int)psVar30 + uVar19 + 3) = (char)uVar12;
                      bw_debug(stdout,"data[%d]:%02x",uVar19,uVar12 & 0xff);
                      if (uVar19 + 1 == uVar27) break;
                      uVar19 = uVar19 + 1;
                      psVar30 = DAT_0004932c;
                      ppcVar28 = ppcVar28 + 1;
                    }
                    DAT_0004932c = (short *)(uVar19 + 4 + (int)DAT_0004932c);
                  }
                  else {
                    bw_debug(stdout,"Extra Config file is too large");
                    psVar30 = DAT_0004932c;
                    DAT_00049328 = (DAT_00049328 + -3) - uVar27;
                    *(undefined1 *)DAT_0004932c = 0;
                    *(undefined1 *)((int)psVar30 + 1) = 0;
                    *(undefined1 *)(psVar30 + 1) = 0;
                  }
                }
                else {
                  bw_debug(stdout,"Extra Config file is too large");
                }
              }
            }
            goto LAB_000262d6;
          }
          goto LAB_0002645c;
        }
        bw_debug(stdout,"Extra config file not set for %s, ignore",__s2);
      }
      else {
        bw_debug(stdout,"Extra config file is too big");
        close(iVar8);
      }
    }
  }
  local_7d8 = 1;
LAB_0002645c:
  uVar27 = uVar5 - 6;
  bw_debug(stdout,"rtk_update_altsettings: %d AltSettings",local_7d8);
  if (uVar15 != uVar27) {
    bw_debug(stdout,"rtk_update_altsettings: config len(%x) is not right(%lx)",uVar15,uVar27);
    return;
  }
  psVar30 = (short *)(param_2 + 6);
  if (uVar15 == 0) {
    local_7b8 = local_7d8 << 1;
    uVar15 = 0;
  }
  else {
    uVar15 = 0;
    local_7b8 = local_7d8 * 2;
    psVar29 = asStack_62a + local_7d8;
LAB_000264a2:
    do {
      sVar4 = *psVar30;
      sVar7 = *DAT_00049324;
      sVar18 = *(short *)(param_1 + 0x20);
      psVar24 = asStack_62a;
      do {
        while (psVar24 = psVar24 + 1, sVar4 != *psVar24) {
LAB_000264b4:
          if (psVar29 == psVar24) goto LAB_000264d0;
        }
        if (sVar4 != sVar18) {
          if (sVar7 != 0) {
            psVar17 = DAT_00049324;
            sVar16 = sVar7;
            do {
              if (sVar4 == sVar16) {
                if ((uint)*(byte *)(psVar17 + 1) == (uint)*(byte *)(psVar30 + 1)) goto LAB_000264c6;
                break;
              }
              psVar17 = (short *)((int)psVar17 + *(byte *)(psVar17 + 1) + 3);
              sVar16 = *psVar17;
            } while (sVar16 != 0);
          }
          goto LAB_000264b4;
        }
LAB_000264c6:
        *psVar24 = 0;
      } while (psVar29 != psVar24);
LAB_000264d0:
      psVar24 = DAT_00049324;
      if (sVar7 != 0) {
LAB_000264e2:
        if (sVar4 != sVar7) goto LAB_000264d4;
        if (sVar4 != sVar18) {
          memcpy(&local_728,(void *)((int)psVar24 + 3),(uint)*(byte *)(psVar24 + 1));
          local_7d8 = (uint)*(byte *)(psVar24 + 1);
          bw_debug(stdout,"Get Extra offset:%04x, val:",sVar4);
          if ((char)psVar24[1] != '\0') {
            psVar17 = psVar24 + 1;
            do {
              bw_debug(stdout,&DAT_0002ddb4,*(undefined1 *)((int)psVar17 + 1));
              iVar8 = (int)psVar17 + (-1 - (int)psVar24);
              psVar17 = (short *)((int)psVar17 + 1);
            } while (iVar8 < (int)(uint)*(byte *)(psVar24 + 1));
          }
          if (*(short *)(param_1 + 0x20) == sVar4 && local_7d8 == 0) goto LAB_00026774;
          goto LAB_00026546;
        }
        goto LAB_00026774;
      }
LAB_0002672e:
      if (sVar4 == sVar18) {
LAB_00026774:
        iVar8 = getmacaddr(&local_728);
        if (iVar8 != 0) goto LAB_00026732;
        local_7d8 = 6;
        uVar20 = (uint)local_728;
        uVar21 = (uint)local_727;
        uVar22 = (uint)local_726;
        uVar23 = (uint)local_725;
        bw_debug(stdout,"MAC: %02x:%02x:%02x:%02x:%02x:%02x",local_723,local_724,uVar23,uVar22,
                 uVar21,uVar20);
LAB_00026546:
        uVar19 = (uint)*(byte *)(psVar30 + 1);
        if (uVar19 == local_7d8) goto LAB_00026742;
LAB_00026552:
        uVar15 = uVar15 + uVar19 + 3;
        psVar30 = (short *)((int)psVar30 + uVar19 + 3);
        if (uVar27 <= uVar15) break;
        goto LAB_000264a2;
      }
LAB_00026732:
      local_7d8 = 0;
      uVar19 = (uint)*(byte *)(psVar30 + 1);
      if (uVar19 != 0) goto LAB_00026552;
LAB_00026742:
      bw_debug(stdout,"rtk_update_altsettings: replace %04x[%02x]",*psVar30,local_7d8,uVar23,uVar22,
               uVar21,uVar20);
      iVar8 = *(byte *)(psVar30 + 1) + 3;
      memcpy((undefined1 *)((int)psVar30 + 3),&local_728,(uint)*(byte *)(psVar30 + 1));
      uVar15 = uVar15 + iVar8;
      psVar30 = (short *)((int)psVar30 + iVar8);
    } while (uVar15 < uVar27);
  }
  local_7d0 = asStack_62a;
  psVar17 = (short *)(local_7b8 + (int)local_7d0);
  psVar24 = DAT_00049324;
  psVar29 = local_7d0;
  local_7d0 = (short *)uVar15;
  do {
    psVar29 = psVar29 + 1;
    sVar7 = *psVar29;
    if (sVar7 != 0) {
      sVar18 = *psVar24;
      if (sVar18 != 0) {
        psVar25 = psVar24;
LAB_000265b2:
        if (sVar18 != sVar7) goto LAB_000265a4;
        if (*(short *)(param_1 + 0x20) != sVar7) {
          memcpy(&local_728,(void *)((int)psVar25 + 3),(uint)*(byte *)(psVar25 + 1));
          bVar3 = *(byte *)(psVar25 + 1);
          sVar11 = (size_t)bVar3;
          bw_debug(stdout,"Get Extra offset:%04x, val:",sVar7);
          if ((char)psVar25[1] != '\0') {
            psVar24 = psVar25 + 1;
            do {
              bw_debug(stdout,&DAT_0002ddb4,*(undefined1 *)((int)psVar24 + 1));
              iVar8 = (int)psVar24 + (-1 - (int)psVar25);
              psVar24 = (short *)((int)psVar24 + 1);
            } while (iVar8 < (int)(uint)*(byte *)(psVar25 + 1));
          }
          if (*(short *)(param_1 + 0x20) == sVar7) {
            if (sVar11 != 0) {
              *(byte *)(psVar30 + 1) = bVar3;
              goto LAB_0002661a;
            }
            goto LAB_000267ba;
          }
          *(byte *)(psVar30 + 1) = bVar3;
          if (sVar11 != 0) goto LAB_0002661a;
          psVar24 = DAT_00049324;
          goto LAB_00026648;
        }
        goto LAB_000267ba;
      }
LAB_000267a8:
      if (*(short *)(param_1 + 0x20) == sVar7) {
LAB_000267ba:
        iVar8 = getmacaddr(&local_728);
        if (iVar8 == 0) {
          uVar21 = (uint)local_727;
          uVar20 = (uint)local_728;
          uVar22 = (uint)local_726;
          uVar23 = (uint)local_725;
          bw_debug(stdout,"MAC: %02x:%02x:%02x:%02x:%02x:%02x",local_723,local_724,uVar23,uVar22,
                   uVar21,uVar20);
          sVar11 = 6;
          *(undefined1 *)(psVar30 + 1) = 6;
LAB_0002661a:
          *psVar30 = sVar7;
          memcpy((undefined1 *)((int)psVar30 + 3),&local_728,sVar11);
          bw_debug(stdout,"rtk_update_altsettings: add %04x[%02x]",sVar7,(char)psVar30[1],uVar23,
                   uVar22,uVar21,uVar20);
          pbVar1 = (byte *)(psVar30 + 1);
          psVar30 = (short *)((int)psVar30 + *pbVar1 + 3);
          local_7d0 = (short *)((int)local_7d0 + *pbVar1 + 3);
          psVar24 = DAT_00049324;
        }
        else {
          *(undefined1 *)(psVar30 + 1) = 0;
          psVar24 = DAT_00049324;
        }
      }
      else {
        *(undefined1 *)(psVar30 + 1) = 0;
      }
    }
LAB_00026648:
    if (psVar17 == psVar29) {
      hw_cfg_cb._32_4_ = (int)local_7d0 + 6;
      *(short *)(param_2 + 4) = (short)local_7d0;
      if (psVar24 != (short *)0x0) {
        free(psVar24);
        DAT_00049324 = (short *)0x0;
        DAT_0004932c = (short *)0x0;
      }
      bw_debug(stdout,"NEW Config len=%08zx:\n",hw_cfg_cb._32_4_);
      uVar15 = 0;
      do {
        uVar21 = uVar15 + 0x10;
        bw_debug(stdout,
                 "%08x: %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x\n"
                 ,uVar15,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_2[6],
                 param_2[7],param_2[8],param_2[9],param_2[10],param_2[0xb],param_2[0xc],param_2[0xd]
                 ,param_2[0xe],param_2[0xf]);
        uVar15 = uVar21;
        param_2 = param_2 + 0x10;
      } while (uVar21 <= (uint)hw_cfg_cb._32_4_);
      return;
    }
  } while( true );
LAB_000264d4:
  psVar24 = (short *)((int)psVar24 + *(byte *)(psVar24 + 1) + 3);
  sVar7 = *psVar24;
  if (sVar7 == 0) goto LAB_0002672e;
  goto LAB_000264e2;
LAB_000265a4:
  psVar25 = (short *)((int)psVar25 + *(byte *)(psVar25 + 1) + 3);
  sVar18 = *psVar25;
  if (sVar18 == 0) goto LAB_000267a8;
  goto LAB_000265b2;
}
