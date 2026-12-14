// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000c866a、FUN_00020a34、s、FUN_000cfb76、FUN_00043892，使用字符串 "Ignore event %s (%d) while interface is disab…"，并访问全局量 LAB_000d249c，按多分支选择处理路径。
// 名称：FUN_000d2318
// 地址：0xd2318
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d2318(int *param_1,uint param_2,ushort *param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint extraout_r2;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  char *pcVar23;
  undefined *puVar24;
  uint uVar25;
  ushort *puVar26;
  undefined1 *puVar27;
  int *piVar28;
  ushort *puVar29;
  ushort uVar30;
  uint uVar31;
  char *pcVar32;
  char *pcVar33;
  void *__s2;
  char *pcVar34;
  undefined4 uVar35;
  uint uVar36;
  uint uVar37;
  undefined4 uVar38;
  char *pcVar39;
  undefined8 uVar40;
  int local_40 [2];
  int local_38;
  int iStack_34;
  int local_30;
  int local_2c;

  if (param_1[0x70] == 1) {
    if (((param_2 != 0x19) && (param_2 != 5)) && ((param_2 & 0xffffffdf) != 3)) {
      uVar4 = FUN_000c866a(param_2);
      FUN_00020a34(param_1,2,"Ignore event %s (%d) while interface is disabled",uVar4,param_2);
      return;
    }
LAB_000d249c:
    uVar31 = 2;
  }
  else {
    if ((param_2 != 0x12) || (*(uint *)(param_3 + 2) < 0x18)) goto LAB_000d249c;
    uVar30 = **(ushort **)param_3;
    uVar31 = (uVar30 & 0xf) >> 2;
    if ((uVar30 & 0xc) != 0) goto LAB_000d249c;
    if ((uVar30 & 0xff) >> 4 != 8) {
      uVar31 = 2;
    }
  }
  uVar4 = FUN_000c866a(param_2);
  uVar14 = param_2;
  FUN_00020a34(param_1,uVar31,"Event %s (%d) received",uVar4,param_2);
  switch(param_2) {
  case 0:
    if (param_1[0x3c] == 0) {
      FUN_000cfb76(param_1,param_3);
      *(undefined2 *)((int)param_1 + 0xd66) = 0;
      if (param_3 != (ushort *)0x0) {
        if ((*(int *)(param_3 + 0x18) != 0) ||
           (((param_1[0xb8] & 0x20U) == 0 && (iVar8 = FUN_00043892(param_1[0x6c]), iVar8 != 0)))) {
          FUN_00020a34(param_1,2,"Connection authorized by device, previous state %d",param_1[0x70],
                       uVar14);
          if (param_1[0x70] == 6) {
            FUN_000cf528(param_1);
          }
          uVar4 = *(undefined4 *)(param_3 + 0x1a);
          *(byte *)((int)param_1 + 0x366) = *(byte *)((int)param_1 + 0x366) | 1;
          FUN_00043818(param_1[0x6c],uVar4);
          uVar14 = *(uint *)(param_3 + 0x24);
          FUN_0004383c(param_1[0x6c],*(undefined4 *)(param_3 + 0x1e),*(undefined4 *)(param_3 + 0x20)
                       ,*(undefined4 *)(param_3 + 0x22),uVar14);
        }
        FUN_00020a34(param_1,3,"CTRL-EVENT-SUBNET-STATUS-UPDATE status=%u",(char)param_3[0x26],
                     uVar14);
      }
    }
    else {
      FUN_000204c8(3,"Ignore unexpected EVENT_ASSOC in disconnected state");
    }
    break;
  case 1:
    FUN_00020a34(param_1,2,"Disassociation notification",&switchD_000d23a0::switchdataD_000d23a4,
                 uVar14);
    if (param_3 == (ushort *)0x0) {
      puVar27 = (undefined1 *)0x0;
      uVar30 = 0;
      iVar8 = 0;
      uVar4 = 0;
      uVar6 = 0;
    }
    else {
      uVar30 = param_3[2];
      puVar27 = *(undefined1 **)param_3;
      iVar8 = *(int *)(param_3 + 8);
      uVar4 = *(undefined4 *)(param_3 + 4);
      uVar6 = *(undefined4 *)(param_3 + 6);
      uVar14 = FUN_000c4434(uVar30);
      pcVar34 = " locally_generated=1";
      if (iVar8 == 0) {
        pcVar34 = "";
      }
      FUN_00020a34(param_1,2," * reason %u (%s)%s",uVar30,uVar14,pcVar34);
      if (puVar27 != (undefined1 *)0x0) {
        uVar14 = (uint)(byte)puVar27[1];
        FUN_00020a34(param_1,2," * address %02x:%02x:%02x:%02x:%02x:%02x",*puVar27,uVar14,puVar27[2]
                     ,puVar27[3],puVar27[4],puVar27[5]);
      }
      FUN_00020888(2,"Disassociation frame IE(s)",uVar4,uVar6);
    }
    iVar9 = param_1[0x29d];
    if (iVar9 == 0) {
      if (param_3 != (ushort *)0x0) {
        FUN_0004eacc(param_1,*(undefined4 *)param_3,uVar30,*(undefined4 *)(param_3 + 4),
                     *(undefined4 *)(param_3 + 6),iVar8);
      }
      if ((param_1[0xb8] & 0x20U) != 0) {
        FUN_000c29bc(param_1,param_3);
      }
      FUN_000d1538(param_1,puVar27,uVar30,iVar8,uVar4,uVar6,0);
    }
    else if ((param_3 == (ushort *)0x0) || (*(int *)param_3 == 0)) {
      FUN_00020a34(param_1,2,"Ignore disassoc event in AP mode",iVar9,uVar14);
    }
    else {
      FUN_00090790(**(undefined4 **)(iVar9 + 0x28));
    }
    break;
  case 2:
    FUN_00020a34(param_1,4,"Michael MIC failure detected",&switchD_000d23a0::switchdataD_000d23a4,
                 uVar14);
    uVar4 = 0;
    if ((param_3 != (ushort *)0x0) && (uVar4 = 0, *(int *)param_3 != 0)) {
      uVar4 = 1;
    }
    FUN_00024f92(&local_38);
    piVar28 = param_1 + 0x35;
    if (*piVar28 == 0) {
LAB_000d27b4:
      if (param_1[0xcb] != 0) {
LAB_000d2732:
        FUN_00040f38(param_1[0x6c],1,param_1[0xcc]);
        goto LAB_000d2740;
      }
      FUN_00040f38(param_1[0x6c],1,uVar4);
    }
    else {
      FUN_000cf320(&local_38,piVar28,&local_30);
      if ((0x3c < local_30) || ((local_30 == 0x3c && (0 < local_2c)))) goto LAB_000d27b4;
      if (param_1[0xcb] != 0) goto LAB_000d2732;
LAB_000d2740:
      FUN_00040f38(param_1[0x6c],1,uVar4);
      param_1[0x34] = 1;
      FUN_000d3ec2(param_1,param_1 + 0x37);
      FUN_00020a34(param_1,4,"TKIP countermeasures started");
      FUN_00024f60(0,10000);
      if (*(code **)(param_1[0x6a] + 0x20) != (code *)0x0) {
        (**(code **)(param_1[0x6a] + 0x20))(param_1[0x4a],1);
      }
      FUN_000caca2(param_1,0xe);
      FUN_000257a0(0xcf5a1,param_1,0);
      FUN_000256e6(0x3c,0,0xcf5a1,param_1,0);
    }
    *piVar28 = local_38;
    param_1[0x36] = iStack_34;
    param_1[0xcd] = param_1[0xcd] + 1;
    break;
  case 3:
    if (param_1[0x70] == 1) {
      param_1[0x5c] = 0;
      *(byte *)(param_1 + 0x97) = *(byte *)(param_1 + 0x97) & 0xef;
      *(undefined4 *)(param_1[1] + 0x10) = 0;
      param_1[0x8a] = 0;
    }
    else {
      if (((param_3 == (ushort *)0x0) || (*(int *)(param_3 + 0x48) == 0)) &&
         ((param_1[0x8e] != 0 || (param_1[0x8f] != 0)))) {
        FUN_00024f92(&local_38);
        FUN_000cf320(&local_38,param_1 + 0x8e,&local_30);
        param_1[0x8e] = 0;
        param_1[0x8f] = 0;
        FUN_00020a34(param_1,2,"Scan completed in %ld.%06ld seconds",local_30,local_2c);
      }
      iVar8 = FUN_000d1ea4(param_1,param_3,1,0);
      if (iVar8 != 2) {
        if (-1 < iVar8) {
          for (piVar28 = *(int **)(param_1[1] + 0x18); piVar28 != (int *)(param_1[1] + 0x18);
              piVar28 = (int *)*piVar28) {
            if (param_1 != piVar28 + -2) {
              FUN_000204c8(2,"%s: Updating scan results from sibling",piVar28 + 0x12);
              iVar8 = FUN_000d1ea4(piVar28 + -2,param_3,0,0 < iVar8);
              if (iVar8 < 0) break;
            }
          }
        }
        if ((((param_3 != (ushort *)0x0) && (*(int *)(param_3 + 0x48) != 0)) ||
            (*(byte *)(param_1 + 0x97) = *(byte *)(param_1 + 0x97) & 0xef, param_3 != (ushort *)0x0)
            ) && (*(int *)(param_3 + 0x4a) != 0)) {
          *(undefined4 *)(param_1[1] + 0x10) = 0;
        }
        FUN_000ca880(param_1);
      }
    }
    break;
  case 4:
    FUN_000cf5e4(param_1,param_3);
    break;
  case 5:
    iVar8 = strcmp((char *)(param_1 + 0x14),(char *)(param_3 + 2));
    if (iVar8 == 0) {
      if (*(int *)(param_3 + 0x34) == 0) {
        iVar8 = param_1[0x6b];
        if (iVar8 != 0) {
          param_1[0x6b] = 0;
          FUN_00020a34(param_1,2,"Configured interface was added",iVar8,uVar14);
          iVar8 = FUN_000cd2d0(param_1);
          if (iVar8 < 0) {
            FUN_00020a34(param_1,3,"Failed to initialize the driver after interface was added");
          }
          iVar8 = *param_1;
          if (((*(int *)(iVar8 + 0x60) == 0) && (*(int *)(iVar8 + 0x90) == 0)) &&
             ((*(int *)(param_1[0x33] + 0x270) == 0 &&
              (((param_1[0xb8] & 0x20000000U) != 0 &&
               (iVar8 = FUN_0004d562(param_1,*(undefined4 *)(iVar8 + 0x40)), iVar8 < 0)))))) {
            FUN_000204c8(3,"P2P: Failed to enable P2P Device interface");
          }
        }
      }
      else if (*(int *)(param_3 + 0x34) == 1) {
        FUN_00020a34(param_1,2,"Configured interface was removed");
        param_1[0x6b] = 1;
        FUN_000d0500(param_1);
        FUN_000ccbc0(param_1,1);
        FUN_000eb9d8(param_1[7]);
        param_1[7] = 0;
        if (((*(int *)(*param_1 + 0x60) != 0) &&
            (param_1 == *(int **)(*(int *)(*param_1 + 100) + 0x10))) &&
           ((param_1[0xb8] & 0x20000000U) != 0)) {
          FUN_00020a34(param_1,2,"Removing P2P Device interface");
          FUN_000cb1e8(*param_1,*(undefined4 *)(*param_1 + 100),0);
          *(undefined4 *)(*param_1 + 100) = 0;
        }
      }
    }
    break;
  case 6:
    if (param_3 == (ushort *)0x0) {
      FUN_00020a34(param_1,2,"RSN: No data in PMKID candidate event",
                   &switchD_000d23a0::switchdataD_000d23a4,uVar14);
    }
    else {
      FUN_00020a34(param_1,2,
                   "RSN: PMKID candidate event - bssid=%02x:%02x:%02x:%02x:%02x:%02x index=%d preauth=%d"
                   ,(char)*param_3,*(undefined1 *)((int)param_3 + 1),(char)param_3[1],
                   *(undefined1 *)((int)param_3 + 3),(char)param_3[2],
                   *(undefined1 *)((int)param_3 + 5),*(undefined4 *)(param_3 + 4),
                   *(undefined4 *)(param_3 + 6));
      FUN_00043e8c(param_1[0x6c],param_3,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 6));
    }
    break;
  case 7:
    if (param_3 != (ushort *)0x0) {
      iVar8 = *(int *)(param_3 + 4);
      if (iVar8 == 1) {
        iVar8 = FUN_0003fd24(param_1[0x6c]);
        if (iVar8 == 0) {
          if (*(code **)(param_1[0x6a] + 0x154) != (code *)0x0) {
            (**(code **)(param_1[0x6a] + 0x154))(param_1[0x4a],2,param_3);
          }
        }
        else {
          FUN_0003f56c(param_1[0x6c],param_3,param_3[6]);
        }
      }
      else if (iVar8 == 2) {
        FUN_0003f6e4(param_1[0x6c],param_3);
      }
      else if (iVar8 == 0) {
        FUN_0003fa18(param_1[0x6c],param_3);
        iVar8 = FUN_0003fd24(param_1[0x6c]);
        if (iVar8 == 0) {
          if (*(code **)(param_1[0x6a] + 0x154) != (code *)0x0) {
            (**(code **)(param_1[0x6a] + 0x154))(param_1[0x4a],1,param_3);
          }
        }
        else {
          FUN_0003f738(param_1[0x6c],param_3);
        }
      }
    }
    break;
  case 8:
    if (param_3 != (ushort *)0x0) {
      FUN_000287d2(param_1[0x6c],*(undefined4 *)param_3,*(undefined4 *)(param_3 + 2),
                   *(undefined4 *)(param_3 + 4),param_3 + 6,*(undefined4 *)(param_3 + 10),
                   *(undefined4 *)(param_3 + 0xc));
    }
    break;
  case 9:
    if ((((5 < (uint)param_1[0x70]) && (param_3 != (ushort *)0x0)) &&
        (iVar8 = param_1[0x3d], iVar8 != 0)) &&
       ((*(int *)(iVar8 + 0x230) == 1 &&
        (iVar8 = FUN_000cf4a0(*(undefined4 *)(iVar8 + 0x90)), iVar8 != 0)))) {
      FUN_00048420(param_1[0xdd],param_3);
    }
    break;
  case 10:
    FUN_000c25ae(param_1,param_3);
    *(ushort *)(param_1 + 0x359) = param_3[8];
    FUN_0001dffe(param_1);
    break;
  case 0xb:
    FUN_00020a34(param_1,2,"Deauthentication notification",&switchD_000d23a0::switchdataD_000d23a4,
                 uVar14);
    if (param_3 == (ushort *)0x0) {
      puVar27 = (undefined1 *)0x0;
      uVar30 = 0;
      iVar8 = 0;
      uVar4 = 0;
      uVar6 = 0;
    }
    else {
      uVar30 = param_3[2];
      puVar27 = *(undefined1 **)param_3;
      iVar8 = *(int *)(param_3 + 8);
      uVar4 = *(undefined4 *)(param_3 + 4);
      uVar6 = *(undefined4 *)(param_3 + 6);
      uVar35 = FUN_000c4434(uVar30);
      pcVar34 = " locally_generated=1";
      if (iVar8 == 0) {
        pcVar34 = "";
      }
      FUN_00020a34(param_1,2," * reason %u (%s)%s",uVar30,uVar35,pcVar34);
      if (puVar27 != (undefined1 *)0x0) {
        FUN_00020a34(param_1,2," * address %02x:%02x:%02x:%02x:%02x:%02x",*puVar27,puVar27[1],
                     puVar27[2],puVar27[3],puVar27[4],puVar27[5]);
      }
      FUN_00020888(2,"Deauthentication frame IE(s)",uVar4,uVar6);
    }
    FUN_00028b60(param_1[0x6c]);
    FUN_000d1538(param_1,puVar27,uVar30,iVar8,uVar4,uVar6,1);
    break;
  case 0xc:
    puVar27 = *(undefined1 **)param_3;
    uVar30 = param_3[6];
    iVar8 = *(int *)(param_3 + 8);
    puVar7 = *(undefined **)(param_3 + 10);
    if (puVar27 == (undefined1 *)0x0) {
LAB_000d2bda:
      puVar13 = (undefined1 *)((int)param_1 + 0xe2);
      if (puVar27 != (undefined1 *)0x0) goto LAB_000d2c62;
      pcVar23 = "";
      pcVar34 = " timeout";
      if (iVar8 == 0) {
        pcVar34 = "";
      }
      if (puVar7 == (undefined *)0x0) {
        puVar7 = &DAT_00157976;
      }
      else {
        pcVar23 = "=";
      }
      uVar31 = *(uint *)(param_3 + 0xe);
      if (uVar31 == 0) {
        pcVar10 = "";
LAB_000d2c0e:
        pcVar32 = (&PTR_DAT_00152290)[uVar31];
      }
      else {
        pcVar10 = " qca_driver_reason=";
        if (uVar31 < 8) goto LAB_000d2c0e;
        pcVar32 = "unknown_reason";
      }
      FUN_00020a34(param_1,3,"CTRL-EVENT-ASSOC-REJECT status_code=%u%s%s%s%s%s",uVar30,pcVar34,
                   pcVar23,puVar7,pcVar10,pcVar32);
      puVar24 = puVar7;
    }
    else {
      uVar40 = FUN_000cf346(puVar27);
      iVar8 = (int)((ulonglong)uVar40 >> 0x20);
      if ((int)uVar40 != 0) goto LAB_000d2bda;
      puVar13 = puVar27;
LAB_000d2c62:
      pcVar34 = (char *)(uint)(byte)puVar27[1];
      pcVar5 = " timeout";
      pcVar23 = (char *)(uint)(byte)puVar27[2];
      if (iVar8 == 0) {
        pcVar5 = "";
      }
      puVar24 = (undefined *)(uint)(byte)puVar27[3];
      pcVar10 = (char *)(uint)(byte)puVar27[4];
      pcVar32 = (char *)(uint)(byte)puVar27[5];
      if (puVar7 == (undefined *)0x0) {
        pcVar11 = "";
        puVar7 = &DAT_00157976;
      }
      else {
        pcVar11 = "=";
      }
      uVar31 = *(uint *)(param_3 + 0xe);
      if (uVar31 == 0) {
        pcVar33 = "";
LAB_000d2ca4:
        pcVar39 = (&PTR_DAT_00152290)[uVar31];
      }
      else {
        pcVar33 = " qca_driver_reason=";
        if (uVar31 < 8) goto LAB_000d2ca4;
        pcVar39 = "unknown_reason";
      }
      FUN_00020a34(param_1,3,
                   "CTRL-EVENT-ASSOC-REJECT bssid=%02x:%02x:%02x:%02x:%02x:%02x status_code=%u%s%s%s%s%s"
                   ,*puVar27,pcVar34,pcVar23,puVar24,pcVar10,pcVar32,uVar30,pcVar5,pcVar11,puVar7,
                   pcVar33,pcVar39);
    }
    *(ushort *)((int)param_1 + 0xd66) = param_3[6];
    FUN_0001e000(param_1);
    iVar8 = param_1[0x3d];
    if (((iVar8 == 0) ||
        (((*(int *)(iVar8 + 0x90) != 0x800000 &&
          ((-1 < *(int *)(iVar8 + 0x90) << 8 || (param_1[0x47] != 0x800000)))) ||
         (*(int *)(iVar8 + 0x38c) != 0)))) || ((param_3[6] != 0xc && (param_3[6] != 0x2b)))) {
      if ((param_1[0xb8] & 0x20U) == 0) {
        if (((iVar8 != 0) && ((*(uint *)(iVar8 + 0x90) & 0xc00) != 0)) &&
           (*(int *)(param_3 + 8) == 0)) {
          FUN_00020a34(param_1,2,"SAE: Drop PMKSA cache entry",0,pcVar34,pcVar23,puVar24,pcVar10,
                       pcVar32);
          FUN_00041c14(param_1[0x6c]);
          FUN_000437ca(param_1[0x6c],param_1[0x3d]);
        }
        if (((param_1[0x3d] != 0) && (*(int *)(param_1[0x3d] + 0x90) == 0x800000)) &&
           (*(int *)(param_3 + 8) == 0)) {
          FUN_00020a34(param_1,2,"DPP: Drop PMKSA cache entry",0,pcVar34,pcVar23,puVar24,pcVar10,
                       pcVar32);
          FUN_00041c14(param_1[0x6c]);
          FUN_000437ca(param_1[0x6c],param_1[0x3d]);
        }
        FUN_000cca0c(param_1,puVar13);
        FUN_000d0500(param_1);
      }
      else {
        FUN_000c28b8(param_1,param_3);
      }
    }
    else {
      iVar9 = param_1[0x3f];
      *(uint *)(iVar8 + 0x390) = *(uint *)(iVar8 + 0x390) ^ 1;
      if (((iVar9 == 0) && (iVar9 = FUN_000cf40c(param_1,puVar13), iVar9 == 0)) ||
         (param_1[0x40c] != 0)) {
        FUN_000204c8(2,"DPP: Updated PFS policy for next try");
        FUN_000cca0c(param_1,puVar13);
        FUN_000d0500(param_1);
      }
      else {
        FUN_000204c8(2,"DPP: Try again with updated PFS policy");
        param_1[0x40c] = 1;
        FUN_000cac80(param_1);
        FUN_000d0500(param_1);
        FUN_000d1380(param_1,iVar9,iVar8);
      }
    }
    break;
  case 0xd:
    if ((param_1[0x3d] == 0) || (*(int *)(param_1[0x3d] + 0x230) != 5)) {
      if ((param_1[0xb8] & 0x20U) != 0) {
        FUN_000c2974(param_1,param_3);
      }
    }
    else {
      FUN_00020a34(param_1,2,"Ignore AUTH_TIMED_OUT in mesh configuration",5,uVar14);
    }
    break;
  case 0xe:
    if ((param_1[0x3d] == 0) || (*(int *)(param_1[0x3d] + 0x230) != 5)) {
      if ((param_1[0xb8] & 0x20U) != 0) {
        FUN_000c2998(param_1,param_3);
      }
    }
    else {
      FUN_00020a34(param_1,2,"Ignore ASSOC_TIMED_OUT in mesh configuration",5,uVar14);
    }
    break;
  case 0xf:
    FUN_0007235a(param_1,0,0);
    break;
  case 0x10:
    puVar27 = *(undefined1 **)(param_3 + 2);
    uVar31 = (uint)param_3[1];
    uVar14 = (uint)*param_3;
    FUN_00020a34(param_1,2,"EVENT_TX_STATUS dst=%02x:%02x:%02x:%02x:%02x:%02x type=%d stype=%d",
                 *puVar27,puVar27[1],puVar27[2],puVar27[3],puVar27[4],puVar27[5],uVar14,uVar31);
    if (param_1[0x29d] == 0) {
      if (*(int *)param_3 == 0xd0000) {
        FUN_000c76f0(param_1,*(undefined4 *)(param_3 + 2),*(undefined4 *)(param_3 + 4),
                     *(undefined4 *)(param_3 + 6),*(int *)(param_3 + 8) == 0);
      }
    }
    else {
      iVar8 = param_1[5];
      FUN_00020a34(param_1,2,"EVENT_TX_STATUS pending_dst=%02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)(iVar8 + 0xa96),*(undefined1 *)(iVar8 + 0xa97),
                   *(undefined1 *)(iVar8 + 0xa98),*(undefined1 *)(iVar8 + 0xa99),
                   *(undefined1 *)(iVar8 + 0xa9a),*(undefined1 *)(iVar8 + 0xa9b),uVar14,uVar31);
      if (*(int *)param_3 == 0xd0000) {
        __s2 = *(void **)(param_3 + 2);
        iVar9 = param_1[5];
        iVar8 = memcmp((void *)(iVar9 + 0xa96),__s2,6);
        if (iVar8 == 0) {
          FUN_000c76f0(iVar9,__s2,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 6),
                       *(int *)(param_3 + 8) == 0);
          return;
        }
      }
      if (*param_3 == 0) {
        FUN_000869de(param_1,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 6),param_3[1],
                     *(undefined4 *)(param_3 + 8));
      }
      else if (*param_3 == 2) {
        FUN_0008697c(param_1,*(undefined4 *)(param_3 + 2),*(undefined4 *)(param_3 + 4),
                     *(undefined4 *)(param_3 + 6),*(undefined4 *)(param_3 + 8));
      }
    }
    break;
  case 0x11:
    if (param_1[0x29d] != 0) {
      FUN_000869a8(param_1,*(undefined4 *)(param_3 + 2),*(undefined4 *)(param_3 + 4));
    }
    break;
  case 0x12:
    puVar29 = *(ushort **)param_3;
    uVar31 = (*puVar29 & 0xff) >> 4;
    if (param_1[0x29d] == 0) {
      if ((uVar31 == 4) && (0x18 < *(uint *)(param_3 + 2))) {
        FUN_0004e608(param_1,puVar29 + 5,puVar29 + 2,puVar29 + 8,puVar29 + 0xc,
                     *(uint *)(param_3 + 2) - 0x18,*(undefined4 *)(param_3 + 8),
                     *(undefined4 *)(param_3 + 10));
      }
      else {
        iVar8 = param_1[0x3d];
        if ((iVar8 == 0) || ((*(int *)(iVar8 + 0x230) != 1 || (uVar31 != 0xb)))) {
          if (uVar31 == 0xd) {
            uVar31 = *(uint *)(param_3 + 2);
            if (uVar31 < 0x1a) {
              return;
            }
            uVar6 = *(undefined4 *)(param_3 + 8);
            uVar35 = *(undefined4 *)(param_3 + 10);
            uVar36 = uVar31 - 0x19;
            uVar25 = (uint)(byte)puVar29[0xc];
            iVar8 = (int)puVar29 + 0x19;
            uVar14 = uVar25;
            uVar12 = uVar36;
            uVar4 = uVar6;
            FUN_00020a34(param_1,2,
                         "Received Action frame: SA=%02x:%02x:%02x:%02x:%02x:%02x Category=%u DataLen=%d freq=%d MHz"
                         ,(char)puVar29[5],*(undefined1 *)((int)puVar29 + 0xb),(char)puVar29[6],
                         *(undefined1 *)((int)puVar29 + 0xd),(char)puVar29[7],
                         *(undefined1 *)((int)puVar29 + 0xf),uVar25,uVar36,uVar6);
            if (uVar25 == 0x11) {
              FUN_00024a1c(param_1,puVar29 + 2,puVar29 + 5,iVar8,uVar36);
              return;
            }
            if (uVar25 != 6) {
              if (uVar25 == 8) {
                FUN_000c2ee4(param_1,puVar29 + 2,puVar29 + 5,iVar8,uVar36);
                return;
              }
              cVar1 = (char)puVar29[0xc];
              if (((cVar1 == '\x04') || (cVar1 == '\t')) &&
                 (iVar9 = FUN_000c6f48(param_1[0x344],puVar29 + 2,puVar29 + 5,puVar29 + 8,cVar1,
                                       iVar8,uVar36,uVar6), iVar9 == 0)) {
                return;
              }
              cVar1 = (char)puVar29[0xc];
              if (((cVar1 == '\x04') || (cVar1 == '\t')) &&
                 (iVar9 = FUN_000c5f28(param_1[0x345],puVar29 + 2,puVar29 + 5,puVar29 + 8,cVar1,
                                       iVar8,uVar36,uVar6), iVar9 == 0)) {
                return;
              }
              if (uVar25 == 4) {
                if (3 < uVar36) {
                  if (*(char *)((int)puVar29 + 0x19) == '\x0e') {
                    FUN_00020a34(param_1,2,
                                 "TDLS: Received Discovery Response from %02x:%02x:%02x:%02x:%02x:%02x"
                                 ,(char)puVar29[5],*(undefined1 *)((int)puVar29 + 0xb),
                                 (char)puVar29[6],*(undefined1 *)((int)puVar29 + 0xd),
                                 (char)puVar29[7],*(undefined1 *)((int)puVar29 + 0xf),uVar14,uVar12,
                                 uVar4);
                    return;
                  }
                  if ((((4 < uVar36) && (*(char *)((int)puVar29 + 0x19) == '\t')) &&
                      (((uint)*(byte *)((int)puVar29 + 0x1b) << 8 | (uint)(byte)puVar29[0xd] << 0x10
                       | (uint)(byte)puVar29[0xe]) == 0x506f9a)) &&
                     (*(char *)((int)puVar29 + 0x1d) == '\x1a')) {
                    FUN_0003b968(param_1,puVar29 + 5,puVar29 + 0xd,uVar31 - 0x1a,uVar6);
                    return;
                  }
                }
              }
              else if (uVar25 == 1) {
                if (*(char *)((int)puVar29 + 0x19) == '\x04') {
                  FUN_00020a34(param_1,2,
                               "Interworking: Received QoS Map Configure frame from %02x:%02x:%02x:%02x:%02x:%02x"
                               ,(char)puVar29[5],*(undefined1 *)((int)puVar29 + 0xb),
                               (char)puVar29[6],*(undefined1 *)((int)puVar29 + 0xd),(char)puVar29[7]
                               ,*(undefined1 *)((int)puVar29 + 0xf),uVar14,uVar12,uVar4);
                  iVar8 = memcmp(puVar29 + 5,param_1 + 0x37,6);
                  if (iVar8 != 0) {
                    return;
                  }
                  if (uVar31 - 0x1a < 3) {
                    return;
                  }
                  if ((char)puVar29[0xd] != 'n') {
                    return;
                  }
                  if (uVar31 - 0x1c < (uint)*(byte *)((int)puVar29 + 0x1b)) {
                    return;
                  }
                  if (*(byte *)((int)puVar29 + 0x1b) < 0x10) {
                    return;
                  }
                  FUN_000cf55a(param_1,puVar29 + 0xe);
                  return;
                }
              }
              else if (uVar25 == 5) {
                cVar1 = *(char *)((int)puVar29 + 0x19);
                if (cVar1 == '\0') {
                  FUN_0002245c(param_1,puVar29 + 5,puVar29 + 2,puVar29 + 0xd,uVar31 - 0x1a);
                  return;
                }
                if (cVar1 == '\x05') {
                  FUN_00021bd8(param_1,puVar29 + 0xd,uVar31 - 0x1a);
                  return;
                }
                if (cVar1 == '\x02') {
                  FUN_00022230(param_1,puVar29 + 5,puVar29 + 0xd,uVar31 - 0x1a,uVar35);
                  return;
                }
              }
              else {
                puVar26 = puVar29 + 5;
                if (uVar25 == 0x13) {
                  if (*(char *)((int)puVar29 + 0x19) == '\x01') {
                    FUN_00023aa4(param_1,puVar26,puVar29 + 0xd,uVar31 - 0x1a);
                    return;
                  }
                  if (*(char *)((int)puVar29 + 0x19) == '\x05') {
                    FUN_00023930(param_1,puVar26,puVar29 + 0xd,uVar31 - 0x1a);
                    return;
                  }
                }
                else if (((uVar25 == 0x7e) && (4 < uVar36)) &&
                        (*(int *)((int)puVar29 + 0x19) == 0x1a9a6f50)) {
                  FUN_00023ca4(param_1,puVar26,(int)puVar29 + 0x1d,uVar31 - 0x1d);
                  return;
                }
              }
              FUN_0004e668(param_1,puVar29 + 2,puVar29 + 5,puVar29 + 8,uVar25,iVar8,uVar36,uVar6);
              return;
            }
            FUN_00020888(1,"FT: RX Action",iVar8,uVar36);
            if ((param_1[0xb8] & 0x20U) == 0) {
              return;
            }
            if (uVar36 < 0xf) {
              return;
            }
            if (*(char *)((int)puVar29 + 0x19) != '\x02') {
              return;
            }
            uVar37 = (uint)puVar29[0x13];
            uVar12 = (uint)*(byte *)((int)puVar29 + 0x25);
            uVar25 = (uint)(byte)puVar29[0x12];
            uVar36 = (uint)*(byte *)((int)puVar29 + 0x23);
            uVar15 = (uint)(byte)puVar29[0x11];
            uVar16 = (uint)*(byte *)((int)puVar29 + 0x21);
            uVar17 = (uint)(byte)puVar29[0x10];
            uVar18 = (uint)*(byte *)((int)puVar29 + 0x1f);
            uVar19 = (uint)(byte)puVar29[0xf];
            uVar20 = (uint)*(byte *)((int)puVar29 + 0x1d);
            uVar21 = (uint)(byte)puVar29[0xe];
            uVar22 = (uint)*(byte *)((int)puVar29 + 0x1b);
            uVar14 = uVar37;
            FUN_00020a34(param_1,2,
                         "FT: Received FT Action Response: STA %02x:%02x:%02x:%02x:%02x:%02x TargetAP %02x:%02x:%02x:%02x:%02x:%02x status %u"
                         ,(char)puVar29[0xd],uVar22,uVar21,uVar20,uVar19,uVar18,uVar17,uVar16,uVar15
                         ,uVar36,uVar25,uVar12,uVar37);
            iVar8 = memcmp(puVar29 + 0xd,param_1 + 0x11,6);
            if (iVar8 != 0) {
              FUN_00020a34(param_1,2,
                           "FT: Foreign STA Address %02x:%02x:%02x:%02x:%02x:%02x in FT Action Response"
                           ,(char)puVar29[0xd],*(undefined1 *)((int)puVar29 + 0x1b),
                           (char)puVar29[0xe],*(undefined1 *)((int)puVar29 + 0x1d),
                           (char)puVar29[0xf],*(undefined1 *)((int)puVar29 + 0x1f),uVar17,uVar16,
                           uVar15,uVar36,uVar25,uVar12,uVar14);
              return;
            }
            if (uVar37 != 0) {
              FUN_00020a34(param_1,2,"FT: FT Action Response indicates failure (status code %d)",
                           uVar37,uVar22,uVar21,uVar20,uVar19,uVar18,uVar17,uVar16,uVar15,uVar36,
                           uVar25,uVar12,uVar14);
              return;
            }
            puVar26 = puVar29 + 0x10;
            iVar8 = FUN_000287d2(param_1[0x6c],puVar29 + 0x14,uVar31 - 0x28,1,puVar26,0,0);
            if (iVar8 < 0) {
              return;
            }
            iVar8 = FUN_0001ea3c(param_1,puVar26);
            if (iVar8 != 0) {
              param_1[0xed] = *(int *)(iVar8 + 0x50);
            }
            param_1[0x26e] = 8;
            FUN_000c11d0(param_1,0,puVar26,2);
            return;
          }
        }
        else if (0x1d < *(uint *)(param_3 + 2)) {
          iVar8 = FUN_000cf4a0(*(undefined4 *)(iVar8 + 0x90));
          if (iVar8 == 0) {
            return;
          }
          FUN_0004866e(param_1[0xdd],puVar29);
          return;
        }
        if (param_1[0x2a1] == 0) {
          if (uVar31 == 0xb) {
            uVar31 = param_1[0xb9];
            if (((param_1[0xb8] & 0x20U) == 0) && (uVar31 = 0, (param_1[0xb8] & 0x2000000U) != 0)) {
              FUN_000c255c(param_1,puVar29,*(undefined4 *)(param_3 + 2));
              return;
            }
          }
          FUN_00020a34(param_1,2,"AP: ignore received management frame in non-AP mode",uVar31,uVar14
                      );
        }
      }
    }
    else {
      if ((uVar31 == 4) && (0x18 < *(uint *)(param_3 + 2))) {
        FUN_0001e2b4(param_1,puVar29 + 5,puVar29 + 2,puVar29 + 8,puVar29 + 0xc,
                     *(uint *)(param_3 + 2) - 0x18,*(undefined4 *)(param_3 + 10));
      }
      FUN_000869b4(param_1,param_3);
    }
    break;
  case 0x13:
    FUN_000c7cbc(param_1,*(undefined4 *)param_3,*(undefined4 *)(param_3 + 2));
    FUN_0004dca0(param_1,*(undefined4 *)param_3,*(undefined4 *)(param_3 + 2));
    FUN_0003b230(param_1,*(undefined4 *)param_3,*(undefined4 *)(param_3 + 2));
    break;
  case 0x14:
    FUN_000c7cca(param_1,*(undefined4 *)param_3);
    FUN_0004dd22(param_1,*(undefined4 *)param_3);
    FUN_0003b28c(param_1,*(undefined4 *)param_3);
    break;
  case 0x15:
    iVar8 = *(int *)param_3;
    if ((iVar8 != 0) && (iVar9 = *(int *)(param_3 + 6), iVar9 != 0)) {
      if (param_1[0x29d] == 0) {
        FUN_0004e608(param_1,iVar8,*(undefined4 *)(param_3 + 2),*(undefined4 *)(param_3 + 4),iVar9,
                     *(undefined4 *)(param_3 + 8),0,*(undefined4 *)(param_3 + 10));
      }
      else {
        FUN_00090ca8(**(undefined4 **)(param_1[0x29d] + 0x28),iVar8,*(undefined4 *)(param_3 + 2),
                     *(undefined4 *)(param_3 + 4),iVar9,*(undefined4 *)(param_3 + 8),
                     *(undefined4 *)(param_3 + 10));
      }
    }
    break;
  default:
    FUN_00020a34(param_1,3,"Unknown event %d",param_2,uVar14);
    break;
  case 0x17:
    FUN_000c9464(param_1,*(undefined4 *)param_3,*(undefined4 *)(param_3 + 2),
                 *(undefined4 *)(param_3 + 4));
    break;
  case 0x18:
    FUN_00020a34(param_1,3,"CTRL-EVENT-SIGNAL-CHANGE above=%d signal=%d noise=%d txrate=%d",
                 *(undefined4 *)(param_3 + 2),*(undefined4 *)(param_3 + 4),
                 *(undefined4 *)(param_3 + 10),*(undefined4 *)(param_3 + 0xc));
    uVar31 = *(uint *)(param_3 + 4);
    if ((param_1[0x3f] != 0) && (0xffffd8f1 < uVar31)) {
      *(uint *)(param_1[0x3f] + 0x60) = uVar31;
    }
    FUN_000c5e1e(param_1,*(undefined4 *)(param_3 + 2),uVar31,*(undefined4 *)(param_3 + 10),
                 *(undefined4 *)(param_3 + 0xc));
    break;
  case 0x19:
    FUN_00020a34(param_1,2,"Interface was enabled",&switchD_000d23a0::switchdataD_000d23a4,uVar14);
    if (param_1[0x70] == 1) {
      FUN_000257a0(&LAB_000c9218_1,param_1,0);
      local_30 = param_1[0x11];
      local_2c = CONCAT22(local_2c._2_2_,(short)param_1[0x12]);
      FUN_000ca45c(param_1);
      iVar8 = memcmp(&local_30,param_1 + 0x11,6);
      if (iVar8 == 0) {
        FUN_000438b8(param_1[0x6c]);
      }
      else {
        FUN_000437ca(param_1[0x6c],0);
      }
      FUN_000d5684(param_1);
      if (param_1[0x2b1] == 0) {
        if (param_1[0x29d] == 0) {
          FUN_000ccbc0(param_1,0);
          param_1[0x89] = 0;
          FUN_000d5814(param_1,0,0);
        }
        else {
          FUN_000ccbc0(param_1,9);
        }
      }
      else {
        FUN_000ccbc0(param_1,0);
      }
    }
    break;
  case 0x1a:
    FUN_00020a34(param_1,2,"Interface was disabled",&switchD_000d23a0::switchdataD_000d23a4,uVar14);
    if ((param_1[0x2d3] == 2) ||
       (((iVar8 = param_1[0x3d], iVar8 != 0 && (*(int *)(iVar8 + 0x2b8) != 0)) &&
        (*(int *)(iVar8 + 0x230) == 3)))) {
      FUN_000ccbc0(param_1,1);
      if ((param_1[0x3d] == 0) || (*(int *)(param_1[0x3d] + 0x2b8) == 0)) {
        FUN_0004f0ac(param_1);
      }
      else {
        FUN_0004f04c();
      }
    }
    else {
      if (((param_1[0x31e] != 0) && (*(int *)(*param_1 + 0x60) != 0)) &&
         (iVar8 = FUN_000546b8(), 1 < iVar8)) {
        FUN_00055594(*(undefined4 *)(*param_1 + 0x60));
      }
      if (3 < (uint)param_1[0x70]) {
        FUN_000cf394(param_1,3,1);
      }
      FUN_000d0500(param_1);
      FUN_00024f92(&local_30);
      FUN_000cf320(&local_30,param_1 + 0x68,local_40);
      iVar8 = *(int *)(param_1[0x33] + 0x170);
      if (local_40[0] < iVar8) {
        local_2c = 0;
        local_30 = iVar8;
        FUN_000cf320(&local_30,local_40,&local_38);
      }
      else {
        iStack_34 = 0;
        local_38 = iVar8;
      }
      FUN_000256e6(local_38,iStack_34,&LAB_000c9218_1,param_1,0);
      FUN_000ca8cc(param_1,0,0);
      FUN_000ccbc0(param_1,1);
    }
    break;
  case 0x1b:
    FUN_000d220e(param_1,param_3);
    break;
  case 0x1c:
    FUN_0004f04c(param_1);
    break;
  case 0x1d:
    FUN_00020a34(param_1,2,"Best channel event received (%d %d %d)",*(undefined4 *)param_3,
                 *(undefined4 *)(param_3 + 2),*(undefined4 *)(param_3 + 4));
    iVar8 = *(int *)(param_3 + 2);
    iVar9 = *(int *)(param_3 + 4);
    param_1[0x341] = *(int *)param_3;
    param_1[0x342] = iVar8;
    param_1[0x343] = iVar9;
    FUN_0004f078(param_1);
    break;
  case 0x1e:
    puVar27 = *(undefined1 **)param_3;
    puVar13 = *(undefined1 **)(param_3 + 2);
    FUN_000204c8(2,
                 "Unprotected Deauthentication frame dropped: %02x:%02x:%02x:%02x:%02x:%02x -> %02x:%02x:%02x:%02x:%02x:%02x (reason code %u)"
                 ,*puVar27,puVar27[1],puVar27[2],puVar27[3],puVar27[4],puVar27[5],*puVar13,
                 puVar13[1],puVar13[2],puVar13[3],puVar13[4],puVar13[5],param_3[4]);
    FUN_000c2df8(param_1,*(undefined4 *)param_3,*(undefined4 *)(param_3 + 2),param_3[4]);
    break;
  case 0x1f:
    puVar27 = *(undefined1 **)param_3;
    puVar13 = *(undefined1 **)(param_3 + 2);
    FUN_000204c8(2,
                 "Unprotected Disassociation frame dropped: %02x:%02x:%02x:%02x:%02x:%02x -> %02x:%02x:%02x:%02x:%02x:%02x (reason code %u)"
                 ,*puVar27,puVar27[1],puVar27[2],puVar27[3],puVar27[4],puVar27[5],*puVar13,
                 puVar13[1],puVar13[2],puVar13[3],puVar13[4],puVar13[5],param_3[4]);
    FUN_000c2df8(param_1,*(undefined4 *)param_3,*(undefined4 *)(param_3 + 2),param_3[4]);
    break;
  case 0x20:
    if (param_1[0x29d] == 0) {
      if (param_3 == (ushort *)0x0) {
        return;
      }
    }
    else {
      if (param_3 == (ushort *)0x0) {
        return;
      }
      FUN_00090828(**(undefined4 **)(param_1[0x29d] + 0x28),param_3);
    }
    FUN_0003f5fc(param_1[0x6c],param_3);
    break;
  case 0x21:
    FUN_0004848c(param_1[0xdd],param_3);
    break;
  case 0x22:
    iVar8 = memcmp(*(void **)param_3,param_1 + 0x37,6);
    if ((iVar8 == 0) && (param_1[0x6c] != 0)) {
      FUN_000437bc(param_1[0x6c],*(undefined4 *)(param_3 + 2));
    }
    break;
  case 0x23:
    param_1[0x73] = 0;
    bVar3 = false;
    if (param_1[0x72] != 0) {
      iVar8 = FUN_000d67c4(param_1);
      bVar3 = false;
      if (iVar8 != 0) {
        bVar3 = true;
      }
    }
    FUN_000d5958(param_1,0);
    if (param_1[0x70] != 1) {
      bVar2 = *(byte *)(param_1 + 0x74);
      if (((bVar2 & 1) == 0) && (param_1[0x70] == 3)) {
        FUN_00020a34(param_1,2,"Restart scanning after unexpected sched_scan stop event",3,uVar14);
        FUN_000d5814(param_1,1,bVar2 & 1);
      }
      else {
        *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) & 0xfe;
        if (param_1[0x59] == 0) {
          if (param_1[0x357] == 0) {
            if (bVar3) {
              FUN_000d5814(param_1,0);
            }
          }
          else {
            param_1[0x357] = 0;
            FUN_000d78d0(param_1);
          }
        }
        else {
          FUN_000d59a6(param_1);
        }
      }
    }
    break;
  case 0x24:
    FUN_00086998(param_1,param_3);
    break;
  case 0x25:
    FUN_00086988(param_1,*(undefined4 *)param_3,*(undefined4 *)(param_3 + 2),
                 *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 6));
    break;
  case 0x26:
  case 0x27:
    if (param_3 == (ushort *)0x0) {
      return;
    }
    if (param_1[0x3d] == 0) {
      return;
    }
    pcVar34 = "CTRL-EVENT-CHANNEL-SWITCH ";
    uVar4 = *(undefined4 *)(param_3 + 4);
    if (param_2 != 0x26) {
      pcVar34 = "CTRL-EVENT-STARTED-CHANNEL-SWITCH ";
    }
    uVar35 = *(undefined4 *)param_3;
    uVar38 = *(undefined4 *)(param_3 + 2);
    uVar6 = FUN_000c8680(*(undefined4 *)(param_3 + 6));
    FUN_00020a34(param_1,3,"%sfreq=%d ht_enabled=%d ch_offset=%d ch_width=%s cf1=%d cf2=%d",pcVar34,
                 uVar35,uVar38,uVar4,uVar6,*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 10));
    if (param_2 == 0x27) {
      return;
    }
    iVar9 = *(int *)param_3;
    param_1[0x41] = iVar9;
    *(int *)(param_1[0x3d] + 0x248) = iVar9;
    iVar8 = param_1[0x3f];
    if ((iVar8 != 0) && (iVar9 != *(int *)(iVar8 + 0x50))) {
      *(int *)(iVar8 + 0x50) = iVar9;
      FUN_0001e7f4(param_1,1);
    }
    iVar8 = *(int *)(param_3 + 4);
    if (iVar8 == -1) {
      iVar9 = 2;
LAB_000d30bc:
      param_1[0x277] = iVar9;
    }
    else {
      if (iVar8 != 1) {
        iVar9 = 0;
        goto LAB_000d30bc;
      }
      param_1[0x277] = 1;
    }
    if (*(int *)(param_1[0x3d] + 0x230) - 2U < 4) {
      FUN_00086dd8(param_1,*(undefined4 *)param_3,*(undefined4 *)(param_3 + 2),iVar8,
                   *(undefined4 *)(param_3 + 6),*(undefined4 *)(param_3 + 8),
                   *(undefined4 *)(param_3 + 10),1);
    }
    if ((param_1[0xb8] & 0x20U) != 0) {
      FUN_000c2e88(param_1);
    }
    FUN_0004f4d2(param_1,5);
    break;
  case 0x29:
    if ((param_1[0x29d] != 0) && (param_3 != (ushort *)0x0)) {
      FUN_00090c54(**(undefined4 **)(param_1[0x29d] + 0x28),param_3,*(undefined4 *)(param_3 + 4));
    }
    break;
  case 0x2a:
    if (param_3 != (ushort *)0x0) {
      FUN_00087030(param_1,param_3);
    }
    break;
  case 0x2b:
    if (param_3 == (ushort *)0x0) {
      return;
    }
    if ((param_1[0x29d] != 0) || (param_1[0x2a1] != 0)) {
      FUN_000870b8(param_1,param_3);
      return;
    }
    goto LAB_000d317c;
  case 0x2c:
    if (param_3 == (ushort *)0x0) {
      return;
    }
    if ((param_1[0x29d] != 0) || (param_1[0x2a1] != 0)) {
      FUN_00087100(param_1,param_3);
      return;
    }
LAB_000d317c:
    FUN_000c97d0(param_1,0);
    break;
  case 0x2d:
    if (param_3 != (ushort *)0x0) {
      FUN_00087148(param_1,param_3);
    }
    break;
  case 0x2e:
    if (param_1[0x29d] != 0) {
      FUN_00090d0a(param_1[0x29d],param_3);
    }
    break;
  case 0x2f:
    uVar31 = (uint)*(byte *)(param_1 + 0x97);
    if (((int)(uVar31 << 0x1c) < 0) ||
       ((param_3 != (ushort *)0x0 && (uVar31 = *(uint *)(param_3 + 0x48), uVar31 == 0)))) {
      FUN_00024f92(param_1 + 0x8e);
      FUN_000cf320(param_1 + 0x8e,param_1 + 0x8c,&local_30);
      FUN_00020a34(param_1,2,"Own scan request started a scan in %ld.%06ld seconds",local_30,
                   local_2c);
      *(byte *)(param_1 + 0x97) = *(byte *)(param_1 + 0x97) & 0xe7 | 0x10;
      if ((param_1[0x8a] == 2) && ((int)((uint)*(byte *)(param_1 + 0x97) << 0x1e) < 0)) {
        FUN_00020ae4(param_1,3,"CTRL-EVENT-SCAN-STARTED id=%u",param_1[0x98]);
      }
      else {
        FUN_00020ae4(param_1,3,"CTRL-EVENT-SCAN-STARTED ");
      }
    }
    else {
      FUN_00020a34(param_1,2,"External program started a scan",uVar31,uVar14);
      *(int **)(param_1[1] + 0x10) = param_1;
      FUN_00020ae4(param_1,3,"CTRL-EVENT-SCAN-STARTED ");
    }
    break;
  case 0x30:
    if (*(int *)(param_3 + 2) == 0) {
      puVar24 = &DAT_00157976;
      puVar7 = (undefined *)0x0;
    }
    else {
      puVar7 = (undefined *)FUN_0001fec4(param_3);
      puVar24 = &DAT_00157976;
      if (puVar7 != (undefined *)0x0) {
        puVar24 = puVar7;
      }
    }
    FUN_00020a34(param_1,3,"CTRL-EVENT-AVOID-FREQ ranges=%s",puVar24,uVar14);
    iVar8 = FUN_0001fe04(*param_1 + 0xa8,puVar7);
    if (iVar8 == 0) {
      FUN_00020a34(param_1,2,"P2P: Update channel list based on frequency avoid event");
      FUN_0004f4d2(param_1,3);
    }
    else {
      FUN_00020a34(param_1,5,"%s: Failed to parse freq range","wpa_supplicant_notify_avoid_freq",
                   uVar14);
    }
    free(puVar7);
    break;
  case 0x31:
  case 0x32:
    break;
  case 0x33:
    if (param_3 != (ushort *)0x0) {
      if ((param_1[0x29d] == 0) && (param_1[0x2a1] == 0)) {
        uVar14 = extraout_r2;
        for (uVar31 = 0; uVar31 < *(ushort *)(param_1 + 0x353); uVar31 = uVar31 + 1) {
          iVar8 = uVar31 * 0x19c + param_1[0x352];
          for (uVar14 = 0; (int)uVar14 < *(int *)(iVar8 + 4); uVar14 = uVar14 + 1) {
            iVar9 = uVar14 * 0x68 + *(int *)(iVar8 + 8);
            if (*(int *)param_3 == *(int *)(iVar9 + 4)) {
              uVar14 = *(uint *)(iVar9 + 0x20);
              if (uVar14 < 1000) goto LAB_000d3142;
              uVar31 = uVar14 * 0x10624dd3;
              uVar12 = uVar14 / 1000;
              goto LAB_000d3154;
            }
          }
        }
LAB_000d3142:
        uVar12 = 600;
        uVar31 = uVar14;
LAB_000d3154:
        FUN_000c97d0(param_1,uVar12,uVar31);
      }
      else {
        FUN_00087074(param_1,param_3);
      }
    }
    break;
  case 0x34:
    param_1[0x331] = 0;
    FUN_00020a34(param_1,3,"P2P-LISTEN-OFFLOAD-STOPPED P2P-LISTEN-OFFLOAD-STOP-REASON reason=%d",
                 *(undefined4 *)param_3,uVar14);
    break;
  case 0x35:
    if ((param_1[0x3f] != 0) && (param_1[0x3d] != 0)) {
      FUN_00020a34(param_1,3,"CTRL-EVENT-BEACON-LOSS ",param_1[0x3d],uVar14);
      FUN_000c5e0c(param_1);
    }
    break;
  case 0x37:
    if (param_1[0x3d] == 0) {
      FUN_000204c8(2,"SAE: current_ssid is NULL");
    }
    else {
      FUN_000c1124(param_1,param_3);
    }
    break;
  case 0x38:
    if (param_1[0x70] == 6) {
      FUN_000cf528(param_1);
    }
    break;
  case 0x39:
    if ((param_1[0x29d] != 0) && (param_3 != (ushort *)0x0)) {
      FUN_00090878(**(undefined4 **)(param_1[0x29d] + 0x28),*(undefined4 *)param_3,
                   *(undefined4 *)(param_3 + 2),*(undefined4 *)(param_3 + 4),(char)param_3[6]);
    }
    break;
  case 0x3a:
    FUN_000ca45c(param_1);
    FUN_000437ca(param_1[0x6c],0);
    break;
  case 0x3d:
    if ((param_3 != (ushort *)0x0) && (param_1[0x70] == 9)) {
      puVar27 = *(undefined1 **)param_3;
      piVar28 = param_1 + 0x37;
      iVar8 = memcmp(puVar27,piVar28,6);
      if (iVar8 == 0) {
        FUN_00020a34(param_1,3,"CTRL-EVENT-UNPROT-BEACON %02x:%02x:%02x:%02x:%02x:%02x",*puVar27,
                     puVar27[1],puVar27[2],puVar27[3],puVar27[4],puVar27[5]);
        iVar8 = FUN_00020e90(4);
        if (iVar8 != 0) {
          puVar27 = (undefined1 *)FUN_00020f7a(iVar8,1);
          *puVar27 = 10;
          puVar27 = (undefined1 *)FUN_00020f7a(iVar8,1);
          *puVar27 = 0x1a;
          puVar27 = (undefined1 *)FUN_00020f7a(iVar8,1);
          *puVar27 = 1;
          puVar27 = (undefined1 *)FUN_00020f7a(iVar8);
          *puVar27 = 2;
          if ((*(code **)(param_1[0x6a] + 0x114) == (code *)0x0) ||
             (iVar9 = (**(code **)(param_1[0x6a] + 0x114))
                                (param_1[0x4a],param_1[0x41],0,piVar28,param_1 + 0x11,piVar28,
                                 *(undefined4 *)(iVar8 + 8),*(undefined4 *)(iVar8 + 4),0), iVar9 < 0
             )) {
            FUN_000204c8(2,"Failed to send WNM-Notification Request frame");
          }
          FUN_00020f40(iVar8);
        }
      }
    }
  }
  return;
}
