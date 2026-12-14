// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_0008b624、handle_assoc_cb、payload、FUN_00020d64，使用字符串 "mgmt::assoc_resp cb"，并访问全局量 LAB_000984ec，按多分支选择处理路径。
// 名称：FUN_000869de
// 地址：0x869de
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000869de(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  byte *__s1;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  short sVar15;
  short sVar16;
  undefined1 uVar17;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;

  piVar2 = (int *)**(int **)(*(int *)(param_1 + 0xa74) + 0x28);
  switch(param_4) {
  case 1:
    FUN_000204c8(2,"mgmt::assoc_resp cb",param_4);
    iVar14 = 0;
    goto LAB_000984ec;
  default:
    pcVar5 = "unknown mgmt cb frame subtype %d";
    uVar3 = 3;
    goto LAB_0009be26;
  case 3:
    FUN_000204c8(2,"mgmt::reassoc_resp cb",param_4);
    iVar14 = 1;
LAB_000984ec:
    iVar4 = param_2 + 4;
    iVar12 = FUN_0008b624(piVar2,iVar4);
    if (iVar12 == 0) {
      FUN_000204c8(3,"handle_assoc_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found",
                   *(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5),
                   *(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7),
                   *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9));
      return;
    }
    if (param_3 < 0x1e) {
      FUN_000204c8(3,"handle_assoc_cb(reassoc=%d) - too short payload (len=%lu)",iVar14,param_3);
    }
    else {
      sVar13 = *(short *)(param_2 + 0x1a);
      if (param_5 != 0) {
        if (sVar13 != 0) {
          return;
        }
        FUN_00020d64(piVar2,iVar12 + 8,1,2,"associated (aid %d)",*(undefined2 *)(iVar12 + 0x1c));
        uVar8 = *(uint *)(iVar12 + 0x20);
        iVar10 = piVar2[2];
        *(uint *)(iVar12 + 0x20) = uVar8 & 0xfff7ffff | 2;
        if ((((*(int *)(iVar10 + 100) == 0) && (*(int *)(iVar10 + 0x178) == 0)) &&
            (*(int *)(iVar10 + 0x4c0) == 0)) ||
           ((*(ushort *)(iVar12 + 0x50) - 4 < 3 || (*(ushort *)(iVar12 + 0x50) == 2)))) {
          FUN_0008bbec(piVar2,iVar12,1);
        }
        if (iVar14 == 0) {
          FUN_0008d098(piVar2,iVar12);
        }
        else {
          FUN_0008d0f0();
        }
        *(undefined4 *)(iVar12 + 0xdc) = 0;
        if (((*(int *)(iVar12 + 0x5c) == 0) || (*(int *)(iVar12 + 0xa4) != 0)) &&
           (iVar14 = FUN_0008b870(piVar2,iVar12), iVar14 < 0)) {
          return;
        }
        FUN_0009155a(piVar2,iVar12);
        if (((*(uint *)(iVar12 + 0x20) & 0x4000) == 0) && (*(char *)(iVar12 + 0x4e) < '\0')) {
          FUN_000204c8(2,
                       "Enable 4-address WDS mode for STA %02x:%02x:%02x:%02x:%02x:%02x based on pending request"
                       ,*(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                       *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                       *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd));
          *(byte *)(iVar12 + 0x4e) = *(byte *)(iVar12 + 0x4e) & 0x7f;
          *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) | 0x4000;
        }
        if ((*(uint *)(iVar12 + 0x20) & 0x804000) != 0) {
          FUN_000204c8(2,
                       "Reenable 4-address WDS mode for STA %02x:%02x:%02x:%02x:%02x:%02x (aid %u)",
                       *(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                       *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                       *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd),
                       *(undefined2 *)(iVar12 + 0x1c));
          FUN_00091146(piVar2,&local_34,iVar12 + 8,*(undefined2 *)(iVar12 + 0x1c),1);
        }
        if (*(short *)(iVar12 + 0x50) == 2) {
          uVar3 = 6;
        }
        else {
          uVar3 = 1;
        }
        FUN_000a9e44(*(undefined4 *)(iVar12 + 0x9c),uVar3);
        (*(code *)piVar2[0x149])(piVar2,iVar12,(uVar8 & 2) != 0);
        FUN_0008e01c(*(undefined4 *)(iVar12 + 0x5c),1);
        if (*(int *)(iVar12 + 0x60) == 0) {
          return;
        }
        FUN_00024f92(&local_34);
        iVar14 = local_34 - *(int *)(*(int *)(iVar12 + 0x60) + 4);
        pcVar5 = (char *)(local_30 - *(int *)(*(int *)(iVar12 + 0x60) + 8));
        if ((int)pcVar5 < 0) {
          iVar14 = iVar14 + -1;
          pcVar5 = "s.tmp" + (int)(pcVar5 + 1);
        }
        if ((iVar14 == 0) && ((int)pcVar5 < 200000)) {
          FUN_000204c8(2,
                       "Process pending EAPOL frame that was received from %02x:%02x:%02x:%02x:%02x:%02x just before association notification"
                       ,*(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),
                       *(undefined1 *)(iVar12 + 10),*(undefined1 *)(iVar12 + 0xb),
                       *(undefined1 *)(iVar12 + 0xc),*(undefined1 *)(iVar12 + 0xd));
          FUN_0008d5ae(piVar2,iVar4,*(undefined4 *)(**(int **)(iVar12 + 0x60) + 8),
                       *(undefined4 *)(**(int **)(iVar12 + 0x60) + 4));
        }
        FUN_00020f40(**(undefined4 **)(iVar12 + 0x60));
        free(*(void **)(iVar12 + 0x60));
        *(undefined4 *)(iVar12 + 0x60) = 0;
        return;
      }
      FUN_00020d64(piVar2,iVar4,1,1,"did not acknowledge association response");
      *(uint *)(iVar12 + 0x20) = *(uint *)(iVar12 + 0x20) & 0xffff7fff;
      if (sVar13 != 0) {
        return;
      }
    }
    FUN_00098114(piVar2,iVar12 + 8);
    return;
  case 5:
    pcVar5 = "mgmt::proberesp cb ok=%d";
    uVar3 = 0;
    param_4 = param_5;
LAB_0009be26:
    FUN_000204c8(uVar3,pcVar5,param_4);
    return;
  case 10:
    FUN_000204c8(2,"mgmt::disassoc cb",param_4);
    if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
      return;
    }
    iVar14 = FUN_0008b624(piVar2,param_2 + 4);
    if (iVar14 != 0) {
      local_30 = (uint)*(byte *)(iVar14 + 0xc);
      local_34 = (uint)*(byte *)(iVar14 + 0xb);
      local_2c = (uint)*(byte *)(iVar14 + 0xd);
      if (param_5 == 0) {
        pcVar5 = "STA %02x:%02x:%02x:%02x:%02x:%02x did not acknowledge disassoc";
      }
      else {
        pcVar5 = "STA %02x:%02x:%02x:%02x:%02x:%02x acknowledged disassoc";
      }
      FUN_000204c8(2,pcVar5,*(undefined1 *)(iVar14 + 8),*(undefined1 *)(iVar14 + 9),
                   *(undefined1 *)(iVar14 + 10));
      iVar12 = *(uint *)(iVar14 + 0x20) << 2;
      if (iVar12 < 0) {
        *(uint *)(iVar14 + 0x20) = *(uint *)(iVar14 + 0x20) & 0xdfffffff;
        FUN_000257a0(0x8b571,piVar2,iVar14);
        local_28 = (uint)*(byte *)(iVar14 + 9);
        FUN_000204c8(2,"%s: Disassociation callback for STA %02x:%02x:%02x:%02x:%02x:%02x",piVar2[2]
                     ,*(undefined1 *)(iVar14 + 8));
        FUN_0008b4de(piVar2,iVar14);
        FUN_0008d148(piVar2,iVar14,*(undefined2 *)(iVar14 + 0x5a));
        return;
      }
      FUN_000204c8(2,"Ignore disassoc cb for test frame",iVar12,extraout_r3_00);
      return;
    }
    local_2c = (uint)*(byte *)(param_2 + 9);
    pcVar5 = "handle_disassoc_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
    local_30 = (uint)*(byte *)(param_2 + 8);
    local_34 = (uint)*(byte *)(param_2 + 7);
    uVar17 = *(undefined1 *)(param_2 + 6);
    uVar9 = *(undefined1 *)(param_2 + 5);
    uVar7 = *(undefined1 *)(param_2 + 4);
    break;
  case 0xb:
    FUN_000204c8(2,"mgmt::auth cb",param_4);
    iVar14 = FUN_0008b624(piVar2,param_2 + 4);
    if (iVar14 != 0) {
      if (param_3 < 0x1e) {
        sVar15 = 0;
        FUN_000204c8(3,"handle_auth_cb - too short payload (len=%lu)",param_3);
        sVar13 = 1;
        sVar16 = 0;
      }
      else {
        sVar16 = *(short *)(param_2 + 0x18);
        sVar15 = *(short *)(param_2 + 0x1a);
        sVar13 = *(short *)(param_2 + 0x1c);
        if (param_5 == 0) {
          FUN_00020d64(piVar2,param_2 + 4,1,3,"did not acknowledge authentication response");
        }
        else if (sVar13 == 0) {
          if (sVar16 == 0) {
            if (sVar15 == 2) {
LAB_0009bdc2:
              FUN_00020d64(piVar2,iVar14 + 8,1,2,"authenticated");
              *(uint *)(iVar14 + 0x20) = *(uint *)(iVar14 + 0x20) | 1;
              if ((int)((uint)*(byte *)(iVar14 + 0x4e) << 0x19) < 0) {
                FUN_0009155a(piVar2,iVar14);
                return;
              }
              return;
            }
            sVar13 = 0;
          }
          else if ((sVar16 == 1) && (sVar15 == 4)) goto LAB_0009bdc2;
        }
      }
      bVar1 = sVar13 == 0;
      if ((sVar16 == 3) && (sVar15 == 1)) {
        iVar12 = FUN_000987b6(piVar2[2],sVar13);
        bVar1 = false;
        if (iVar12 != 0) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        return;
      }
      if ((int)((uint)*(byte *)(iVar14 + 0x4e) << 0x19) < 0) {
        FUN_00098114(piVar2,iVar14 + 8);
        *(byte *)(iVar14 + 0x4e) = *(byte *)(iVar14 + 0x4e) & 0xbf;
        return;
      }
      return;
    }
    local_2c = (uint)*(byte *)(param_2 + 9);
    pcVar5 = "handle_auth_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
    local_30 = (uint)*(byte *)(param_2 + 8);
    local_34 = (uint)*(byte *)(param_2 + 7);
    uVar17 = *(undefined1 *)(param_2 + 6);
    uVar9 = *(undefined1 *)(param_2 + 5);
    uVar7 = *(undefined1 *)(param_2 + 4);
    break;
  case 0xc:
    FUN_000204c8(2,"mgmt::deauth cb",param_4);
    if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
      return;
    }
    iVar14 = FUN_0008b624(piVar2,param_2 + 4);
    if (iVar14 != 0) {
      local_30 = (uint)*(byte *)(iVar14 + 0xc);
      local_34 = (uint)*(byte *)(iVar14 + 0xb);
      local_2c = (uint)*(byte *)(iVar14 + 0xd);
      if (param_5 == 0) {
        pcVar5 = "STA %02x:%02x:%02x:%02x:%02x:%02x did not acknowledge deauth";
      }
      else {
        pcVar5 = "STA %02x:%02x:%02x:%02x:%02x:%02x acknowledged deauth";
      }
      FUN_000204c8(2,pcVar5,*(undefined1 *)(iVar14 + 8),*(undefined1 *)(iVar14 + 9),
                   *(undefined1 *)(iVar14 + 10));
      iVar12 = *(uint *)(iVar14 + 0x20) << 1;
      if (iVar12 < 0) {
        *(uint *)(iVar14 + 0x20) = *(uint *)(iVar14 + 0x20) & 0xbfffffff;
        FUN_000257a0(0x8b5b9,piVar2,iVar14);
        local_28 = (uint)*(byte *)(iVar14 + 9);
        FUN_000204c8(2,"%s: Deauthentication callback for STA %02x:%02x:%02x:%02x:%02x:%02x",
                     piVar2[2],*(undefined1 *)(iVar14 + 8));
        FUN_0008b4de(piVar2,iVar14);
        FUN_0008d048(piVar2,iVar14,*(undefined2 *)(iVar14 + 0x58));
        return;
      }
      FUN_000204c8(2,"Ignore deauth cb for test frame",iVar12,extraout_r3);
      return;
    }
    local_2c = (uint)*(byte *)(param_2 + 9);
    pcVar5 = "handle_deauth_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
    local_30 = (uint)*(byte *)(param_2 + 8);
    local_34 = (uint)*(byte *)(param_2 + 7);
    uVar17 = *(undefined1 *)(param_2 + 6);
    uVar9 = *(undefined1 *)(param_2 + 5);
    uVar7 = *(undefined1 *)(param_2 + 4);
    break;
  case 0xd:
    FUN_000204c8(2,"mgmt::action cb ok=%d",param_5);
    if ((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) {
      return;
    }
    __s1 = (byte *)(param_2 + 4);
    if (param_3 < 0x1e) {
      if ((0x19 < param_3) && (*(char *)(param_2 + 0x18) == '\x04')) goto LAB_0009bf60;
    }
    else if (*(char *)(param_2 + 0x18) == '\x04') {
      if (((*(char *)(param_2 + 0x19) == '\t') &&
          (((uint)*(byte *)(param_2 + 0x1b) << 8 | (uint)*(byte *)(param_2 + 0x1a) << 0x10 |
           (uint)*(byte *)(param_2 + 0x1c)) == 0x506f9a)) && (*(char *)(param_2 + 0x1d) == '\x1a'))
      {
        iVar14 = piVar2[0x230];
        local_28 = (uint)*(byte *)(param_2 + 8);
        local_2c = (uint)*(byte *)(param_2 + 7);
        local_30 = (uint)*(byte *)(param_2 + 6);
        FUN_000204c8(2,"DPP: TX status: dst=%02x:%02x:%02x:%02x:%02x:%02x ok=%d",*__s1,
                     *(undefined1 *)(param_2 + 5));
        local_30 = (uint)*(byte *)(param_2 + 5);
        local_2c = (uint)*(byte *)(param_2 + 6);
        local_28 = (uint)*(byte *)(param_2 + 7);
        FUN_00020a34(piVar2[0x14a],3,"DPP-TX-STATUS dst=%02x:%02x:%02x:%02x:%02x:%02x result=%s",
                     *__s1);
        if (piVar2[0x230] == 0) {
          FUN_000204c8(2,"DPP: Ignore TX status since there is no ongoing authentication exchange");
          return;
        }
        if (*(int *)(iVar14 + 0x388) == 0) {
          if (*(int *)(piVar2[0x230] + 900) == 0) {
            if (piVar2[0x233] != 0) {
              FUN_000a0d7c(piVar2,1);
            }
            if (((*__s1 & *(byte *)(param_2 + 5) & *(byte *)(param_2 + 6) & *(byte *)(param_2 + 7) &
                  *(byte *)(param_2 + 8) & *(byte *)(param_2 + 9)) == 0xff) || (param_5 != 0)) {
              if ((*(int *)(iVar14 + 0x370) != 0) && (uVar8 = *(uint *)(iVar14 + 0x4c), uVar8 == 0))
              {
                FUN_000257a0(&LAB_000a0ab0_1,piVar2,0);
                local_30 = uVar8;
                FUN_000256e6(1,0,&LAB_000a0ab0_1,piVar2);
              }
            }
            else {
              FUN_000204c8(2,"DPP: Unicast DPP Action frame was not ACKed");
              if (*(int *)(iVar14 + 0x36c) != 0) {
                FUN_000a0a1e(piVar2);
                FUN_000a0b68(piVar2);
                return;
              }
              if (*(int *)(iVar14 + 0x370) != 0) {
                iVar14 = piVar2[0x230];
                if (iVar14 == 0) {
                  return;
                }
                if (*(int *)(iVar14 + 0xf4) == 0) {
                  return;
                }
                uVar11 = piVar2[0x243];
                uVar8 = *(int *)(iVar14 + 0x378) + 1;
                *(uint *)(iVar14 + 0x378) = uVar8;
                if (uVar11 == 0) {
                  uVar11 = 5;
                }
                if (uVar11 <= uVar8) {
                  FUN_000204c8(3,"DPP: No confirm received from initiator - stopping exchange");
                  FUN_000a0a1e(piVar2);
                  FUN_0002d0bc(piVar2[0x230]);
                  piVar2[0x230] = 0;
                  return;
                }
                uVar8 = piVar2[0x244];
                if (uVar8 == 0) {
                  uVar8 = 1000;
                }
                FUN_000204c8(2,
                             "DPP: Schedule retransmission of Authentication Response frame in %u ms"
                             ,uVar8);
                FUN_000257a0(0xa0a35,piVar2,0);
                FUN_000256e6(uVar8 / 1000,(uVar8 % 1000) * 1000,0xa0a35,piVar2);
                return;
              }
            }
            if ((((*__s1 & *(byte *)(param_2 + 5) & *(byte *)(param_2 + 6) & *(byte *)(param_2 + 7)
                   & *(byte *)(param_2 + 8) & *(byte *)(param_2 + 9)) != 0xff) &&
                (*(int *)(iVar14 + 0x36c) != 0)) && (param_5 != 0)) {
              *(undefined4 *)(iVar14 + 0x374) = 1;
            }
            if (piVar2[0x233] == 0) {
              iVar14 = *(int *)(piVar2[0x230] + 0x184);
              if (iVar14 == 0) {
                return;
              }
              if (iVar14 == *(int *)(piVar2[0x230] + 0x180)) {
                return;
              }
              FUN_000204c8(2,"DPP: Move from curr_freq %u MHz to neg_freq %u MHz for response");
              FUN_000a0a1e(piVar2);
              if ((*(int *)(piVar2[0x230] + 0x184) != *(int *)(*piVar2 + 0x474)) &&
                 (0 < *(int *)(*piVar2 + 0x474))) {
                FUN_000204c8(3,
                             "DPP: Listen operation on non-operating channel (%d MHz) is not yet supported (operating channel: %d MHz)"
                            );
              }
              if (piVar2[0x233] == 0) {
                return;
              }
            }
            piVar2[0x233] = 0;
          }
          else {
            FUN_000204c8(2,"DPP: Terminate authentication exchange due to an earlier error");
            FUN_000257a0(&LAB_000a0f16_1,piVar2,0);
            FUN_000257a0(0xa1bfd,piVar2,0);
            FUN_000257a0(&LAB_000a0ab0_1,piVar2,0);
            FUN_000257a0(0xa0a35,piVar2,0);
            FUN_000257a0(0xa1bd3,piVar2,0);
            FUN_000a0a1e(piVar2);
            FUN_0002d0bc(piVar2[0x230]);
            piVar2[0x230] = 0;
          }
        }
        else {
          FUN_000204c8(2,"DPP: Complete exchange on configuration result");
          FUN_0002d0bc(piVar2[0x230]);
          piVar2[0x230] = 0;
        }
        return;
      }
LAB_0009bf60:
      if ((*(char *)(param_2 + 0x19) == '\n') || (*(char *)(param_2 + 0x19) == '\f')) {
        iVar14 = piVar2[0x235];
        if ((iVar14 == 0) || (iVar12 = *(int *)(iVar14 + 0x10), iVar12 == 0)) {
          local_28 = param_5;
          local_2c = (uint)*(byte *)(param_2 + 9);
          local_30 = (uint)*(byte *)(param_2 + 8);
          local_34 = (uint)*(byte *)(param_2 + 7);
          FUN_000204c8(2,
                       "GAS: Unexpected TX status: dst=%02x:%02x:%02x:%02x:%02x:%02x ok=%d - no query in progress"
                       ,*__s1,*(undefined1 *)(param_2 + 5),*(undefined1 *)(param_2 + 6));
        }
        else {
          FUN_000a377c(iVar12 + 0x2c,__s1,param_2 + 0x1a,param_3 - 0x1a);
          local_28 = param_5;
          local_2c = (uint)*(byte *)(param_2 + 9);
          local_30 = (uint)*(byte *)(param_2 + 8);
          local_34 = (uint)*(byte *)(param_2 + 7);
          FUN_000204c8(2,
                       "GAS: TX status: dst=%02x:%02x:%02x:%02x:%02x:%02x ok=%d query=%p dialog_token=%u dur=%d ms"
                       ,*__s1,*(undefined1 *)(param_2 + 5),*(undefined1 *)(param_2 + 6));
          iVar4 = memcmp(__s1,(void *)(iVar12 + 0xc),6);
          if (iVar4 != 0) {
            FUN_000204c8(2,"GAS: TX status for unexpected destination");
            return;
          }
          FUN_00024f92(iVar12 + 0x2c);
          FUN_000257a0(0xa38b9,iVar14,iVar12);
          if (param_5 == 0) {
            FUN_000204c8(2,"GAS: No ACK to GAS request");
            puVar6 = &LAB_0003d090;
            uVar3 = 0;
          }
          else {
            uVar3 = 2;
            puVar6 = (undefined1 *)0x0;
          }
          FUN_000256e6(uVar3,puVar6,0xa38b9,iVar14,iVar12);
          if ((*(byte *)(iVar12 + 0x14) & 5) == 1) {
            FUN_000257a0(&LAB_000a39fc_1,iVar14,iVar12);
            FUN_000256e6(0,160000,&LAB_000a39fc_1,iVar14);
            return;
          }
        }
        return;
      }
    }
    iVar14 = FUN_0008b624(piVar2);
    if (iVar14 != 0) {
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
        FUN_00020a34(piVar2[0x14a],3,"BEACON-REQ-TX-STATUS %02x:%02x:%02x:%02x:%02x:%02x %u ack=%d",
                     *(undefined1 *)(param_2 + 4));
      }
      return;
    }
    local_2c = (uint)*(byte *)(param_2 + 9);
    pcVar5 = "handle_action_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
    local_30 = (uint)*(byte *)(param_2 + 8);
    local_34 = (uint)*(byte *)(param_2 + 7);
    uVar17 = *(undefined1 *)(param_2 + 6);
    uVar9 = *(undefined1 *)(param_2 + 5);
    uVar7 = *(undefined1 *)(param_2 + 4);
  }
  FUN_000204c8(2,pcVar5,uVar7,uVar9,uVar17);
  return;
}
