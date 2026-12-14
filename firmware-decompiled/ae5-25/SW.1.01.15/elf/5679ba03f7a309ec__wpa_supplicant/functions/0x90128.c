// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memcmp、FUN_000204c8、FUN_000b3e40、FUN_00020d64、FUN_000c3126，使用字符串 "hostapd_notif_assoc: Skip event with no addre…"，并访问全局量 LAB_0009013e，按多分支选择处理路径。
// 名称：FUN_00090128
// 地址：0x90128
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00090128(int *param_1,byte *param_2,int param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  undefined4 local_5fc;
  undefined1 auStack_5f0 [24];
  int local_5d8;
  int local_5d4;
  int local_5d0;
  int local_5c4;
  undefined4 local_5bc;
  ushort *local_5b0;
  int local_588;
  int local_574;
  int local_570;
  int local_564;
  undefined4 local_550;
  undefined4 *local_54c;
  int local_510;
  int local_508;
  byte local_4d8;
  byte local_4d7;
  byte local_4d6;
  byte local_4d3;
  undefined1 local_4d1;
  byte local_4c6;
  byte local_4c5;
  byte local_4c3;
  undefined1 local_4be;
  byte local_4bd;
  undefined1 local_4b2;
  byte local_4b0;
  undefined1 auStack_450 [1068];

  if (param_2 == (byte *)0x0) {
    pcVar12 = "hostapd_notif_assoc: Skip event with no address";
    uVar7 = 2;
    goto LAB_0009013e;
  }
  bVar1 = *param_2;
  bVar2 = param_2[1];
  bVar3 = param_2[3];
  bVar4 = param_2[4];
  bVar6 = param_2[5];
  bVar5 = param_2[2];
  if ((((bVar1 & 1) != 0) ||
      (bVar6 == 0 && ((((bVar2 == 0 && bVar1 == 0) && bVar5 == 0) && bVar3 == 0) && bVar4 == 0))) ||
     (iVar8 = memcmp(param_2,(void *)((int)param_1 + 0x11),6), iVar8 == 0)) {
    FUN_000204c8(2,
                 "%s: Invalid SA=%02x:%02x:%02x:%02x:%02x:%02x in received indication - ignore this indication silently"
                 ,"hostapd_notif_assoc",bVar1,bVar2,bVar5,bVar3,bVar4,bVar6);
    return 0;
  }
  FUN_000b3e40(param_2,6);
  FUN_00020d64(param_1,param_2,1,2,"associated");
  FUN_000c3126(param_3,param_4,auStack_5f0,bVar1 & 1);
  if (local_5c4 == 0) {
    if (local_5d4 != 0) {
      pcVar12 = (char *)(local_5d4 + -2);
      pcVar13 = "STA included RSN IE in (Re)AssocReq";
      iVar8 = local_4d7 + 2;
      goto LAB_000901d6;
    }
    if (local_5d8 != 0) {
      pcVar12 = (char *)(local_5d8 + -2);
      pcVar13 = "STA included WPA IE in (Re)AssocReq";
      iVar8 = local_4d8 + 2;
      goto LAB_000901d6;
    }
    if (local_564 != 0) {
      pcVar12 = (char *)(local_564 + -2);
      pcVar13 = "STA included OSEN IE in (Re)AssocReq";
      iVar8 = local_4c3 + 2;
      goto LAB_000901d6;
    }
    FUN_000204c8(2,"STA did not include WPS/RSN/WPA IE in (Re)AssocReq");
    pcVar12 = (char *)0x0;
    iVar8 = 0;
  }
  else {
    pcVar12 = (char *)(local_5c4 + -2);
    pcVar13 = "STA included WPS IE in (Re)AssocReq";
    iVar8 = local_4d3 + 2;
LAB_000901d6:
    FUN_000204c8(2,pcVar13);
  }
  iVar9 = FUN_0008b624(param_1,param_2);
  if (iVar9 == 0) {
    iVar9 = FUN_0008bfc4(param_1,param_2);
    if (iVar9 == 0) {
      FUN_0009174e(param_1,param_2,5);
      return 0xffffffff;
    }
  }
  else {
    FUN_0008b6fc(param_1,iVar9);
    *(undefined4 *)(iVar9 + 0x54) = 0;
  }
  *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) & 0xfffecfff;
  if ((*(int *)(*param_1 + 0x458) == 0) && (iVar10 = FUN_0008f668(param_1,param_2), iVar10 != 1)) {
    bVar6 = param_2[5];
    pcVar12 = "STA %02x:%02x:%02x:%02x:%02x:%02x not allowed to connect";
    bVar5 = param_2[4];
    bVar4 = param_2[3];
    bVar3 = param_2[2];
    bVar2 = param_2[1];
    bVar1 = *param_2;
LAB_0009022a:
    FUN_000204c8(3,pcVar12,bVar1,bVar2,bVar3,bVar4,bVar5,bVar6);
LAB_00090230:
    uVar7 = 1;
LAB_00090496:
    FUN_0009174e(param_1,iVar9 + 8,uVar7);
    FUN_0008c2e8(param_1,iVar9);
    return 0xffffffff;
  }
  if (local_588 == 0) {
LAB_000902c4:
    local_5fc = 0;
  }
  else {
    FUN_00020f40(*(undefined4 *)(iVar9 + 0xf8));
    iVar10 = FUN_000c38be(param_3,param_4,0x506f9a09);
    *(int *)(iVar9 + 0xf8) = iVar10;
    if (iVar10 == 0) goto LAB_000902c4;
    local_5fc = FUN_0005a5a0();
  }
  if (((local_5b0 != (ushort *)0x0) &&
      ((int)((uint)*(ushort *)(*(int *)(*param_1 + 0xc) + 0x11c) << 0x1e) < 0)) &&
     ((int)((uint)*local_5b0 << 0x11) < 0)) {
    FUN_0009499c(*param_1,iVar9);
  }
  if (((local_570 != 0) && (4 < local_4c5)) && ((int)((uint)*(byte *)(local_570 + 4) << 0x1f) < 0))
  {
    *(byte *)(iVar9 + 0x4e) = *(byte *)(iVar9 + 0x4e) | 1;
  }
  FUN_00020f40(*(undefined4 *)(iVar9 + 0xfc));
  if ((local_574 == 0) || (local_4c6 < 5)) {
    *(undefined4 *)(iVar9 + 0xfc) = 0;
  }
  else {
    uVar7 = FUN_00020fe8(local_574 + 4,local_4c6 - 4);
    *(undefined4 *)(iVar9 + 0xfc) = uVar7;
  }
  FUN_00020f40(*(undefined4 *)(iVar9 + 0x100));
  uVar7 = 0;
  if (local_508 != 0) {
    uVar7 = FUN_00020fe8(local_508 + 4,local_4b0 - 4);
  }
  *(undefined4 *)(iVar9 + 0x100) = uVar7;
  FUN_0008ff94(iVar9,local_550,local_4be);
  iVar14 = param_1[2];
  iVar10 = *(int *)(iVar14 + 0x2b0);
  if (*(int *)(iVar14 + 0x178) == 0) {
    if (iVar10 == 0) {
      if (*(int *)(iVar14 + 0x4c0) != 0) {
        if (local_564 == 0) {
          FUN_00020d64(param_1,iVar9 + 8,1,2,"No HS 2.0 OSEN element in association request");
          return 0x28;
        }
        FUN_000204c8(2,"HS 2.0: OSEN association");
        if (*(int *)(iVar9 + 0x9c) == 0) {
          uVar7 = FUN_000a789c(param_1[0x153],iVar9 + 8);
          *(undefined4 *)(iVar9 + 0x9c) = uVar7;
        }
        if (*(int *)(iVar9 + 0x9c) == 0) {
          FUN_000204c8(4,"Failed to initialize WPA state machine");
          return 1;
        }
        iVar8 = FUN_000aab64(param_1[0x153],*(int *)(iVar9 + 0x9c),local_564 + -2,local_4c3 + 2);
        if (iVar8 < 0) {
          return 0x28;
        }
      }
    }
    else {
      if ((param_3 == 0) || (iVar8 = FUN_000c38be(param_3,param_4,0x50f204), iVar8 == 0)) {
        iVar8 = 0;
        *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) | 0x2000;
      }
      else {
        *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) | 0x1000;
LAB_00090518:
        iVar10 = FUN_00073f26();
        if (iVar10 != 0) {
          FUN_000204c8(2,"WPS: STA supports WPS 2.0");
          *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) | 0x10000;
        }
      }
      FUN_00020f40(iVar8);
    }
  }
  else if ((pcVar12 == (char *)0x0) || (iVar8 == 0)) {
    if (iVar10 == 0) {
      FUN_000204c8(2,"No WPA/RSN IE from STA");
      uVar7 = 0xd;
      goto LAB_00090496;
    }
    FUN_000204c8(2,"STA did not include WPA/RSN IE in (Re)Association Request - possible WPS use");
    *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) | 0x2000;
  }
  else {
    if ((((iVar10 == 0) || (*pcVar12 != -0x23)) || ((byte)pcVar12[1] < 4)) ||
       (iVar10 = memcmp(pcVar12 + 2,&DAT_00130dc8,4), iVar10 != 0)) {
      if (*(int *)(iVar9 + 0x9c) == 0) {
        uVar7 = FUN_000a789c(param_1[0x153],iVar9 + 8,local_5fc);
        *(undefined4 *)(iVar9 + 0x9c) = uVar7;
      }
      if (*(int *)(iVar9 + 0x9c) == 0) {
        pcVar12 = "Failed to initialize WPA state machine";
        uVar7 = 5;
LAB_0009013e:
        FUN_000204c8(uVar7,pcVar12);
        return 0xffffffff;
      }
      if (local_5d0 == 0) {
        iVar10 = 0;
        iVar14 = 0;
      }
      else {
        iVar10 = local_5d0 + -2;
        iVar14 = local_4d6 + 2;
      }
      uVar11 = FUN_000aa542(param_1[0x153],*(int *)(iVar9 + 0x9c),*(undefined4 *)(*param_1 + 0x474),
                            pcVar12,iVar8,iVar10,iVar14,local_5bc,local_4d1,local_510,local_4b2);
      switch(uVar11) {
      case 0:
        iVar8 = FUN_000900dc(param_1,iVar9);
        if (iVar8 != 0) {
          iVar8 = FUN_0008f724(param_1,iVar9,auStack_450);
          FUN_000911ee(param_1,param_2,param_5,0x1e,auStack_450,iVar8 - (int)auStack_450);
          return 0;
        }
        iVar8 = FUN_000aabca(*(undefined4 *)(iVar9 + 0x9c));
        if (iVar8 == 0) {
          uVar15 = *(uint *)(iVar9 + 0x20) & 0xfffffbff;
        }
        else {
          uVar15 = *(uint *)(iVar9 + 0x20) | 0x400;
        }
        *(uint *)(iVar9 + 0x20) = uVar15;
        if (((*(int *)(param_1[2] + 0x574) == 2) && (*(short *)(iVar9 + 0x50) == 3)) &&
           ((*(int *)(iVar9 + 0x124) != 0 &&
            ((-1 < (int)((uint)*(byte *)(*(int *)(iVar9 + 0x124) + 0x4a) << 0x1f) &&
             (iVar8 = FUN_000c49d0(local_5d0,local_4d6,5), iVar8 != 0)))))) {
          bVar6 = *(byte *)(iVar9 + 0xd);
          bVar2 = *(byte *)(iVar9 + 9);
          bVar1 = *(byte *)(iVar9 + 8);
          bVar5 = *(byte *)(iVar9 + 0xc);
          bVar4 = *(byte *)(iVar9 + 0xb);
          bVar3 = *(byte *)(iVar9 + 10);
          pcVar12 =
          "SAE: %02x:%02x:%02x:%02x:%02x:%02x indicates support for SAE H2E, but did not use it";
          goto LAB_0009022a;
        }
        goto LAB_00090380;
      default:
        uVar7 = 0xd;
        break;
      case 2:
        uVar7 = 0x12;
        break;
      case 3:
        uVar7 = 0x13;
        break;
      case 4:
        uVar7 = 0x14;
        break;
      case 6:
      case 0xc:
        uVar7 = 1;
        break;
      case 8:
        uVar7 = 0x18;
        break;
      case 9:
        uVar7 = 0x32;
        break;
      case 0xb:
        uVar7 = 0x31;
      }
      FUN_000204c8(2,"WPA/RSN information element rejected? (res %u)",uVar11);
      FUN_00020888(2,"IE",pcVar12,iVar8);
      goto LAB_00090496;
    }
    iVar10 = FUN_000900dc(param_1,iVar9);
    if (iVar10 != 0) {
      iVar8 = FUN_0008f724(param_1,iVar9,auStack_450);
      FUN_000911ee(param_1,param_2,param_5,0x1e,auStack_450,iVar8 - (int)auStack_450);
      return 0;
    }
    *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) | 0x1000;
    iVar8 = FUN_000c38be(pcVar12,iVar8,0x50f204);
    if (iVar8 != 0) goto LAB_00090518;
  }
LAB_00090380:
  FUN_00034ac0(*(undefined4 *)(iVar9 + 0x14c));
  iVar8 = param_1[2];
  *(undefined4 *)(iVar9 + 0x14c) = 0;
  if ((((*(int *)(iVar8 + 0x180) << 8 < 0) && (*(int *)(iVar8 + 0x5c8) != 0)) &&
      (*(int *)(iVar9 + 0x9c) != 0)) &&
     ((iVar8 = FUN_000a8904(), iVar8 == 0x800000 && (local_510 != 0)))) {
    iVar8 = FUN_00034ae4(*(undefined4 *)(*(int *)(param_1[2] + 0x5c8) + 8),
                         *(undefined4 *)(*(int *)(param_1[2] + 0x5c8) + 4));
    *(int *)(iVar9 + 0x14c) = iVar8;
    if (iVar8 == 0) {
      FUN_000204c8(2,"DPP: Could not initialize PFS");
      goto LAB_000903e2;
    }
    iVar8 = FUN_00034a64(iVar8,local_510,local_4b2);
    if (iVar8 < 0) {
      FUN_00034ac0(*(undefined4 *)(iVar9 + 0x14c));
      *(undefined4 *)(iVar9 + 0x14c) = 0;
      goto LAB_00090230;
    }
  }
  uVar7 = 0;
  if (*(int *)(iVar9 + 0x14c) != 0) {
    uVar7 = *(undefined4 *)(*(int *)(iVar9 + 0x14c) + 0xc);
  }
  FUN_000a9fce(*(undefined4 *)(iVar9 + 0x9c),uVar7);
LAB_000903e2:
  if ((local_54c != (undefined4 *)0x0) && (4 < local_4bd)) {
    *(undefined4 *)(iVar9 + 0x13c) = *local_54c;
    *(undefined1 *)(iVar9 + 0x140) = *(undefined1 *)(local_54c + 1);
  }
  uVar15 = *(uint *)(iVar9 + 0x20);
  *(uint *)(iVar9 + 0x20) = uVar15 & 0xfff7ffff | 3;
  FUN_0009155a(param_1,iVar9);
  if ((param_5 == 0) || (*(short *)(iVar9 + 0x50) != 2)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 6;
  }
  FUN_000a9e44(*(undefined4 *)(iVar9 + 0x9c),uVar7);
  FUN_00087a98(param_1,iVar9,(uVar15 & 2) != 0);
  FUN_0008e01c(*(undefined4 *)(iVar9 + 0x5c),1);
  if (param_3 == 0) {
    return 0;
  }
  FUN_00061490(param_1[0x19b],iVar9 + 8,param_3,param_4);
  return 0;
}
