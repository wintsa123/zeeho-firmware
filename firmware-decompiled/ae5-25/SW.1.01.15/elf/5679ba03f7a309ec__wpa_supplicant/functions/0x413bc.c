// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0003feae、FUN_00020a34、FUN_00020888、FUN_00047462、FUN_00045484，使用字符串 "WPA: RX message 3 of 4-Way Handshake from %02…"，并访问全局量 LAB_000414f2，根据条件分支处理。
// 名称：FUN_000413bc
// 地址：0x413bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000413bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  code *pcVar17;
  undefined *puVar18;
  char *__s1;
  uint uVar19;
  int iVar20;
  char *__s1_00;
  undefined4 local_12c;
  uint uStack_128;
  undefined4 uStack_124;
  uint local_120;
  undefined4 local_11c;
  uint uStack_118;
  undefined4 local_114;
  uint uStack_110;
  int local_10c;
  uint uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  uint local_fc;
  void *local_f8;
  size_t local_f4;
  int local_f0;
  undefined4 local_ec;
  byte *local_e4;
  byte *local_e0;
  int local_dc;
  int local_d0;
  uint local_cc;
  void *local_c0;
  uint local_bc;
  void *local_b8;
  undefined4 *local_ac;
  undefined1 *local_a8;
  undefined1 *local_a0;
  void *local_88;
  size_t local_84;

  FUN_0003feae(*(undefined4 *)(param_1 + 0x3e4),7);
  uVar11 = (uint)*(byte *)(param_1 + 0x461);
  uVar12 = (uint)*(byte *)(param_1 + 0x460);
  uVar13 = (uint)*(byte *)(param_1 + 0x45f);
  uVar14 = (uint)*(byte *)(param_1 + 0x45e);
  uVar15 = (uint)*(byte *)(param_1 + 0x45d);
  uVar9 = param_3;
  FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
               "WPA: RX message 3 of 4-Way Handshake from %02x:%02x:%02x:%02x:%02x:%02x (ver=%d)",
               *(undefined1 *)(param_1 + 0x45c),uVar15,uVar14,uVar13,uVar12,uVar11,param_3);
  bVar1 = *(byte *)(param_2 + 1);
  uVar2 = *(undefined1 *)(param_2 + 2);
  FUN_00020888(2,"WPA: IE KeyData",param_4,param_5);
  iVar5 = FUN_00047462(param_4,param_5,&local_f8);
  if (iVar5 < 0) goto LAB_000414f2;
  uVar19 = (uint)CONCAT11(bVar1,uVar2);
  if ((local_e0 == (byte *)0x0) || ((int)(uVar19 << 0x13) < 0)) {
    if (local_d0 != 0) {
      if (-1 < (int)(uVar19 << 0x13)) {
        iVar5 = *(int *)(param_1 + 0x3e4);
        pcVar10 = "WPA: IGTK KDE in unencrypted key data";
        goto LAB_0004143e;
      }
      if (((*(int *)(param_1 + 0x484) == 0x4000) ||
          (iVar5 = FUN_00045484(), uVar4 = local_cc, iVar5 == 0)) ||
         (iVar5 = FUN_00046020(*(undefined4 *)(param_1 + 0x484)), uVar4 == iVar5 + 8U))
      goto LAB_00041486;
      uVar6 = 4;
      pcVar10 = "WPA: Invalid IGTK KDE length %lu";
      uVar9 = *(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4);
LAB_00041480:
      FUN_00020a34(uVar9,uVar6,pcVar10,local_cc);
      goto LAB_000414f2;
    }
LAB_00041486:
    iVar20 = param_1 + 0x45c;
    if ((*(int *)(param_1 + 0x4ac) == 0) && (*(int *)(param_1 + 0x4b0) == 0)) {
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                   "WPA: No WPA/RSN IE for this AP known. Trying to get from scan results",
                   *(int *)(param_1 + 0x3e4),uVar15,uVar14,uVar13,uVar12,uVar11,uVar9);
      iVar7 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[10])(**(undefined4 **)(param_1 + 0x3e4))
      ;
      iVar5 = *(int *)(param_1 + 0x3e4);
      if (iVar7 < 0) {
        pcVar10 = "WPA: Could not find AP from the scan results";
        goto LAB_0004143e;
      }
      FUN_00020a34(*(undefined4 *)(iVar5 + 4),2,
                   "WPA: Found the current AP from updated scan results");
    }
    iVar5 = local_f0;
    if (local_f8 != (void *)0x0) {
      if ((*(void **)(param_1 + 0x4ac) == (void *)0x0) ||
         ((local_f4 == *(size_t *)(param_1 + 0x4b8) &&
          (iVar7 = memcmp(local_f8,*(void **)(param_1 + 0x4ac),local_f4), iVar7 == 0)))) {
        if (iVar5 == 0) goto LAB_00041552;
        goto LAB_0004152c;
      }
LAB_0004150e:
      pcVar10 = "IE in 3/4 msg does not match with IE in Beacon/ProbeResp";
LAB_000414ec:
      FUN_0003fec0(param_1,pcVar10,iVar20,local_f8,local_f4,local_f0,local_ec);
      goto LAB_000414f2;
    }
    if (local_f0 == 0) {
      if ((*(int *)(param_1 + 0x4ac) != 0) || (*(int *)(param_1 + 0x4b0) != 0)) {
        pcVar10 = "IE in 3/4 msg does not match with IE in Beacon/ProbeResp (no IE?)";
        local_f8 = (void *)0x0;
        local_f0 = 0;
        goto LAB_000414ec;
      }
    }
    else {
LAB_0004152c:
      if ((*(int *)(param_1 + 0x4b0) != 0) &&
         (iVar5 = FUN_00046e7c((*(uint *)(param_1 + 0x480) & 0x1300860) != 0,
                               *(int *)(param_1 + 0x4b0),*(undefined4 *)(param_1 + 0x4bc),iVar5,
                               local_ec), iVar5 != 0)) goto LAB_0004150e;
    }
LAB_00041552:
    if (*(int *)(param_1 + 0x474) == 1) {
      if (((local_f0 != 0) && (*(int *)(param_1 + 0x4b0) == 0)) && (*(int *)(param_1 + 0x488) != 0))
      {
        pcVar10 =
        "Possible downgrade attack detected - RSN was enabled and RSN IE was in msg 3/4, but not in Beacon/ProbeResp"
        ;
        goto LAB_000414ec;
      }
    }
    else if (*(int *)(param_1 + 0x474) == 2) {
      pvVar8 = local_88;
      if (*(void **)(param_1 + 0x4b4) == (void *)0x0) {
joined_r0x000415c6:
        if (pvVar8 == (void *)0x0) goto LAB_000415c8;
      }
      else if ((local_88 != (void *)0x0) && (*(size_t *)(param_1 + 0x4c0) == local_84)) {
        pvVar8 = (void *)memcmp(*(void **)(param_1 + 0x4b4),local_88,*(size_t *)(param_1 + 0x4c0));
        goto joined_r0x000415c6;
      }
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),3,
                   "WPA: RSNXE mismatch between Beacon/ProbeResp and EAPOL-Key msg 3/4");
      FUN_00020888(3,"RSNXE in Beacon/ProbeResp",*(undefined4 *)(param_1 + 0x4b4),
                   *(undefined4 *)(param_1 + 0x4c0));
      FUN_00020888(3,"RSNXE in EAPOL-Key msg 3/4",local_88,local_84);
      FUN_0003feba(*(undefined4 *)(param_1 + 0x3e4),0x11);
      goto LAB_000414f2;
    }
LAB_000415c8:
    pvVar8 = local_c0;
    if ((*(uint *)(param_1 + 0x480) & 0x1300860) == 0) goto LAB_00041778;
    pcVar10 = *(char **)(param_1 + 0x620);
    if (pcVar10 == (char *)0x0) {
      __s1 = pcVar10;
      __s1_00 = pcVar10;
    }
    else {
      __s1 = (char *)0x0;
      __s1_00 = (char *)0x0;
      for (pcVar16 = pcVar10;
          (2 < (int)(pcVar10 + (*(int *)(param_1 + 0x624) - (int)pcVar16)) &&
          ((int)((byte)pcVar16[1] + 1) < (int)(pcVar10 + (*(int *)(param_1 + 0x624) - (int)pcVar16))
          )); pcVar16 = pcVar16 + (byte)pcVar16[1] + 2) {
        if (*pcVar16 == '6') {
          __s1 = pcVar16;
        }
        else if (*pcVar16 == '7') {
          __s1_00 = pcVar16;
        }
      }
    }
    if (((local_c0 == (void *)0x0) || (local_bc < 5)) ||
       (iVar5 = memcmp((void *)((int)local_c0 + 2),(void *)(param_1 + 0x5cc),2), iVar5 != 0)) {
      iVar5 = *(int *)(param_1 + 0x3e4);
      pcVar10 = "FT: MDIE in msg 3/4 did not match with the current mobility domain";
LAB_00041616:
      uVar9 = 2;
      goto LAB_00041440;
    }
    if ((__s1 != (char *)0x0) &&
       (((uint)(byte)__s1[1] != (uint)*(byte *)((int)pvVar8 + 1) ||
        (iVar5 = memcmp(__s1,pvVar8,(byte)__s1[1] + 2), iVar5 != 0)))) {
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,"FT: MDIE mismatch");
      FUN_00020888(2,"FT: MDIE in EAPOL-Key msg 3/4",local_c0,*(byte *)((int)local_c0 + 1) + 2);
      pcVar10 = "FT: MDIE in (Re)Association Response";
      iVar5 = (byte)__s1[1] + 2;
      __s1_00 = __s1;
LAB_000416d0:
      FUN_00020888(2,pcVar10,__s1_00,iVar5);
      goto LAB_000414f2;
    }
    if (local_b8 == (void *)0x0) {
      iVar5 = *(int *)(param_1 + 0x3e4);
      pcVar10 = "FT: No FTIE in EAPOL-Key msg 3/4";
      goto LAB_00041616;
    }
    if ((__s1_00 != (char *)0x0) &&
       (((uint)(byte)__s1_00[1] != (uint)*(byte *)((int)local_b8 + 1) ||
        (iVar5 = memcmp(__s1_00,local_b8,(byte)__s1_00[1] + 2), iVar5 != 0)))) {
      FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,"FT: FTIE mismatch");
      FUN_00020888(2,"FT: FTIE in EAPOL-Key msg 3/4",local_b8,*(byte *)((int)local_b8 + 1) + 2);
      pcVar10 = "FT: FTIE in (Re)Association Response";
      iVar5 = (byte)__s1_00[1] + 2;
      goto LAB_000416d0;
    }
    if (local_f0 != 0) {
      iVar5 = FUN_00046816(local_f0,local_ec,&local_12c);
      if (((iVar5 < 0) || (uStack_110 != 1)) || (local_10c == 0)) {
        iVar5 = *(int *)(param_1 + 0x3e4);
        pcVar10 = "FT: No PMKR1Name in FT 4-way handshake message 3/4";
        goto LAB_00041616;
      }
      __s1_00 = (char *)(param_1 + 0x5bc);
      iVar5 = FUN_000252fa(local_10c,__s1_00,0x10);
      if (iVar5 != 0) {
        FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                     "FT: PMKR1Name mismatch in FT 4-way handshake message 3/4");
        FUN_00020888(2,"FT: PMKR1Name from Authenticator",local_10c,0x10);
        pcVar10 = "FT: Derived PMKR1Name";
        iVar5 = 0x10;
        goto LAB_000416d0;
      }
    }
LAB_00041778:
    if (*(int *)(param_1 + 0x440) != 0) {
      uVar9 = *(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4);
      if (local_e4 == (byte *)0x0) {
        if (*(int *)(param_1 + 0x444) == 0) {
          uVar6 = 2;
        }
        else {
          uVar6 = 3;
        }
        FUN_00020a34(uVar9,uVar6,"RSN: No Key ID in Extended Key ID handshake");
        *(undefined4 *)(param_1 + 0x448) = 0;
        if (*(int *)(param_1 + 0x444) != 0) goto LAB_000414f2;
      }
      else {
        local_cc = *local_e4 & 3;
        if ((*local_e4 & 2) != 0) {
          pcVar10 = "RSN: Invalid Extended Key ID: %d";
          uVar6 = 3;
          goto LAB_00041480;
        }
        FUN_00020a34(uVar9,2,"RSN: Using Extended Key ID %d",local_cc);
        uVar9 = 1;
        *(uint *)(param_1 + 0x448) = local_cc;
LAB_00041810:
        *(undefined4 *)(param_1 + 0x444) = uVar9;
      }
      iVar5 = memcmp((void *)(param_1 + 0x2a5),(void *)(param_2 + 0xd),0x20);
      if (iVar5 != 0) {
        FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                     "WPA: ANonce from message 1 of 4-Way Handshake differs from 3 of 4-Way Handshake - drop packet (src=%02x:%02x:%02x:%02x:%02x:%02x)"
                     ,*(undefined1 *)(param_1 + 0x45c),*(undefined1 *)(param_1 + 0x45d),
                     *(undefined1 *)(param_1 + 0x45e),*(undefined1 *)(param_1 + 0x45f),
                     *(undefined1 *)(param_1 + 0x460),*(undefined1 *)(param_1 + 0x461));
        goto LAB_000414f2;
      }
      uVar12 = (uint)CONCAT11(*(undefined1 *)(param_2 + 3),*(undefined1 *)(param_2 + 4));
      uVar11 = FUN_00046020(*(undefined4 *)(param_1 + 0x478));
      if (uVar12 != uVar11) {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4);
        uVar9 = FUN_00045b44(*(undefined4 *)(param_1 + 0x478));
        FUN_00020a34(uVar6,4,"WPA: Invalid %s key length %d (src=%02x:%02x:%02x:%02x:%02x:%02x)",
                     uVar9,uVar12,*(undefined1 *)(param_1 + 0x45c),*(undefined1 *)(param_1 + 0x45d),
                     *(undefined1 *)(param_1 + 0x45e),*(undefined1 *)(param_1 + 0x45f),
                     *(undefined1 *)(param_1 + 0x460),*(undefined1 *)(param_1 + 0x461));
        goto LAB_000414f2;
      }
      if (local_ac != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0x628) = *local_ac;
        *(undefined4 *)(param_1 + 0x62c) = local_ac[1];
        *(undefined4 *)(param_1 + 0x630) = local_ac[2];
        FUN_00020888(2,"P2P: IP address info",param_1 + 0x628,0xc);
      }
      if (((local_a0 != (undefined1 *)0x0) &&
          (FUN_000204c8(2,"DPP: peer Protocol Version %u Flags 0x%x",*local_a0,local_a0[1]),
          *(int *)(param_1 + 0x480) == 0x800000)) &&
         ((*(int *)(param_1 + 0x638) != 2 &&
          (((int)((uint)(byte)local_a0[1] << 0x1f) < 0 && (*(int *)(param_1 + 0x634) == 0)))))) {
        FUN_000204c8(3,
                     "DPP: Peer indicated it supports PFS and local configuration allows this, but PFS was not negotiated for the association"
                    );
        goto LAB_000414f2;
      }
      if ((*(int *)(param_1 + 0x444) != 0) && (iVar5 = FUN_00040490(param_1,param_2,4), iVar5 != 0))
      goto LAB_000414f2;
      iVar5 = FUN_000412d8(param_1,iVar20,param_2,param_3,uVar19,param_1 + 0x44);
      if (iVar5 < 0) goto LAB_000414f2;
      *(undefined4 *)(param_1 + 0x2c8) = 1;
      if ((int)(uVar19 << 0x19) < 0) {
        if (*(int *)(param_1 + 0x444) == 0) {
          iVar5 = FUN_00040490(param_1,param_2,0xc);
          if (iVar5 != 0) goto LAB_000414f2;
        }
        else {
          FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,
                       "WPA: Activate PTK (idx=%d bssid=%02x:%02x:%02x:%02x:%02x:%02x)",
                       *(undefined4 *)(param_1 + 0x448),*(undefined1 *)(param_1 + 0x45c),
                       *(undefined1 *)(param_1 + 0x45d),*(undefined1 *)(param_1 + 0x45e),
                       *(undefined1 *)(param_1 + 0x45f),*(undefined1 *)(param_1 + 0x460),
                       *(undefined1 *)(param_1 + 0x461));
          iVar5 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[6])
                            (**(undefined4 **)(param_1 + 0x3e4),0,iVar20,
                             *(undefined4 *)(param_1 + 0x448),0,0,0,0,0,0x2d);
          if (iVar5 < 0) {
            FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),4,
                         "WPA: Failed to activate PTK for TX (idx=%d bssid=%02x:%02x:%02x:%02x:%02x:%02x)"
                         ,*(undefined4 *)(param_1 + 0x448),*(undefined1 *)(param_1 + 0x45c),
                         *(undefined1 *)(param_1 + 0x45d),*(undefined1 *)(param_1 + 0x45e),
                         *(undefined1 *)(param_1 + 0x45f),*(undefined1 *)(param_1 + 0x460),
                         *(undefined1 *)(param_1 + 0x461));
            goto LAB_000414f2;
          }
        }
      }
      if ((bVar1 & 2) != 0) {
        (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[0x11])
                  (**(undefined4 **)(param_1 + 0x3e4),iVar20,1);
        FUN_00083afc(*(undefined4 *)(param_1 + 0x3b8),1);
      }
      FUN_0003feae(*(undefined4 *)(param_1 + 0x3e4),8);
      pbVar3 = local_e0;
      if (*(int *)(param_1 + 0x47c) == 0x4000) {
LAB_00041b54:
        iVar5 = FUN_000401fc(param_1,&local_f8);
        if (-1 < iVar5) {
          if (((*(int *)(param_1 + 0x47c) == 0x4000) || (local_e0 != (byte *)0x0)) &&
             (FUN_000407b8(param_1,iVar20,uVar19 & 0x200), local_e0 != (byte *)0x0)) {
            FUN_0003fe74(param_1);
          }
          if ((((*(int *)(param_1 + 0x474) == 2) && ((*(uint *)(param_1 + 0x480) & 0x30000) != 0))
              && (*(int *)(param_1 + 0x3c0) == 0)) &&
             (uVar9 = FUN_000444fc(*(undefined4 *)(param_1 + 0x3bc),param_1,
                                   *(undefined4 *)(param_1 + 0x40),0,param_1 + 0x44,
                                   *(undefined4 *)(param_1 + 0x144),iVar20,param_1 + 0x44d,
                                   *(undefined4 *)(param_1 + 0x3f0),*(uint *)(param_1 + 0x480),0),
             *(int *)(param_1 + 0x3c0) == 0)) {
            *(undefined4 *)(param_1 + 0x3c0) = uVar9;
          }
          if (local_a8 != (undefined1 *)0x0) {
            pcVar17 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x1f];
            if (pcVar17 != (code *)0x0) {
              (*pcVar17)(**(undefined4 **)(param_1 + 0x3e4),*local_a8);
            }
          }
          *(byte *)(param_1 + 0x284) = *(byte *)(param_1 + 0x284) | 1;
          return;
        }
        iVar5 = *(int *)(param_1 + 0x3e4);
        pcVar10 = "RSN: Failed to configure IGTK";
      }
      else if (local_e0 == (byte *)0x0) {
        if (*(int *)(param_1 + 0x474) != 2) goto LAB_00041b54;
        iVar5 = *(int *)(param_1 + 0x3e4);
        pcVar10 = "RSN: No GTK KDE included in EAPOL-Key msg 3/4";
      }
      else {
        uStack_128 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_120 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_104 = 0;
        uVar11 = local_dc - 2;
        local_12c = 0;
        uStack_100 = 0;
        local_11c = 0;
        local_114 = 0;
        local_10c = 0;
        uStack_118 = uStack_128;
        uStack_110 = uStack_128;
        uStack_108 = uStack_128;
        local_fc = uStack_128;
        FUN_000208a8(2,"RSN: received GTK in pairwise handshake",local_e0,local_dc);
        if (uVar11 < 0x21) {
          uVar12 = (uint)*pbVar3;
          puVar18 = (undefined *)(param_2 + 0x3d);
          local_120 = uVar12 & 3;
          uStack_128 = FUN_00040120(param_1,(uVar12 & 7) >> 2);
          memcpy(&local_11c,pbVar3 + 2,uVar11);
          local_fc = uVar11;
          if (((*(int *)(param_1 + 0x434) != 0) &&
              (iVar5 = FUN_00046758(*(undefined4 *)(param_1 + 0x47c)), iVar5 == 6)) &&
             (iVar5 = FUN_00040148(param_1,puVar18), iVar5 != 0)) {
            puVar18 = &DAT_00103c91;
          }
          if ((*(int *)(param_1 + 0x47c) == 0x4000) ||
             ((iVar5 = FUN_00040190(param_1 + 0x3e4,*(int *)(param_1 + 0x47c),uVar11,uVar11,
                                    &uStack_124,&local_12c), iVar5 == 0 &&
              (iVar5 = FUN_00040640(param_1,&local_12c,puVar18), iVar5 == 0)))) {
            FUN_000202ce(&local_12c,0x34);
            goto LAB_00041b54;
          }
          FUN_00020a34(*(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4),2,"RSN: Failed to install GTK"
                      );
          FUN_000202ce(&local_12c,0x34);
        }
        iVar5 = *(int *)(param_1 + 0x3e4);
        pcVar10 = "RSN: Failed to configure GTK";
      }
      uVar9 = 3;
      goto LAB_00041440;
    }
    if (local_e4 == (byte *)0x0) {
LAB_00041836:
      uVar9 = 0;
      *(undefined4 *)(param_1 + 0x448) = 0;
      goto LAB_00041810;
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0x3e4) + 4);
    if ((*local_e4 & 3) == 0) {
      FUN_00020a34(uVar6,2,"RSN: Extended Key ID Key ID 0 in PTK0 handshake");
      goto LAB_00041836;
    }
    pcVar10 = "RSN: Non-zero Extended Key ID Key ID in PTK0 handshake";
    uVar9 = 3;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x3e4);
    pcVar10 = "WPA: GTK IE in unencrypted key data";
LAB_0004143e:
    uVar9 = 4;
LAB_00041440:
    uVar6 = *(undefined4 *)(iVar5 + 4);
  }
  FUN_00020a34(uVar6,uVar9,pcVar10);
LAB_000414f2:
  FUN_0003feba(*(undefined4 *)(param_1 + 0x3e4),1);
  return;
}
