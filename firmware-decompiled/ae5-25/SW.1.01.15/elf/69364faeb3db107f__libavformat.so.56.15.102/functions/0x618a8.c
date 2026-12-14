// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、av_strdup、strlen、av_log、av_find_input_format，使用字符串 "The input index filename is too short to gues…"，并访问全局量 LAB_00061ea8，根据条件分支处理。
// 名称：FUN_000618a8
// 地址：0x618a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000618a8(int param_1)

{
  char cVar1;
  longlong lVar2;
  bool bVar3;
  char *__s;
  size_t sVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  uint local_14b0;
  int iStack_14ac;
  int local_14a8;
  undefined1 local_1490 [4];
  uint local_148c;
  int local_1488;
  int local_1484;
  uint local_1480;
  uint local_147c;
  uint local_1478;
  undefined4 uStack_1474;
  undefined4 local_1470;
  undefined4 uStack_146c;
  undefined4 local_1468;
  undefined4 local_1464;
  undefined4 uStack_1460;
  undefined4 uStack_145c;
  undefined4 uStack_1458;
  undefined4 local_1454;
  undefined4 uStack_1450;
  undefined4 local_144c;
  undefined4 uStack_1448;
  undefined4 local_1444;
  undefined4 uStack_1440;
  undefined4 local_143c;
  undefined4 uStack_1438;
  undefined4 local_1434;
  undefined4 uStack_1430;
  undefined4 uStack_142c;
  undefined1 auStack_1428 [4];
  uint local_1424;
  uint local_1420;
  uint local_1028;
  undefined1 auStack_1024 [2044];
  undefined4 local_828;
  undefined4 local_824;
  short local_820;
  undefined1 auStack_81e [2042];

  uStack_1460 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_145c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1458 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1028 = 0;
  iVar10 = *(int *)(param_1 + 0xc);
  local_1468 = 0;
  local_1434 = 0;
  local_148c = 0xffffffff;
  local_1464 = 0;
  local_1454 = 0;
  local_144c = 0;
  local_1444 = 0;
  local_143c = 0;
  uStack_1430 = 0;
  uStack_1450 = uStack_1460;
  uStack_1448 = uStack_1460;
  uStack_1440 = uStack_1460;
  uStack_1438 = uStack_1460;
  uStack_142c = uStack_1460;
  memset(auStack_1024,0,0x7fc);
  __s = (char *)av_strdup(param_1 + 0x20);
  sVar4 = strlen(__s);
  if ((sVar4 < 4) || (__s[sVar4 - 4] != '.')) {
    pcVar9 = "The input index filename is too short to guess the associated .SUB file\n";
LAB_00061ea8:
    av_log(param_1,0x10,pcVar9);
    local_14a8 = -0x41444e49;
  }
  else {
    if (((__s[sVar4 - 3] != 'I') || (__s[sVar4 - 2] != 'D')) ||
       (pcVar9 = "SUB", __s[sVar4 - 1] != 'X')) {
      pcVar9 = "sub";
    }
    cVar1 = pcVar9[2];
    *(undefined2 *)(__s + (sVar4 - 3)) = *(undefined2 *)pcVar9;
    __s[sVar4 - 1] = cVar1;
    av_log(param_1,0x28,"IDX/SUB: %s -> %s\n",param_1 + 0x20,__s);
    iVar5 = av_find_input_format(&DAT_000bd318);
    if (iVar5 == 0) {
      local_14a8 = -0x4d4544f8;
    }
    else {
      iVar6 = avformat_alloc_context();
      *(int *)(iVar10 + 0x110) = iVar6;
      if (iVar6 == 0) {
LAB_00061e8e:
        local_14a8 = -0xc;
      }
      else {
        local_14a8 = FUN_0009d068(iVar6,param_1);
        if (-1 < local_14a8) {
          local_14a8 = avformat_open_input(iVar10 + 0x110,__s,iVar5,0);
          if (local_14a8 < 0) {
            av_log(param_1,0x10,"Unable to open %s as MPEG subtitles\n",__s);
          }
          else {
            iVar5 = 0;
            bVar3 = false;
            av_bprint_init(auStack_1428,0,0xffffffff);
            local_14b0 = 0;
            iStack_14ac = 0;
LAB_00061a0e:
            iVar6 = avio_feof(*(undefined4 *)(param_1 + 0x10));
            if (iVar6 == 0) {
LAB_00061a1a:
              iVar6 = FUN_0002f020(*(undefined4 *)(param_1 + 0x10),&local_828,0x800);
              if (iVar6 == 0) goto LAB_00061a96;
              pbVar7 = (byte *)strcspn((char *)&local_828,"\r\n");
              *(char *)((int)&local_828 + (int)pbVar7) = '\0';
              if (((short)local_828 == 0x6469) && (local_828._2_1_ == ':')) {
                iVar6 = __isoc99_sscanf(&local_828,"id: %63[^,], index: %u",&local_1468,&local_148c)
                ;
                if (iVar6 == 2) {
                  if (0x1f < local_148c) {
                    local_14a8 = -0x16;
                    av_log(param_1,0x10,"Maximum number of subtitles streams reached\n");
                    goto LAB_00061b0e;
                  }
                }
                else {
                  av_log(param_1,0x18,
                         "Unable to parse index line \'%s\', assuming \'id: und, index: 0\'\n",
                         &local_828);
                  local_148c = 0;
                  local_1468 = 0x646e75;
                }
                local_1028 = local_1028 & 0xffffff00;
                av_log(param_1,0x30,"IDX stream[%d] id=%s\n",local_148c,&local_1468);
                bVar3 = true;
                goto LAB_00061a0e;
              }
              if (((local_828 == 0x656d6974) && (local_824 == 0x6d617473)) && (local_820 == 0x3a70))
              {
                if (local_148c == 0xffffffff) {
                  pcVar9 = "Timestamp declared before any stream\n";
                  goto LAB_00061ea8;
                }
                if ((iVar5 == 0) || (local_148c != *(uint *)(iVar5 + 4))) {
                  iVar5 = avformat_new_stream(param_1,0);
                  if (iVar5 == 0) goto LAB_00061e8e;
                  iVar6 = *(int *)(iVar5 + 8);
                  *(uint *)(iVar5 + 4) = local_148c;
                  *(undefined4 *)(iVar6 + 8) = 3;
                  *(undefined4 *)(iVar6 + 0x30) = 0x17000;
                  avpriv_set_pts_info(iVar5,0x40,1,1000);
                  av_dict_set(iVar5 + 0x58,"language",&local_1468,0);
                  if ((char)local_1028 != '\0') {
                    av_dict_set(iVar5 + 0x58,"title",&local_1028,0);
                  }
                }
                iVar6 = __isoc99_sscanf(auStack_81e,"%02d:%02d:%02d:%03d, filepos: %llx",&local_1488
                                        ,&local_1484,&local_1480,&local_147c,&local_1478);
                if (iVar6 != 5) {
                  av_log(param_1,0x10,"Unable to parse timestamp line \'%s\', abort parsing\n",
                         &local_828);
                  local_14a8 = -0x41444e49;
                  goto LAB_00061b0e;
                }
                local_1470 = 1;
                uStack_146c = 1000;
                lVar2 = (longlong)local_1488 * 0xe10 +
                        ((longlong)(int)((ulonglong)((longlong)local_1484 * 0x3c) >> 0x20) << 0x20 |
                        (longlong)local_1484 * 0x3c & 0xffffffffU);
                uVar13 = (uint)lVar2;
                uVar11 = uVar13 + local_1480;
                iVar6 = (int)((ulonglong)lVar2 >> 0x20) +
                        ((int)local_1480 >> 0x1f) + (uint)CARRY4(uVar13,local_1480);
                uVar13 = uVar11 * 1000 + local_147c;
                uVar16 = av_rescale_q(local_14b0 + uVar13,
                                      iStack_14ac +
                                      (((iVar6 * 0x20 | uVar11 >> 0x1b) * 4 + iVar6 * -3 +
                                        (uint)(uVar11 * 0x20 < uVar11) * -4 +
                                        (uint)CARRY4(uVar11 * 0x1f,uVar11 * 0x1f) * 2 +
                                        (uint)CARRY4(uVar11 * 0x3e,uVar11 * 0x3e) +
                                       (uint)CARRY4(uVar11 * 0x7c,uVar11)) * 8 |
                                      uVar11 * 0x7d >> 0x1d) +
                                      ((int)local_147c >> 0x1f) +
                                      (uint)CARRY4(uVar11 * 1000,local_147c) +
                                      (uint)CARRY4(local_14b0,uVar13),1,1000,
                                      *(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c));
                iVar6 = FUN_00097a04((*(int *)(param_1 + 0x18) + -1) * 0x14 + iVar10 + 0x114,
                                     &DAT_000b1968,0);
                if (iVar6 == 0) goto LAB_00061e8e;
                iVar12 = *(int *)(param_1 + 0x18);
                *(int *)(iVar6 + 8) = (int)uVar16;
                *(uint *)(iVar6 + 0x40) = local_1478;
                *(undefined4 *)(iVar6 + 0x44) = uStack_1474;
                *(int *)(iVar6 + 0x20) = iVar12 + -1;
                *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar16 >> 0x20);
                goto LAB_00061a0e;
              }
              if (local_828 == 0x3a746c61) {
                if ((char)local_824 == ' ') {
                  pcVar9 = (char *)&local_824;
                  do {
                    pcVar9 = pcVar9 + 1;
                  } while (*pcVar9 == ' ');
                }
                else {
                  pcVar9 = (char *)&local_824;
                }
                bVar3 = true;
                av_log(param_1,0x30,"IDX stream[%d] name=%s\n",local_148c,pcVar9);
                av_strlcpy(&local_1028,pcVar9,0x800);
              }
              else {
                if ((local_828 != 0x616c6564) || ((short)local_824 != 0x3a79)) {
                  if ((local_828 == 0x676e616c) && (local_824 == 0x3a786469)) {
                    iVar6 = __isoc99_sscanf(&local_820,"%d",local_1490);
                    if (iVar6 != 1) {
                      av_log(param_1,0x10,"Invalid langidx specified\n");
                    }
                    goto LAB_00061a0e;
                  }
                  if ((bVar3) || ((local_828 & 0xff) == 0 || (local_828 & 0xff) == 0x23))
                  goto LAB_00061a0e;
                  av_bprintf(auStack_1428,"%s\n",&local_828);
                  iVar6 = avio_feof(*(undefined4 *)(param_1 + 0x10));
                  if (iVar6 != 0) goto LAB_00061a96;
                  goto LAB_00061a1a;
                }
                uVar13 = local_824 >> 0x10 & 0xff;
                if (uVar13 == 0x20) {
                  pbVar7 = (byte *)((int)&local_824 + 2);
                }
                local_1484 = 0;
                local_1480 = 0;
                local_147c = 0;
                local_1478 = 0;
                if (uVar13 != 0x20) {
                  pbVar7 = (byte *)((int)&local_824 + 2);
                }
                else {
                  do {
                    pbVar7 = pbVar7 + 1;
                    uVar13 = (uint)*pbVar7;
                  } while (uVar13 == 0x20);
                }
                if ((uVar13 - 0x2b & 0xfd) == 0) {
                  pbVar7 = pbVar7 + 1;
                  if (uVar13 == 0x2d) {
                    uVar13 = 0xffffffff;
                    uVar11 = uVar13;
                  }
                  else {
                    uVar13 = 0;
                    uVar11 = 1;
                  }
                }
                else {
                  uVar13 = 0;
                  uVar11 = 1;
                }
                __isoc99_sscanf(pbVar7,"%d:%d:%d:%d",&local_1484,&local_1480,&local_147c,&local_1478
                               );
                lVar2 = (longlong)local_1484 * 0xe10 +
                        ((longlong)(int)((ulonglong)((longlong)(int)local_1480 * 0x3c) >> 0x20) <<
                         0x20 | (longlong)(int)local_1480 * 0x3c & 0xffffffffU);
                uVar14 = (uint)lVar2;
                uVar15 = uVar14 + local_147c;
                iVar6 = (int)((ulonglong)lVar2 >> 0x20) +
                        ((int)local_147c >> 0x1f) + (uint)CARRY4(uVar14,local_147c);
                uVar14 = uVar15 * 1000 + local_1478;
                lVar2 = (ulonglong)uVar14 * (ulonglong)uVar11;
                iStack_14ac = uVar11 * ((((iVar6 * 0x20 | uVar15 >> 0x1b) * 4 + iVar6 * -3 +
                                          (uint)(uVar15 * 0x20 < uVar15) * -4 +
                                          (uint)CARRY4(uVar15 * 0x1f,uVar15 * 0x1f) * 2 +
                                          (uint)CARRY4(uVar15 * 0x3e,uVar15 * 0x3e) +
                                         (uint)CARRY4(uVar15 * 0x7c,uVar15)) * 8 |
                                        uVar15 * 0x7d >> 0x1d) +
                                       ((int)local_1478 >> 0x1f) +
                                       (uint)CARRY4(uVar15 * 1000,local_1478)) + uVar14 * uVar13 +
                              (int)((ulonglong)lVar2 >> 0x20);
                local_14b0 = (uint)lVar2;
              }
              goto LAB_00061a0e;
            }
LAB_00061a96:
            if (*(int *)(param_1 + 0x18) != 0) {
              *(uint *)(**(int **)(param_1 + 0x1c) + 0x48) =
                   *(uint *)(**(int **)(param_1 + 0x1c) + 0x48) | 1;
              uVar13 = 0;
              iVar10 = iVar10 + 0x114;
              do {
                *(undefined4 *)(iVar10 + 0x10) = 1;
                FUN_00097aa8(iVar10);
                uVar13 = uVar13 + 1;
                iVar10 = iVar10 + 0x14;
              } while (uVar13 < *(uint *)(param_1 + 0x18));
            }
            if (local_1424 < local_1420) {
              uVar13 = 0;
              av_bprint_finalize(auStack_1428,&local_828);
              if (*(int *)(param_1 + 0x18) != 0) {
                do {
                  iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + uVar13 * 4);
                  uVar13 = uVar13 + 1;
                  iVar5 = *(int *)(iVar10 + 8);
                  uVar8 = av_strdup(local_828);
                  uVar11 = *(uint *)(param_1 + 0x18);
                  iVar10 = *(int *)(iVar10 + 8);
                  *(undefined4 *)(iVar5 + 0x60) = uVar8;
                  *(uint *)(iVar10 + 100) = local_1424;
                } while (uVar13 < uVar11);
              }
              av_free(local_828);
            }
            else {
              av_bprint_finalize(auStack_1428,0);
              local_14a8 = -0xc;
            }
          }
        }
      }
    }
  }
LAB_00061b0e:
  av_free(__s);
  return local_14a8;
}
