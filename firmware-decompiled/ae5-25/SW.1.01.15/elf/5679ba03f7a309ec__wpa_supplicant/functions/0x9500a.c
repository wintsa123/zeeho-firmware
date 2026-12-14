// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_0008cb38、FUN_0009c044、FUN_000a87fc、FUN_0008e052，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x flags="，并访问全局量 DAT_0013293c，根据条件分支处理。
// 名称：FUN_0009500a
// 地址：0x9500a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0009500a(int param_1,int param_2,char *param_3,size_t param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint param5;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  code *pcVar12;
  undefined *puVar13;
  int iVar14;
  ushort *puVar15;
  byte *pbVar16;
  size_t param1;
  ulong local_90 [2];
  ulong local_88;
  char *local_84;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  undefined4 uStack_74;
  ulong local_5c;
  ulong local_58;
  ulong local_54;
  ulong local_50;
  int local_4c;
  char local_3c;
  char local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;

  uVar6 = (uint)*(byte *)(param_2 + 0xd);
  uVar7 = (uint)*(byte *)(param_2 + 0xc);
  uVar8 = (uint)*(byte *)(param_2 + 0xb);
  uVar1 = snprintf(param_3,param_4,"%02x:%02x:%02x:%02x:%02x:%02x\nflags=",
                   (uint)*(byte *)(param_2 + 8),(uint)*(byte *)(param_2 + 9),
                   (uint)*(byte *)(param_2 + 10),uVar8,uVar7,uVar6);
  if (((int)uVar1 < 0) || (param_4 <= uVar1)) {
    return 0;
  }
  iVar2 = FUN_0008cb38(*(undefined4 *)(param_2 + 0x20),param_3 + uVar1,param_4 - uVar1);
  if (iVar2 < 0) {
    return uVar1;
  }
  param5 = (uint)*(ushort *)(param_2 + 0x26);
  uVar1 = uVar1 + iVar2;
  pcVar9 = (char *)(uint)*(ushort *)(param_2 + 0x24);
  uVar3 = snprintf(param_3 + uVar1,param_4 - uVar1,
                   "\naid=%d\ncapability=0x%x\nlisten_interval=%d\nsupported_rates=",
                   (uint)*(ushort *)(param_2 + 0x1c),(uint)pcVar9,param5);
  if ((int)uVar3 < 0) {
    return uVar1;
  }
  if (param_4 - uVar1 <= uVar3) {
    return uVar1;
  }
  uVar1 = uVar1 + uVar3;
  iVar2 = 0;
  pbVar16 = (byte *)(param_2 + 0x28);
  while( true ) {
    uVar3 = param_4 - uVar1;
    if (*(int *)(param_2 + 0x48) <= iVar2) break;
    iVar2 = iVar2 + 1;
    pcVar9 = " ";
    if (*(int *)(param_2 + 0x48) <= iVar2) {
      pcVar9 = "";
    }
    uVar4 = snprintf(param_3 + uVar1,uVar3,"%02x%s",(uint)*pbVar16,pcVar9);
    if ((int)uVar4 < 0) {
      return uVar1;
    }
    if (uVar3 <= uVar4) {
      return uVar1;
    }
    uVar1 = uVar1 + uVar4;
    pbVar16 = pbVar16 + 1;
  }
  if (*(uint *)(param_2 + 0x54) < 5) {
    pcVar10 = *(char **)(&DAT_0013293c + *(uint *)(param_2 + 0x54) * 4);
  }
  else {
    pcVar10 = "?";
  }
  uVar4 = snprintf(param_3 + uVar1,uVar3,"\ntimeout_next=%s\n",pcVar10);
  if ((int)uVar4 < 0) {
    return uVar1;
  }
  if (uVar3 <= uVar4) {
    return uVar1;
  }
  iVar14 = uVar4 + uVar1;
  iVar2 = FUN_0009c044(param_1,param_2,param_3 + iVar14,param_4 - iVar14);
  if (-1 < iVar2) {
    iVar14 = iVar14 + iVar2;
  }
  iVar2 = FUN_000a87fc(*(undefined4 *)(param_2 + 0x9c),param_3 + iVar14,param_4 - iVar14);
  if (-1 < iVar2) {
    iVar14 = iVar14 + iVar2;
  }
  iVar2 = FUN_0008e052(param_1,param_2,param_3 + iVar14,param_4 - iVar14);
  if (-1 < iVar2) {
    iVar14 = iVar14 + iVar2;
  }
  iVar2 = FUN_000a0220(param_1,param_2 + 8,param_3 + iVar14,param_4 - iVar14);
  if (-1 < iVar2) {
    iVar14 = iVar14 + iVar2;
  }
  iVar2 = FUN_00061ab0(param_1,param_2,param_3 + iVar14,param_4 - iVar14);
  if (-1 < iVar2) {
    iVar14 = iVar14 + iVar2;
  }
  if (((*(int *)(param_1 + 0x51c) != 0) &&
      (pcVar12 = *(code **)(*(int *)(param_1 + 0x51c) + 0xa8), pcVar12 != (code *)0x0)) &&
     (iVar2 = (*pcVar12)(*(undefined4 *)(param_1 + 0x520),&local_88,param_2 + 8), -1 < iVar2)) {
    pcVar10 = param_3 + iVar14;
    param1 = param_4 - iVar14;
    uVar1 = snprintf(pcVar10,param1,
                     "rx_packets=%lu\ntx_packets=%lu\nrx_bytes=%llu\ntx_bytes=%llu\ninactive_msec=%lu\nsignal=%d\n"
                     ,local_88,(ulong)local_84,CONCAT44(uStack_7c,local_80),
                     CONCAT44(uStack_74,local_78),local_54,(int)local_30);
    pcVar9 = local_84;
    uVar8 = local_80;
    uVar7 = uStack_7c;
    uVar6 = local_78;
    if ((-1 < (int)uVar1) && (uVar1 < param1)) {
      uVar3 = snprintf(pcVar10 + uVar1,param1 - uVar1,"rx_rate_info=%lu",local_58);
      pcVar9 = local_84;
      uVar8 = local_80;
      uVar7 = uStack_7c;
      uVar6 = local_78;
      if (((int)uVar3 < 0) || (param1 - uVar1 <= uVar3)) goto LAB_0009513a;
      uVar1 = uVar1 + uVar3;
      if (local_4c << 0x1e < 0) {
        uVar3 = snprintf(pcVar10 + uVar1,param1 - uVar1," mcs %u",(uint)local_2d);
        pcVar9 = local_84;
        uVar8 = local_80;
        uVar7 = uStack_7c;
        uVar6 = local_78;
        if ((-1 < (int)uVar3) && (uVar3 < param1 - uVar1)) {
          uVar1 = uVar1 + uVar3;
        }
      }
      if (local_4c << 0x1c < 0) {
        uVar3 = snprintf(pcVar10 + uVar1,param1 - uVar1," vhtmcs %u",(uint)local_2f);
        if ((-1 < (int)uVar3) && (uVar3 < param1 - uVar1)) {
          uVar1 = uVar1 + uVar3;
        }
      }
      if (local_4c << 0x1a < 0) {
        uVar3 = snprintf(pcVar10 + uVar1,param1 - uVar1," vhtnss %u",(uint)local_2b);
        if ((-1 < (int)uVar3) && (uVar3 < param1 - uVar1)) {
          uVar1 = uVar1 + uVar3;
        }
      }
      if (local_4c << 0x18 < 0) {
        uVar3 = snprintf(pcVar10 + uVar1,param1 - uVar1," shortGI");
        if ((-1 < (int)uVar3) && (uVar3 < param1 - uVar1)) {
          uVar1 = uVar1 + uVar3;
        }
      }
      uVar3 = snprintf(pcVar10 + uVar1,param1 - uVar1,"\n");
      if ((-1 < (int)uVar3) && (uVar3 < param1 - uVar1)) {
        uVar1 = uVar1 + uVar3;
      }
      uVar3 = snprintf(pcVar10 + uVar1,param1 - uVar1,"tx_rate_info=%lu",local_5c);
      if (((int)uVar3 < 0) || (param1 - uVar1 <= uVar3)) goto LAB_0009513a;
      iVar2 = uVar1 + uVar3;
      if (local_4c << 0x1f < 0) {
        uVar1 = snprintf(pcVar10 + iVar2,param1 - iVar2," mcs %u",(uint)local_2c);
        if ((-1 < (int)uVar1) && (uVar1 < param1 - iVar2)) {
          iVar2 = iVar2 + uVar1;
        }
      }
      if (local_4c << 0x1d < 0) {
        uVar1 = snprintf(pcVar10 + iVar2,param1 - iVar2," vhtmcs %u",(uint)local_2e);
        if ((-1 < (int)uVar1) && (uVar1 < param1 - iVar2)) {
          iVar2 = iVar2 + uVar1;
        }
      }
      if (local_4c << 0x1b < 0) {
        uVar1 = snprintf(pcVar10 + iVar2,param1 - iVar2," vhtnss %u",(uint)local_2a);
        if ((-1 < (int)uVar1) && (uVar1 < param1 - iVar2)) {
          iVar2 = iVar2 + uVar1;
        }
      }
      if (local_4c << 0x19 < 0) {
        uVar1 = snprintf(pcVar10 + iVar2,param1 - iVar2," shortGI");
        if ((-1 < (int)uVar1) && (uVar1 < param1 - iVar2)) {
          iVar2 = iVar2 + uVar1;
        }
      }
      uVar1 = snprintf(pcVar10 + iVar2,param1 - iVar2,"\n");
      if ((-1 < (int)uVar1) && (uVar1 < param1 - iVar2)) {
        iVar2 = iVar2 + uVar1;
      }
      if ((*(int *)(param_2 + 0x20) << 0xd < 0) && (iVar5 = *(int *)(param_2 + 0xc0), iVar5 != 0)) {
        pcVar9 = (char *)(uint)*(ushort *)(iVar5 + 8);
        uVar1 = snprintf(pcVar10 + iVar2,param1 - iVar2,"rx_vht_mcs_map=%04x\ntx_vht_mcs_map=%04x\n"
                         ,(uint)*(ushort *)(iVar5 + 4),(uint)pcVar9);
        if ((-1 < (int)uVar1) && (uVar1 < param1 - iVar2)) {
          iVar2 = iVar2 + uVar1;
        }
      }
      if ((*(int *)(param_2 + 0x20) << 0x14 < 0) && (*(int *)(param_2 + 0xbc) != 0)) {
        iVar2 = FUN_00094f80(pcVar10,param1,iVar2,*(int *)(param_2 + 0xbc) + 3);
      }
      if (local_4c << 0x17 < 0) {
        uVar1 = snprintf(pcVar10 + iVar2,param1 - iVar2,"last_ack_signal=%d\n",(int)local_3c);
        if ((-1 < (int)uVar1) && (uVar1 < param1 - iVar2)) {
          iVar2 = iVar2 + uVar1;
        }
      }
      if (*(int *)(param_2 + 0x11c) == 0) {
        if (local_4c << 0x16 < 0) {
          local_90[0] = local_50;
          goto LAB_00095616;
        }
LAB_00095630:
        uVar1 = 0;
      }
      else {
        FUN_00094fd8(param_2 + 0x11c,local_90);
LAB_00095616:
        uVar1 = snprintf(pcVar10 + iVar2,param1 - iVar2,"connected_time=%lu\n",local_90[0]);
        if (((int)uVar1 < 0) || (param1 - iVar2 <= uVar1)) goto LAB_00095630;
      }
      uVar1 = iVar2 + uVar1;
      goto LAB_0009513a;
    }
  }
  uVar1 = 0;
LAB_0009513a:
  piVar11 = *(int **)(param_2 + 0x124);
  uVar1 = uVar1 + iVar14;
  if ((piVar11 != (int *)0x0) && (*piVar11 == 3)) {
    uVar3 = snprintf(param_3 + uVar1,param_4 - uVar1,"sae_group=%d\n",piVar11[0x10]);
    if ((-1 < (int)uVar3) && (uVar3 < param_4 - uVar1)) {
      uVar1 = uVar1 + uVar3;
    }
  }
  if ((*(int *)(param_2 + 0x124) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_2 + 0x124) + 0x4c), iVar2 != 0)) {
    iVar14 = *(int *)(iVar2 + 0x9c);
    uVar8 = snprintf(param_3 + uVar1,param_4 - uVar1,"sae_rejected_groups=",iVar2,pcVar9,param5,
                     uVar8,uVar7,uVar6);
    if ((-1 < (int)uVar8) && (uVar8 < param_4 - uVar1)) {
      uVar1 = uVar1 + uVar8;
    }
    if (iVar14 != 0) {
      uVar8 = *(uint *)(iVar14 + 4);
      puVar15 = *(ushort **)(iVar14 + 8);
      uVar7 = 0;
      while( true ) {
        if ((puVar15 == (ushort *)0x0) || (uVar8 >> 1 == uVar7)) break;
        pcVar9 = (char *)(uint)*puVar15;
        puVar13 = &DAT_00157976;
        if (uVar7 != 0) {
          puVar13 = &DAT_000f0ce6;
        }
        uVar6 = snprintf(param_3 + uVar1,param_4 - uVar1,"%s%d",puVar13,pcVar9);
        if ((-1 < (int)uVar6) && (uVar6 < param_4 - uVar1)) {
          uVar1 = uVar1 + uVar6;
        }
        puVar15 = puVar15 + 1;
        uVar7 = uVar7 + 1;
      }
    }
    uVar8 = snprintf(param_3 + uVar1,param_4 - uVar1,"\n");
    if ((-1 < (int)uVar8) && (uVar8 < param_4 - uVar1)) {
      uVar1 = uVar1 + uVar8;
    }
  }
  if (0 < *(int *)(param_2 + 0xa4)) {
    uVar8 = snprintf(param_3 + uVar1,param_4 - uVar1,"vlan_id=%d\n",*(int *)(param_2 + 0xa4));
    if ((-1 < (int)uVar8) && (uVar8 < param_4 - uVar1)) {
      uVar1 = uVar1 + uVar8;
    }
  }
  if ((*(byte **)(param_2 + 0x138) != (byte *)0x0) &&
     ((uint)**(byte **)(param_2 + 0x138) * 2 + 0x11 < param_4 - uVar1)) {
    iVar2 = snprintf(param_3 + uVar1,param_4 - uVar1,"supp_op_classes=");
    iVar2 = uVar1 + iVar2;
    iVar14 = FUN_0001faa0(param_3 + iVar2,param_4 - iVar2,*(undefined1 **)(param_2 + 0x138) + 1,
                          **(undefined1 **)(param_2 + 0x138));
    iVar2 = iVar2 + iVar14;
    iVar14 = snprintf(param_3 + iVar2,param_4 - iVar2,"\n");
    uVar1 = iVar2 + iVar14;
  }
  if ((int)((uint)*(byte *)(param_2 + 0x4f) << 0x1f) < 0) {
    pcVar9 = (char *)(int)*(char *)(param_2 + 0x142);
    uVar8 = snprintf(param_3 + uVar1,param_4 - uVar1,"min_txpower=%d\nmax_txpower=%d\n",
                     (int)*(char *)(param_2 + 0x141),(int)pcVar9);
    if ((-1 < (int)uVar8) && (uVar8 < param_4 - uVar1)) {
      uVar1 = uVar1 + uVar8;
    }
  }
  if ((*(int *)(param_2 + 0x20) << 0xd < 0) && (*(uint **)(param_2 + 0xc0) != (uint *)0x0)) {
    uVar8 = snprintf(param_3 + uVar1,param_4 - uVar1,"vht_caps_info=0x%08x\n",
                     **(uint **)(param_2 + 0xc0));
    if ((-1 < (int)uVar8) && (uVar8 < param_4 - uVar1)) {
      uVar1 = uVar1 + uVar8;
    }
  }
  if ((*(int *)(param_2 + 0x20) << 0x14 < 0) && (*(ushort **)(param_2 + 0xbc) != (ushort *)0x0)) {
    uVar8 = snprintf(param_3 + uVar1,param_4 - uVar1,"ht_caps_info=0x%04x\n",
                     (uint)**(ushort **)(param_2 + 0xbc));
    if ((-1 < (int)uVar8) && (uVar8 < param_4 - uVar1)) {
      uVar1 = uVar1 + uVar8;
    }
  }
  if (*(byte **)(param_2 + 0x144) != (byte *)0x0) {
    uVar8 = (uint)**(byte **)(param_2 + 0x144) * 2 + 0xb;
    if (uVar8 < param_4 - uVar1) {
      iVar2 = snprintf(param_3 + uVar1,param_4 - uVar1,"ext_capab=",uVar8,pcVar9);
      iVar2 = uVar1 + iVar2;
      iVar14 = FUN_0001faa0(param_3 + iVar2,param_4 - iVar2,*(undefined1 **)(param_2 + 0x144) + 1,
                            **(undefined1 **)(param_2 + 0x144));
      iVar2 = iVar2 + iVar14;
      iVar14 = snprintf(param_3 + iVar2,param_4 - iVar2,"\n");
      uVar1 = iVar2 + iVar14;
    }
  }
  if ((*(int *)(param_2 + 0x20) << 0x11 < 0) && (*(char **)(param_2 + 0x148) != (char *)0x0)) {
    uVar8 = snprintf(param_3 + uVar1,param_4 - uVar1,"wds_sta_ifname=%s\n",
                     *(char **)(param_2 + 0x148));
    if ((-1 < (int)uVar8) && (uVar8 < param_4 - uVar1)) {
      uVar1 = uVar1 + uVar8;
    }
  }
  pcVar9 = (char *)FUN_0008ba34(param_1,param_2);
  if (pcVar9 != (char *)0x0) {
    uVar8 = snprintf(param_3 + uVar1,param_4 - uVar1,"keyid=%s\n",pcVar9);
    if ((-1 < (int)uVar8) && (uVar8 < param_4 - uVar1)) {
      uVar1 = uVar1 + uVar8;
    }
  }
  return uVar1;
}
