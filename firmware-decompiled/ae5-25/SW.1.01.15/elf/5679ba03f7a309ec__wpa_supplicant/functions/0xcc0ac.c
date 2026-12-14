// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00020a34、FUN_0001fc60、FUN_00020888、FUN_00044ac8、FUN_00043530，使用字符串 "WPA: Failed to select WPA/RSN"，并访问全局量 LAB_000cc2b2，根据条件分支处理。
// 名称：FUN_000cc0ac
// 地址：0xcc0ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cc0ac(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 uVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined1 auStack_70 [32];
  undefined4 local_50;
  uint uStack_4c;
  int local_48;
  uint local_44;
  int local_40;
  uint uStack_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  if (param_2 == 0) {
    iVar5 = 0;
    iVar8 = 0;
    iVar7 = 0;
LAB_000cc2b2:
    iVar6 = 0;
LAB_000cc2b4:
    if (param_2 != 0) {
LAB_000cc2ba:
      FUN_00020a34(param_1,4,"WPA: Failed to select WPA/RSN");
      FUN_00020a34(param_1,2,
                   "WPA: ssid proto=0x%x pairwise_cipher=0x%x group_cipher=0x%x key_mgmt=0x%x",
                   *(undefined4 *)(param_3 + 0x98),*(undefined4 *)(param_3 + 0x84),
                   *(undefined4 *)(param_3 + 0x88),*(undefined4 *)(param_3 + 0x90));
      uVar1 = *(undefined1 *)(param_2 + 0x21);
      uVar2 = *(undefined1 *)(param_2 + 0x20);
      uVar16 = (uint)*(byte *)(param_2 + 0x24);
      uVar3 = *(undefined1 *)(param_2 + 0x22);
      uVar15 = (uint)*(byte *)(param_2 + 0x23);
      uVar12 = (uint)*(byte *)(param_2 + 0x25);
      pcVar14 = " RSN";
      uVar13 = FUN_0001fc60(param_2 + 0x2c,*(undefined4 *)(param_2 + 0x4c));
      pcVar11 = "";
      puVar10 = &DAT_00143ea4;
      if (iVar6 == 0) {
        pcVar14 = "";
      }
      if (iVar5 == 0) {
        puVar10 = &DAT_00157976;
      }
      if (iVar8 != 0) {
        pcVar11 = " OSEN";
      }
      FUN_00020a34(param_1,2,"WPA: BSS %02x:%02x:%02x:%02x:%02x:%02x ssid=\'%s\'%s%s%s",uVar2,uVar1,
                   uVar3,uVar15,uVar16,uVar12,uVar13,puVar10,pcVar14,pcVar11);
      if (iVar6 != 0) {
        FUN_00020888(2,"RSN",iVar6,*(byte *)(iVar6 + 1) + 2);
        iVar8 = FUN_00044ac8(iVar6,*(byte *)(iVar6 + 1) + 2,&local_50);
        if (iVar8 == 0) {
          FUN_00020a34(param_1,2,"RSN: pairwise_cipher=0x%x group_cipher=0x%x key_mgmt=0x%x",
                       uStack_4c,local_44,uStack_3c,uVar15,uVar16,uVar12,uVar13,puVar10,pcVar14,
                       pcVar11);
        }
        else {
          FUN_00020a34(param_1,2,"Could not parse RSN element");
        }
      }
      if (iVar5 == 0) {
        return 0xffffffff;
      }
      FUN_00020888(2,&DAT_00143ea5,iVar5,*(byte *)(iVar5 + 1) + 2);
      iVar5 = FUN_00044ac8(iVar5,*(byte *)(iVar5 + 1) + 2,&local_50);
      if (iVar5 == 0) {
        FUN_00020a34(param_1,2,"WPA: pairwise_cipher=0x%x group_cipher=0x%x key_mgmt=0x%x",uStack_4c
                     ,local_44,uStack_3c,uVar15,uVar16,uVar12,uVar13,puVar10,pcVar14,pcVar11);
        return 0xffffffff;
      }
      pcVar11 = "Could not parse WPA element";
      uVar13 = 2;
      goto LAB_000cc40a;
    }
    if ((int)(*(uint *)(param_3 + 0x98) << 0x1c) < 0) {
      uVar13 = 8;
    }
    else if ((*(uint *)(param_3 + 0x98) & 2) == 0) {
      uVar13 = 1;
    }
    else {
      uVar13 = 2;
    }
    iVar8 = FUN_00043530(*(undefined4 *)(param_1 + 0x1b0),&local_50);
    if (iVar8 == 0) {
      FUN_00020a34(param_1,2,"WPA: Using WPA IE from AssocReq to set cipher suites");
      uVar16 = *(uint *)(param_3 + 0x88);
      if ((local_44 & uVar16) == 0) {
        pcVar11 = "WPA: Driver used disabled group cipher 0x%x (mask 0x%x) - reject";
        uStack_3c = local_44;
      }
      else {
        uVar16 = *(uint *)(param_3 + 0x84);
        if ((uStack_4c & uVar16) == 0) {
          pcVar11 = "WPA: Driver used disabled pairwise cipher 0x%x (mask 0x%x) - reject";
          uStack_3c = uStack_4c;
        }
        else {
          uVar16 = *(uint *)(param_3 + 0x90);
          if ((uStack_3c & uVar16) != 0) {
            if (((int)(local_38 << 0x18) < 0) || (iVar8 = FUN_000cbe7c(param_1,param_3), iVar8 != 2)
               ) {
              uVar13 = local_50;
              goto LAB_000cc196;
            }
            pcVar11 =
            "WPA: Driver associated with an AP that does not support management frame protection - reject"
            ;
            goto LAB_000cc450;
          }
          pcVar11 = "WPA: Driver used disabled key management 0x%x (mask 0x%x) - reject";
        }
      }
      FUN_00020a34(param_1,3,pcVar11,uStack_3c,uVar16);
    }
    else if (iVar8 == -2) {
      pcVar11 = "WPA: Failed to parse WPA IE from association info";
LAB_000cc450:
      FUN_00020a34(param_1,3,pcVar11);
    }
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_50 = 0;
    local_44 = *(uint *)(param_3 + 0x88);
    local_40 = 0;
    uStack_4c = *(uint *)(param_3 + 0x84);
    local_38 = 0;
    uStack_3c = *(uint *)(param_3 + 0x90);
    uStack_34 = 0;
    local_2c = 0;
    if (*(int *)(param_3 + 0x244) != 0) {
      iVar8 = *(int *)(param_3 + 0x8c);
      if (iVar8 << 0x13 < 0) {
        local_2c = 0x1000;
      }
      else if (iVar8 << 0x12 < 0) {
        local_2c = 0x2000;
      }
      else if (iVar8 << 0x14 < 0) {
        local_2c = 0x800;
      }
      else {
        local_2c = 0x20;
      }
    }
    FUN_00020a34(param_1,2,"WPA: Set cipher suites based on configuration");
  }
  else {
    iVar5 = FUN_0001eba0(param_2,0x50f201);
    iVar6 = FUN_0001eb52(param_2,0x30);
    iVar7 = FUN_0001eb52(param_2,0xf4);
    iVar8 = FUN_0001eba0(param_2,0x506f9a12);
    if (((iVar6 == 0) || (-1 < *(int *)(param_3 + 0x98) << 0x1e)) ||
       (iVar9 = FUN_00044ac8(iVar6,*(byte *)(iVar6 + 1) + 2,&local_50), iVar9 != 0)) {
LAB_000cc14e:
      if (((iVar5 == 0) || (-1 < *(int *)(param_3 + 0x98) << 0x1f)) ||
         ((iVar9 = FUN_00044ac8(iVar5,*(byte *)(iVar5 + 1) + 2,&local_50), iVar9 != 0 ||
          ((((local_44 & *(uint *)(param_3 + 0x88)) == 0 ||
            ((uStack_4c & *(uint *)(param_3 + 0x84)) == 0)) ||
           ((uStack_3c & *(uint *)(param_3 + 0x90)) == 0)))))) {
        if (iVar8 == 0) {
LAB_000cc272:
          if (iVar6 == 0) goto LAB_000cc2b2;
          if (((*(int *)(param_3 + 0x98) << 0x1c < 0) &&
              (iVar9 = FUN_00044ac8(iVar6,*(byte *)(iVar6 + 1) + 2,&local_50), iVar9 == 0)) &&
             (((local_44 & *(uint *)(param_3 + 0x88)) != 0 &&
              (((uStack_4c & *(uint *)(param_3 + 0x84)) != 0 &&
               ((uStack_3c & *(uint *)(param_3 + 0x90)) != 0)))))) {
            pcVar11 = "RSN: using OSEN (within RSN)";
            goto LAB_000cc140;
          }
          goto LAB_000cc2b4;
        }
        if (*(int *)(param_3 + 0x98) << 0x1c < 0) {
          iVar9 = FUN_00044ac8(iVar8,*(byte *)(iVar8 + 1) + 2,&local_50);
          if (((iVar9 == 0) && ((local_44 & *(uint *)(param_3 + 0x88)) != 0)) &&
             (((uStack_4c & *(uint *)(param_3 + 0x84)) != 0 &&
              ((uStack_3c & *(uint *)(param_3 + 0x90)) != 0)))) {
            FUN_00020a34(param_1,2,"HS 2.0: using OSEN");
            uVar13 = 8;
            goto LAB_000cc196;
          }
          goto LAB_000cc272;
        }
        goto LAB_000cc2ba;
      }
      FUN_00020a34(param_1,2,"WPA: using IEEE 802.11i/D3.0");
      uVar13 = 1;
    }
    else {
      uVar13 = *(undefined4 *)(param_2 + 0x50);
      if (local_40 == 0) {
        local_44 = FUN_0004570c(uVar13);
      }
      if (local_48 == 0) {
        uStack_4c = FUN_0004570c(uVar13);
      }
      if ((((local_44 & *(uint *)(param_3 + 0x88)) == 0) ||
          ((uStack_4c & *(uint *)(param_3 + 0x84)) == 0)) ||
         ((uStack_3c & *(uint *)(param_3 + 0x90)) == 0)) goto LAB_000cc14e;
      pcVar11 = "RSN: using IEEE 802.11i/D9.0";
LAB_000cc140:
      FUN_00020a34(param_1,2,pcVar11);
      uVar13 = 2;
    }
  }
LAB_000cc196:
  uVar16 = uStack_4c;
  uVar12 = uStack_3c;
  uVar17 = uVar13;
  FUN_00020a34(param_1,2,"WPA: Selected cipher suites: group %d pairwise %d key_mgmt %d proto %d",
               local_44,uStack_4c,uStack_3c,uVar13);
  if (*(int *)(param_3 + 0x244) != 0) {
    FUN_00020a34(param_1,2,"WPA: Selected mgmt group cipher %d",local_2c,uVar16,uVar12,uVar17);
  }
  *(undefined4 *)(param_1 + 0x120) = uVar13;
  FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),3,uVar13);
  FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),8,(*(uint *)(param_3 + 0x98) & 10) != 0);
  if ((param_2 != 0) || (*(int *)(param_1 + 0x100) == 0)) {
    if (iVar5 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(byte *)(iVar5 + 1) + 2;
    }
    iVar5 = FUN_00043404(*(undefined4 *)(param_1 + 0x1b0),iVar5,iVar8);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
    if (iVar6 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(byte *)(iVar6 + 1) + 2;
    }
    iVar5 = FUN_00043468(*(undefined4 *)(param_1 + 0x1b0),iVar6,iVar5);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
    if (iVar7 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(byte *)(iVar7 + 1) + 2;
    }
    iVar5 = FUN_000434cc(*(undefined4 *)(param_1 + 0x1b0),iVar7,iVar5);
    if (iVar5 != 0) {
      return 0xffffffff;
    }
  }
  uVar12 = *(uint *)(param_3 + 0x88);
  uVar15 = local_44 & uVar12;
  uVar16 = uVar15;
  FUN_00020a34(param_1,2,"WPA: AP group 0x%x network profile group 0x%x; available group 0x%x",
               local_44,uVar12,uVar15);
  iVar5 = FUN_000470ec(uVar15);
  *(int *)(param_1 + 0x118) = iVar5;
  if (iVar5 < 0) {
    pcVar11 = "WPA: Failed to select group cipher";
  }
  else {
    uVar13 = FUN_00045b44();
    FUN_00020a34(param_1,2,"WPA: using GTK %s",uVar13,uVar12,uVar16);
    uVar12 = *(uint *)(param_3 + 0x84);
    uVar15 = uStack_4c & uVar12;
    uVar16 = uVar15;
    FUN_00020a34(param_1,2,
                 "WPA: AP pairwise 0x%x network profile pairwise 0x%x; available pairwise 0x%x",
                 uStack_4c,uVar12,uVar15);
    iVar5 = FUN_000470aa(uVar15,1);
    *(int *)(param_1 + 0x110) = iVar5;
    if (iVar5 < 0) {
      pcVar11 = "WPA: Failed to select pairwise cipher";
    }
    else {
      uVar13 = FUN_00045b44();
      FUN_00020a34(param_1,2,"WPA: using PTK %s",uVar13,uVar12,uVar16);
      uVar12 = *(uint *)(param_3 + 0x90);
      uVar16 = uStack_3c & uVar12;
      if ((*(uint *)(param_1 + 0x2e0) & 0x2000000) == 0) {
        uVar16 = uVar16 & 0xfffff3ff;
      }
      if ((*(uint *)(param_1 + 0x2e4) & 0x10000000) == 0 && (*(uint *)(param_1 + 0x2e0) & 0x20) == 0
         ) {
        uVar16 = uVar16 & 0xfecff79f;
      }
      uVar15 = uVar16;
      FUN_00020a34(param_1,2,
                   "WPA: AP key_mgmt 0x%x network profile key_mgmt 0x%x; available key_mgmt 0x%x",
                   uStack_3c,uVar12,uVar16);
      if ((int)(uVar16 << 7) < 0) {
        pcVar11 = (char *)FUN_000cb680(param_1);
        iVar5 = strcmp(pcVar11,"LEAP");
        if (iVar5 == 0) goto LAB_000cc692;
        pcVar11 = "WPA: using KEY_MGMT FT/802.1X-SHA384";
        uVar13 = 0x1000000;
        *(undefined4 *)(param_1 + 0x11c) = 0x1000000;
LAB_000cc622:
        FUN_00020a34(param_1,2,pcVar11,uVar13,uVar12,uVar15);
        if ((*(int *)(param_3 + 0x3a8) == 0) &&
           (iVar5 = FUN_00044718(*(undefined4 *)(param_1 + 0x1b0)), iVar5 != 0)) {
          FUN_00020a34(param_1,2,"WPA: Disable PMKSA caching for FT/802.1X connection");
          FUN_00044720(*(undefined4 *)(param_1 + 0x1b0));
        }
      }
      else {
LAB_000cc692:
        if ((int)(uVar16 << 0x1a) < 0) {
          pcVar11 = (char *)FUN_000cb680(param_1);
          iVar5 = strcmp(pcVar11,"LEAP");
          if (iVar5 != 0) {
            uVar13 = 0x20;
            pcVar11 = "WPA: using KEY_MGMT FT/802.1X";
            *(undefined4 *)(param_1 + 0x11c) = 0x20;
            goto LAB_000cc622;
          }
        }
        if ((int)(uVar16 << 8) < 0) {
          pcVar11 = "RSN: using KEY_MGMT DPP";
          iVar5 = 0x800000;
          *(undefined4 *)(param_1 + 0x11c) = 0x800000;
        }
        else if ((int)(uVar16 << 0x14) < 0) {
          iVar5 = 0x800;
          pcVar11 = "RSN: using KEY_MGMT FT/SAE";
          *(undefined4 *)(param_1 + 0x11c) = 0x800;
        }
        else if ((int)(uVar16 << 0x15) < 0) {
          iVar5 = 0x400;
          pcVar11 = "RSN: using KEY_MGMT SAE";
          *(undefined4 *)(param_1 + 0x11c) = 0x400;
        }
        else if ((int)(uVar16 << 0x19) < 0) {
          iVar5 = 0x40;
          pcVar11 = "WPA: using KEY_MGMT FT/PSK";
          *(undefined4 *)(param_1 + 0x11c) = 0x40;
        }
        else if ((int)(uVar16 << 0x18) < 0) {
          iVar5 = 0x80;
          pcVar11 = "WPA: using KEY_MGMT 802.1X with SHA256";
          *(undefined4 *)(param_1 + 0x11c) = 0x80;
        }
        else if ((int)(uVar16 << 0x17) < 0) {
          iVar5 = 0x100;
          pcVar11 = "WPA: using KEY_MGMT PSK with SHA256";
          *(undefined4 *)(param_1 + 0x11c) = 0x100;
        }
        else if ((int)(uVar16 << 0x1f) < 0) {
          iVar5 = 1;
          pcVar11 = "WPA: using KEY_MGMT 802.1X";
          *(undefined4 *)(param_1 + 0x11c) = 1;
        }
        else {
          iVar5 = uVar16 << 0x1e;
          if (iVar5 < 0) {
            pcVar11 = "WPA: using KEY_MGMT WPA-PSK";
            *(undefined4 *)(param_1 + 0x11c) = 2;
          }
          else if ((int)(uVar16 << 0x1b) < 0) {
            iVar5 = 0x10;
            pcVar11 = "WPA: using KEY_MGMT WPA-NONE";
            *(undefined4 *)(param_1 + 0x11c) = 0x10;
          }
          else {
            if (-1 < (int)(uVar16 << 0x10)) {
              pcVar11 = "WPA: Failed to select authenticated key management type";
              goto LAB_000cc222;
            }
            iVar5 = 0x8000;
            pcVar11 = "HS 2.0: using KEY_MGMT OSEN";
            *(undefined4 *)(param_1 + 0x11c) = 0x8000;
          }
        }
        FUN_00020a34(param_1,2,pcVar11,iVar5,uVar12,uVar15);
      }
      FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),6,*(undefined4 *)(param_1 + 0x11c));
      FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),4,*(undefined4 *)(param_1 + 0x110));
      FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),5,*(undefined4 *)(param_1 + 0x118));
      if ((-1 < (int)(local_38 << 0x18)) && (iVar5 = FUN_000cbe7c(param_1,param_3), iVar5 == 2)) {
        pcVar11 = "RSN: Management frame protection required but the selected AP does not enable it"
        ;
        uVar13 = 3;
        goto LAB_000cc40a;
      }
      FUN_000cbeae(param_1,param_3,&local_50);
      iVar5 = *(int *)(*(int *)(param_1 + 0xcc) + 0x288);
      if ((*(int *)(param_3 + 0x74) != 0) && (iVar5 != 3)) {
        iVar5 = 1;
      }
      FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),0xb,iVar5);
      if ((((*(int *)(param_3 + 0x230) == 0) && (*(int *)(*(int *)(param_1 + 0xcc) + 0x34c) != 0))
          && (*(int *)(param_3 + 0x98) << 0x1e < 0)) &&
         (((*(uint *)(param_3 + 0x84) & 0x350) != 0 && (*(int *)(param_1 + 0x2e4) < 0)))) {
        FUN_00020a34(param_1,2,"WPA: Enable Extended Key ID support");
        FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),0xe,
                     *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x34c));
        if (iVar6 == 0) goto LAB_000cc85e;
        uVar16 = 0;
        if (*(int *)(*(int *)(param_1 + 0xcc) + 0x34c) != 0) {
          if (*(int *)(param_1 + 0x110) == 8) goto LAB_000cc85e;
          uVar16 = (local_38 & 0x3fff) >> 0xd;
        }
      }
      else {
        FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),0xe,0);
LAB_000cc85e:
        uVar16 = 0;
      }
      FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),0xf,uVar16);
      iVar5 = FUN_0004327a(*(undefined4 *)(param_1 + 0x1b0),param_4,param_5);
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x1f0) = 0x14;
        iVar5 = FUN_0004333c(*(undefined4 *)(param_1 + 0x1b0),param_1 + 0x1dc,param_1 + 0x1f0);
        if (iVar5 == 0) {
          if (*(int *)(param_1 + 0x11c) == 0x800000) {
            FUN_000420f8(*(undefined4 *)(param_1 + 0x1b0));
            FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),0x11,*(undefined4 *)(param_3 + 0x38c));
            goto LAB_000cc8a0;
          }
          if ((*(uint *)(param_3 + 0x90) & 0xd42) == 0) {
            FUN_000420f8(*(undefined4 *)(param_1 + 0x1b0));
            goto LAB_000cc8a0;
          }
          uVar16 = *(uint *)(param_3 + 0x90) & 0x142;
          bVar4 = false;
          if (*(int *)(param_3 + 0x68) != 0) {
            if (uVar16 == 0) {
              bVar4 = false;
            }
            else {
              FUN_000208a8(1,"PSK (set in config)",param_3 + 0x46,0x20);
              FUN_0004207c(*(undefined4 *)(param_1 + 0x1b0),param_3 + 0x46,0x20,0,0);
              bVar4 = true;
            }
          }
          if (((*(uint *)(param_3 + 0x90) & 0xc00) == 0) ||
             ((*(int *)(param_3 + 0x70) == 0 && (*(int *)(param_3 + 0x6c) == 0)))) {
            if (param_2 != 0) goto LAB_000cc96a;
          }
          else {
            if (param_2 == 0) goto LAB_000cc8a0;
            bVar4 = true;
LAB_000cc96a:
            if ((((*(int *)(param_3 + 0x30) != 0) && (*(int *)(param_3 + 0x14) == 0)) &&
                (*(int *)(param_3 + 0x6c) != 0)) && (uVar16 != 0)) {
              FUN_000b122e(*(int *)(param_3 + 0x6c),param_2 + 0x2c,*(undefined4 *)(param_2 + 0x4c),
                           0x1000,auStack_70,0x20);
              FUN_000208a8(1,"PSK (from passphrase)",auStack_70,0x20);
              FUN_0004207c(*(undefined4 *)(param_1 + 0x1b0),auStack_70,0x20,0,0);
              goto LAB_000cc8a0;
            }
          }
          if (!bVar4) {
            FUN_00020a34(param_1,3,"No PSK available for association");
            FUN_000cbfcc(param_1,"NO_PSK_AVAILABLE");
            return 0xffffffff;
          }
LAB_000cc8a0:
          if (((*(int *)(param_3 + 0x230) == 1) || ((*(uint *)(param_1 + 0x2e0) & 0x10) != 0)) ||
             ((*(int *)(param_3 + 0x290) != 2 &&
              ((*(int *)(param_3 + 0x290) != 1 || ((*(uint *)(param_1 + 0x2e4) & 0x20000000) != 0)))
              ))) {
            uVar13 = 0;
          }
          else {
            FUN_00020a34(param_1,3,"Disable PTK0 rekey support - replaced with reconnect");
            uVar13 = 1;
          }
          *(undefined4 *)(param_1 + 0x114) = uVar13;
          FUN_0004307a(*(undefined4 *)(param_1 + 0x1b0),0xd);
          return 0;
        }
        pcVar11 = "RSN: Failed to generate RSNXE";
      }
      else {
        pcVar11 = "WPA: Failed to generate WPA IE";
      }
    }
  }
LAB_000cc222:
  uVar13 = 4;
LAB_000cc40a:
  FUN_00020a34(param_1,uVar13,pcVar11);
  return 0xffffffff;
}
