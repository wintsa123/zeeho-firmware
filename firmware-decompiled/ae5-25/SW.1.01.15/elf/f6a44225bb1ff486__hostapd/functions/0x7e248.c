// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00032dd8、FUN_000338a0、free、FUN_000337a0，使用字符串 "MGMT-TX-STATUS stype=%u ok=%d buf=%s"，并访问全局量 LAB_00079bd0，按多分支选择处理路径。
// 名称：FUN_0007e248
// 地址：0x7e248
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0007e248(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  void *__ptr;
  undefined4 uVar4;
  byte *__s1;
  char *pcVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar11;
  short sVar12;
  int iVar13;
  short sVar14;
  short sVar15;
  size_t __size;
  undefined1 uVar16;
  void *local_34;
  uint local_30;
  uint local_2c;
  uint local_28;

  if ((int)((uint)*(byte *)(param_1 + 0x21a) << 0x1f) < 0) {
    __size = param_3 * 2 + 1;
    __ptr = malloc(__size);
    if (__ptr == (void *)0x0) {
      return;
    }
    FUN_00032dd8(__ptr,__size,param_2,param_3);
    local_34 = __ptr;
    FUN_000338a0(param_1[0x14a],3,"MGMT-TX-STATUS stype=%u ok=%d buf=%s",param_4,param_5);
    free(__ptr);
    return;
  }
  switch(param_4) {
  case 1:
    FUN_000337a0(2,"mgmt::assoc_resp cb");
    iVar13 = 0;
    goto LAB_00079bd0;
  default:
    pcVar5 = "unknown mgmt cb frame subtype %d";
    uVar4 = 3;
    goto LAB_0007e3fe;
  case 3:
    FUN_000337a0(2,"mgmt::reassoc_resp cb");
    iVar13 = 1;
LAB_00079bd0:
    iVar2 = param_2 + 4;
    iVar11 = FUN_00027d9a(param_1,iVar2);
    if (iVar11 == 0) {
      FUN_000337a0(3,"handle_assoc_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found",
                   *(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5),
                   *(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7),
                   *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9));
      return;
    }
    if (param_3 < 0x1e) {
      FUN_000337a0(3,"handle_assoc_cb(reassoc=%d) - too short payload (len=%lu)",iVar13,param_3);
    }
    else {
      sVar12 = *(short *)(param_2 + 0x1a);
      if (param_5 != 0) {
        if (sVar12 != 0) {
          return;
        }
        FUN_0003dbb0(param_1,iVar11);
        FUN_00033bd0(param_1,iVar11 + 8,1,2,"associated (aid %d)",*(undefined2 *)(iVar11 + 0x1c));
        uVar7 = *(uint *)(iVar11 + 0x20);
        iVar10 = param_1[2];
        *(uint *)(iVar11 + 0x20) = uVar7 & 0xfff7ffff | 2;
        if ((((*(int *)(iVar10 + 100) == 0) && (*(int *)(iVar10 + 0x178) == 0)) &&
            (*(int *)(iVar10 + 0x398) == 0)) ||
           ((*(ushort *)(iVar11 + 0x50) - 4 < 3 || (*(ushort *)(iVar11 + 0x50) == 2)))) {
          FUN_00028508(param_1,iVar11,1);
        }
        if (iVar13 == 0) {
          FUN_0002d9fc(param_1,iVar11);
        }
        else {
          FUN_0002da54();
        }
        *(undefined4 *)(iVar11 + 0xdc) = 0;
        if (((*(int *)(iVar11 + 0x5c) == 0) || (*(int *)(iVar11 + 0xa4) != 0)) &&
           (iVar13 = FUN_000280cc(param_1,iVar11), iVar13 < 0)) {
          return;
        }
        FUN_00023754(param_1,iVar11);
        if (((*(uint *)(iVar11 + 0x20) & 0x4000) == 0) && (*(char *)(iVar11 + 0x4e) < '\0')) {
          FUN_000337a0(2,
                       "Enable 4-address WDS mode for STA %02x:%02x:%02x:%02x:%02x:%02x based on pending request"
                       ,*(undefined1 *)(iVar11 + 8),*(undefined1 *)(iVar11 + 9),
                       *(undefined1 *)(iVar11 + 10),*(undefined1 *)(iVar11 + 0xb),
                       *(undefined1 *)(iVar11 + 0xc),*(undefined1 *)(iVar11 + 0xd));
          *(byte *)(iVar11 + 0x4e) = *(byte *)(iVar11 + 0x4e) & 0x7f;
          *(uint *)(iVar11 + 0x20) = *(uint *)(iVar11 + 0x20) | 0x4000;
        }
        if ((*(uint *)(iVar11 + 0x20) & 0x804000) != 0) {
          FUN_000337a0(2,
                       "Reenable 4-address WDS mode for STA %02x:%02x:%02x:%02x:%02x:%02x (aid %u)",
                       *(undefined1 *)(iVar11 + 8),*(undefined1 *)(iVar11 + 9),
                       *(undefined1 *)(iVar11 + 10),*(undefined1 *)(iVar11 + 0xb),
                       *(undefined1 *)(iVar11 + 0xc),*(undefined1 *)(iVar11 + 0xd),
                       *(undefined2 *)(iVar11 + 0x1c));
          FUN_00023340(param_1,&local_34,iVar11 + 8,*(undefined2 *)(iVar11 + 0x1c),1);
        }
        if (*(short *)(iVar11 + 0x50) == 2) {
          uVar4 = 6;
        }
        else {
          uVar4 = 1;
        }
        FUN_0002d1f8(*(undefined4 *)(iVar11 + 0x9c),uVar4);
        (*(code *)param_1[0x149])(param_1,iVar11,(uVar7 & 2) != 0);
        FUN_00026118(*(undefined4 *)(iVar11 + 0x5c),1);
        if (*(int *)(iVar11 + 0x60) == 0) {
          return;
        }
        FUN_00033fae(&local_34);
        iVar13 = (int)local_34 - *(int *)(*(int *)(iVar11 + 0x60) + 4);
        iVar10 = local_30 - *(int *)(*(int *)(iVar11 + 0x60) + 8);
        if (iVar10 < 0) {
          iVar13 = iVar13 + -1;
          iVar10 = iVar10 + 1000000;
        }
        if ((iVar13 == 0) && (iVar10 < 200000)) {
          FUN_000337a0(2,
                       "Process pending EAPOL frame that was received from %02x:%02x:%02x:%02x:%02x:%02x just before association notification"
                       ,*(undefined1 *)(iVar11 + 8),*(undefined1 *)(iVar11 + 9),
                       *(undefined1 *)(iVar11 + 10),*(undefined1 *)(iVar11 + 0xb),
                       *(undefined1 *)(iVar11 + 0xc),*(undefined1 *)(iVar11 + 0xd));
          FUN_000256e2(param_1,iVar2,*(undefined4 *)(**(int **)(iVar11 + 0x60) + 8),
                       *(undefined4 *)(**(int **)(iVar11 + 0x60) + 4));
        }
        FUN_00033dac(**(undefined4 **)(iVar11 + 0x60));
        free(*(void **)(iVar11 + 0x60));
        *(undefined4 *)(iVar11 + 0x60) = 0;
        return;
      }
      FUN_00033bd0(param_1,iVar2,1,1,"did not acknowledge association response");
      *(uint *)(iVar11 + 0x20) = *(uint *)(iVar11 + 0x20) & 0xffff7fff;
      if (sVar12 != 0) {
        return;
      }
    }
    FUN_00079844(param_1,iVar11 + 8);
    return;
  case 5:
    pcVar5 = "mgmt::proberesp cb ok=%d";
    uVar4 = 0;
    param_4 = param_5;
LAB_0007e3fe:
    FUN_000337a0(uVar4,pcVar5,param_4);
    return;
  case 10:
    FUN_000337a0(2,"mgmt::disassoc cb");
    if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
      return;
    }
    iVar13 = FUN_00027d9a(param_1,param_2 + 4);
    if (iVar13 != 0) {
      local_30 = (uint)*(byte *)(iVar13 + 0xc);
      local_34 = (void *)(uint)*(byte *)(iVar13 + 0xb);
      local_2c = (uint)*(byte *)(iVar13 + 0xd);
      if (param_5 == 0) {
        pcVar5 = "STA %02x:%02x:%02x:%02x:%02x:%02x did not acknowledge disassoc";
      }
      else {
        pcVar5 = "STA %02x:%02x:%02x:%02x:%02x:%02x acknowledged disassoc";
      }
      FUN_000337a0(2,pcVar5,*(undefined1 *)(iVar13 + 8),*(undefined1 *)(iVar13 + 9),
                   *(undefined1 *)(iVar13 + 10));
      iVar11 = *(uint *)(iVar13 + 0x20) << 2;
      if (iVar11 < 0) {
        *(uint *)(iVar13 + 0x20) = *(uint *)(iVar13 + 0x20) & 0xdfffffff;
        FUN_00032538(0x27ce9,param_1,iVar13);
        local_28 = (uint)*(byte *)(iVar13 + 9);
        FUN_000337a0(2,"%s: Disassociation callback for STA %02x:%02x:%02x:%02x:%02x:%02x",
                     param_1[2],*(undefined1 *)(iVar13 + 8));
        FUN_00027c50(param_1,iVar13);
        FUN_0002daac(param_1,iVar13,*(undefined2 *)(iVar13 + 0x5a));
        return;
      }
      FUN_000337a0(2,"Ignore disassoc cb for test frame",iVar11,extraout_r3_00);
      return;
    }
    local_2c = (uint)*(byte *)(param_2 + 9);
    pcVar5 = "handle_disassoc_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
    local_30 = (uint)*(byte *)(param_2 + 8);
    local_34 = (void *)(uint)*(byte *)(param_2 + 7);
    uVar16 = *(undefined1 *)(param_2 + 6);
    uVar8 = *(undefined1 *)(param_2 + 5);
    uVar6 = *(undefined1 *)(param_2 + 4);
    break;
  case 0xb:
    FUN_000337a0(2,"mgmt::auth cb");
    iVar13 = FUN_00027d9a(param_1,param_2 + 4);
    if (iVar13 != 0) {
      if (param_3 < 0x1e) {
        sVar14 = 0;
        FUN_000337a0(3,"handle_auth_cb - too short payload (len=%lu)",param_3);
        sVar12 = 1;
        sVar15 = 0;
      }
      else {
        sVar15 = *(short *)(param_2 + 0x18);
        sVar14 = *(short *)(param_2 + 0x1a);
        sVar12 = *(short *)(param_2 + 0x1c);
        if (param_5 == 0) {
          FUN_00033bd0(param_1,param_2 + 4,1,3,"did not acknowledge authentication response");
        }
        else if (sVar12 == 0) {
          if (sVar15 == 0) {
            if (sVar14 == 2) {
LAB_0007e39a:
              FUN_00033bd0(param_1,iVar13 + 8,1,2,"authenticated");
              *(uint *)(iVar13 + 0x20) = *(uint *)(iVar13 + 0x20) | 1;
              if ((int)((uint)*(byte *)(iVar13 + 0x4e) << 0x19) < 0) {
                FUN_00023754(param_1,iVar13);
                return;
              }
              return;
            }
            sVar12 = 0;
          }
          else if ((sVar15 == 1) && (sVar14 == 4)) goto LAB_0007e39a;
        }
      }
      bVar1 = sVar12 == 0;
      if ((sVar15 == 3) && (sVar14 == 1)) {
        iVar11 = FUN_0007a07a(param_1[2],sVar12);
        bVar1 = false;
        if (iVar11 != 0) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        return;
      }
      if ((int)((uint)*(byte *)(iVar13 + 0x4e) << 0x19) < 0) {
        FUN_00079844(param_1,iVar13 + 8);
        *(byte *)(iVar13 + 0x4e) = *(byte *)(iVar13 + 0x4e) & 0xbf;
        return;
      }
      return;
    }
    local_2c = (uint)*(byte *)(param_2 + 9);
    pcVar5 = "handle_auth_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
    local_30 = (uint)*(byte *)(param_2 + 8);
    local_34 = (void *)(uint)*(byte *)(param_2 + 7);
    uVar16 = *(undefined1 *)(param_2 + 6);
    uVar8 = *(undefined1 *)(param_2 + 5);
    uVar6 = *(undefined1 *)(param_2 + 4);
    break;
  case 0xc:
    FUN_000337a0(2,"mgmt::deauth cb");
    if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
      return;
    }
    iVar13 = FUN_00027d9a(param_1,param_2 + 4);
    if (iVar13 != 0) {
      local_30 = (uint)*(byte *)(iVar13 + 0xc);
      local_34 = (void *)(uint)*(byte *)(iVar13 + 0xb);
      local_2c = (uint)*(byte *)(iVar13 + 0xd);
      if (param_5 == 0) {
        pcVar5 = "STA %02x:%02x:%02x:%02x:%02x:%02x did not acknowledge deauth";
      }
      else {
        pcVar5 = "STA %02x:%02x:%02x:%02x:%02x:%02x acknowledged deauth";
      }
      FUN_000337a0(2,pcVar5,*(undefined1 *)(iVar13 + 8),*(undefined1 *)(iVar13 + 9),
                   *(undefined1 *)(iVar13 + 10));
      iVar11 = *(uint *)(iVar13 + 0x20) << 1;
      if (iVar11 < 0) {
        *(uint *)(iVar13 + 0x20) = *(uint *)(iVar13 + 0x20) & 0xbfffffff;
        FUN_00032538(0x27d31,param_1,iVar13);
        local_28 = (uint)*(byte *)(iVar13 + 9);
        FUN_000337a0(2,"%s: Deauthentication callback for STA %02x:%02x:%02x:%02x:%02x:%02x",
                     param_1[2],*(undefined1 *)(iVar13 + 8));
        FUN_00027c50(param_1,iVar13);
        FUN_0002d9ac(param_1,iVar13,*(undefined2 *)(iVar13 + 0x58));
        return;
      }
      FUN_000337a0(2,"Ignore deauth cb for test frame",iVar11,extraout_r3);
      return;
    }
    local_2c = (uint)*(byte *)(param_2 + 9);
    pcVar5 = "handle_deauth_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
    local_30 = (uint)*(byte *)(param_2 + 8);
    local_34 = (void *)(uint)*(byte *)(param_2 + 7);
    uVar16 = *(undefined1 *)(param_2 + 6);
    uVar8 = *(undefined1 *)(param_2 + 5);
    uVar6 = *(undefined1 *)(param_2 + 4);
    break;
  case 0xd:
    FUN_000337a0(2,"mgmt::action cb ok=%d",param_5);
    if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
      return;
    }
    __s1 = (byte *)(param_2 + 4);
    if (param_3 < 0x1e) {
      if ((0x19 < param_3) && (*(char *)(param_2 + 0x18) == '\x04')) goto LAB_0007e586;
    }
    else if (*(char *)(param_2 + 0x18) == '\x04') {
      if (((*(char *)(param_2 + 0x19) == '\t') &&
          (((uint)*(byte *)(param_2 + 0x1b) << 8 | (uint)*(byte *)(param_2 + 0x1a) << 0x10 |
           (uint)*(byte *)(param_2 + 0x1c)) == 0x506f9a)) && (*(char *)(param_2 + 0x1d) == '\x1a'))
      {
        iVar13 = param_1[0x244];
        local_28 = (uint)*(byte *)(param_2 + 8);
        local_2c = (uint)*(byte *)(param_2 + 7);
        local_30 = (uint)*(byte *)(param_2 + 6);
        FUN_000337a0(2,"DPP: TX status: dst=%02x:%02x:%02x:%02x:%02x:%02x ok=%d",*__s1,
                     *(undefined1 *)(param_2 + 5));
        local_30 = (uint)*(byte *)(param_2 + 5);
        local_2c = (uint)*(byte *)(param_2 + 6);
        local_28 = (uint)*(byte *)(param_2 + 7);
        FUN_000338a0(param_1[0x14a],3,"DPP-TX-STATUS dst=%02x:%02x:%02x:%02x:%02x:%02x result=%s",
                     *__s1);
        if (param_1[0x244] == 0) {
          FUN_000337a0(2,"DPP: Ignore TX status since there is no ongoing authentication exchange");
          return;
        }
        if (*(int *)(iVar13 + 0x388) == 0) {
          if (*(int *)(param_1[0x244] + 900) == 0) {
            if (param_1[0x247] != 0) {
              FUN_0006a340(param_1,1);
            }
            if (((*__s1 & *(byte *)(param_2 + 5) & *(byte *)(param_2 + 6) & *(byte *)(param_2 + 7) &
                  *(byte *)(param_2 + 8) & *(byte *)(param_2 + 9)) == 0xff) || (param_5 != 0)) {
              if ((*(int *)(iVar13 + 0x370) != 0) && (uVar7 = *(uint *)(iVar13 + 0x4c), uVar7 == 0))
              {
                FUN_00032538(&LAB_00069f30_1,param_1,0);
                local_30 = uVar7;
                FUN_0003247e(1,0,&LAB_00069f30_1,param_1);
              }
            }
            else {
              FUN_000337a0(2,"DPP: Unicast DPP Action frame was not ACKed");
              if (*(int *)(iVar13 + 0x36c) != 0) {
                FUN_00069e9e(param_1);
                FUN_00069fe8(param_1);
                return;
              }
              if (*(int *)(iVar13 + 0x370) != 0) {
                iVar13 = param_1[0x244];
                if (iVar13 == 0) {
                  return;
                }
                if (*(int *)(iVar13 + 0xf4) == 0) {
                  return;
                }
                uVar9 = param_1[599];
                uVar7 = *(int *)(iVar13 + 0x378) + 1;
                *(uint *)(iVar13 + 0x378) = uVar7;
                if (uVar9 == 0) {
                  uVar9 = 5;
                }
                if (uVar9 <= uVar7) {
                  FUN_000337a0(3,"DPP: No confirm received from initiator - stopping exchange");
                  FUN_00069e9e(param_1);
                  FUN_0005cec4(param_1[0x244]);
                  param_1[0x244] = 0;
                  return;
                }
                uVar7 = param_1[600];
                if (uVar7 == 0) {
                  uVar7 = 1000;
                }
                FUN_000337a0(2,
                             "DPP: Schedule retransmission of Authentication Response frame in %u ms"
                             ,uVar7);
                FUN_00032538(0x69eb5,param_1,0);
                FUN_0003247e(uVar7 / 1000,(uVar7 % 1000) * 1000,0x69eb5,param_1);
                return;
              }
            }
            if ((((*__s1 & *(byte *)(param_2 + 5) & *(byte *)(param_2 + 6) & *(byte *)(param_2 + 7)
                   & *(byte *)(param_2 + 8) & *(byte *)(param_2 + 9)) != 0xff) &&
                (*(int *)(iVar13 + 0x36c) != 0)) && (param_5 != 0)) {
              *(undefined4 *)(iVar13 + 0x374) = 1;
            }
            if (param_1[0x247] == 0) {
              iVar13 = *(int *)(param_1[0x244] + 0x184);
              if (iVar13 == 0) {
                return;
              }
              if (iVar13 == *(int *)(param_1[0x244] + 0x180)) {
                return;
              }
              FUN_000337a0(2,"DPP: Move from curr_freq %u MHz to neg_freq %u MHz for response");
              FUN_00069e9e(param_1);
              if ((*(int *)(param_1[0x244] + 0x184) != *(int *)(*param_1 + 0x474)) &&
                 (0 < *(int *)(*param_1 + 0x474))) {
                FUN_000337a0(3,
                             "DPP: Listen operation on non-operating channel (%d MHz) is not yet supported (operating channel: %d MHz)"
                            );
              }
              if (param_1[0x247] == 0) {
                return;
              }
            }
            param_1[0x247] = 0;
          }
          else {
            FUN_000337a0(2,"DPP: Terminate authentication exchange due to an earlier error");
            FUN_00032538(&LAB_0006a31e_1,param_1,0);
            FUN_00032538(0x6b205,param_1,0);
            FUN_00032538(&LAB_00069f30_1,param_1,0);
            FUN_00032538(0x69eb5,param_1,0);
            FUN_00032538(0x6b1db,param_1,0);
            FUN_00069e9e(param_1);
            FUN_0005cec4(param_1[0x244]);
            param_1[0x244] = 0;
          }
        }
        else {
          FUN_000337a0(2,"DPP: Complete exchange on configuration result");
          FUN_0005cec4(param_1[0x244]);
          param_1[0x244] = 0;
        }
        return;
      }
LAB_0007e586:
      if ((*(char *)(param_2 + 0x19) == '\n') || (*(char *)(param_2 + 0x19) == '\f')) {
        iVar13 = param_1[0x249];
        if ((iVar13 == 0) || (iVar11 = *(int *)(iVar13 + 0x10), iVar11 == 0)) {
          local_28 = param_5;
          local_2c = (uint)*(byte *)(param_2 + 9);
          local_30 = (uint)*(byte *)(param_2 + 8);
          local_34 = (void *)(uint)*(byte *)(param_2 + 7);
          FUN_000337a0(2,
                       "GAS: Unexpected TX status: dst=%02x:%02x:%02x:%02x:%02x:%02x ok=%d - no query in progress"
                       ,*__s1,*(undefined1 *)(param_2 + 5),*(undefined1 *)(param_2 + 6));
        }
        else {
          FUN_0006cdd8(iVar11 + 0x2c,__s1,param_2 + 0x1a,param_3 - 0x1a);
          local_28 = param_5;
          local_2c = (uint)*(byte *)(param_2 + 9);
          local_30 = (uint)*(byte *)(param_2 + 8);
          local_34 = (void *)(uint)*(byte *)(param_2 + 7);
          FUN_000337a0(2,
                       "GAS: TX status: dst=%02x:%02x:%02x:%02x:%02x:%02x ok=%d query=%p dialog_token=%u dur=%d ms"
                       ,*__s1,*(undefined1 *)(param_2 + 5),*(undefined1 *)(param_2 + 6));
          iVar2 = memcmp(__s1,(void *)(iVar11 + 0xc),6);
          if (iVar2 != 0) {
            FUN_000337a0(2,"GAS: TX status for unexpected destination");
            return;
          }
          FUN_00033fae(iVar11 + 0x2c);
          FUN_00032538(0x6cf15,iVar13,iVar11);
          if (param_5 == 0) {
            FUN_000337a0(2,"GAS: No ACK to GAS request");
            uVar4 = 250000;
            uVar3 = 0;
          }
          else {
            uVar3 = 2;
            uVar4 = 0;
          }
          FUN_0003247e(uVar3,uVar4,0x6cf15,iVar13,iVar11);
          if ((*(byte *)(iVar11 + 0x14) & 5) == 1) {
            FUN_00032538(&LAB_0006d058_1,iVar13,iVar11);
            FUN_0003247e(0,160000,&LAB_0006d058_1,iVar13);
            return;
          }
        }
        return;
      }
    }
    iVar13 = FUN_00027d9a(param_1);
    if (iVar13 != 0) {
      if (param_3 < 0x22) {
        return;
      }
      if (*(char *)(param_2 + 0x18) != '\x05') {
        return;
      }
      if (*(char *)(param_2 + 0x19) != '\0') {
        return;
      }
      if (*(char *)(param_2 + 0x1d) != '&') {
        return;
      }
      if (*(byte *)(param_2 + 0x1e) < 3) {
        return;
      }
      if (*(char *)(param_2 + 0x21) != '\x05') {
        return;
      }
      if (0x1a < param_3) {
        local_28 = (uint)*(byte *)(param_2 + 5);
        FUN_000338a0(param_1[0x14a],3,"BEACON-REQ-TX-STATUS %02x:%02x:%02x:%02x:%02x:%02x %u ack=%d"
                     ,*(undefined1 *)(param_2 + 4));
      }
      return;
    }
    local_2c = (uint)*(byte *)(param_2 + 9);
    pcVar5 = "handle_action_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
    local_30 = (uint)*(byte *)(param_2 + 8);
    local_34 = (void *)(uint)*(byte *)(param_2 + 7);
    uVar16 = *(undefined1 *)(param_2 + 6);
    uVar8 = *(undefined1 *)(param_2 + 5);
    uVar6 = *(undefined1 *)(param_2 + 4);
  }
  FUN_000337a0(2,pcVar5,uVar6,uVar8,uVar16);
  return;
}
