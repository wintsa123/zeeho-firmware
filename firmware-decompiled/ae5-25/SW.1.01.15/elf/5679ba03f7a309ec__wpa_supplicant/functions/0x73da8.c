// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、FUN_000204c8、message、FUN_00074bf4、memcmp，使用字符串 "WPS: Processing received message (len=%lu op_…"，并访问全局量 LAB_00079c08，按多分支选择处理路径。
// 名称：FUN_00073da8
// 地址：0x73da8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0007a120) */

int FUN_00073da8(int *param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  ushort uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  code *pcVar20;
  int *piVar21;
  undefined *puVar22;
  int *piVar23;
  void *__s1;
  int iVar24;
  uint uVar25;
  undefined4 *puVar26;
  ushort uVar27;
  ushort *puVar28;
  int iVar29;
  int iVar30;
  int *local_540;
  int local_534;
  int local_530;
  undefined4 local_52c;
  undefined4 local_528;
  uint local_524;
  uint local_520;
  int local_51c;
  undefined4 local_518;
  undefined1 auStack_514 [8];
  byte *local_50c;
  void *local_508;
  undefined4 *local_504;
  int *local_500;
  undefined1 *local_4ec;
  undefined4 local_4e4;
  undefined1 *local_4d8;
  undefined1 *local_4d4;
  undefined4 local_4c8;
  undefined4 *local_4c4;
  undefined4 *local_4c0;
  undefined4 local_468;
  void *local_464;
  undefined4 local_460;
  undefined4 local_45c;
  void *local_458;
  uint local_454;
  undefined4 local_450;
  ushort local_438;
  ushort local_436;
  ushort local_434;
  ushort local_432;
  ushort local_430;
  ushort local_42e;
  undefined2 local_42c;
  int *local_3e0;
  char *local_3dc;
  char *local_3d8;
  char *local_3d4;
  char *local_3d0;
  char *local_3cc;
  char *local_3c8;
  char *local_3c4;
  uint local_3c0;
  uint local_3bc;
  uint local_3b4;
  int local_3b0;
  int local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  int local_3a0 [3];
  undefined4 local_394;
  char acStack_390 [32];
  uint local_370 [2];
  byte *local_368;
  undefined4 *local_364;
  void *local_360;
  int *local_358;
  undefined1 *local_354;
  undefined1 *local_350;
  undefined1 *local_34c;
  byte *local_348;
  undefined4 local_33c;
  undefined1 *local_338;
  undefined1 *local_334;
  undefined1 *local_330;
  undefined4 local_32c;
  undefined1 *local_328;
  undefined4 local_324;
  undefined4 *puStack_318;
  undefined4 *puStack_314;
  undefined4 local_300;
  int *local_2ec;
  int local_2b0;
  undefined4 local_2ac;
  short local_28a;
  undefined2 local_288;
  int local_27c;
  ushort auStack_270 [20];
  int local_248 [30];
  undefined1 local_1d0;
  uint local_1cc;
  undefined4 uStack_1c8;
  byte *local_1c4;
  int *local_1c0;
  void *local_1bc;
  undefined4 uStack_1b8;
  uint local_1b4;
  undefined4 uStack_1b0;
  char *local_1ac;
  void *pvStack_1a8;
  void *local_1a4;
  undefined4 uStack_1a0;
  undefined4 local_19c;
  undefined1 *local_190;
  undefined1 *local_178;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  undefined4 local_15c;
  undefined1 local_158;
  undefined1 local_157;
  undefined4 local_154;
  undefined4 local_150;

  if (param_1[1] != 0) {
    FUN_000204c8(2,"WPS: Processing received message (len=%lu op_code=%d)",
                 *(undefined4 *)(param_3 + 4),param_2);
    switch(param_2) {
    case 2:
      FUN_000204c8(2,"WPS: Received WSC_ACK");
      iVar24 = FUN_00074bf4(param_3,&local_1b4);
      if (-1 < iVar24) {
        if (local_1ac == (char *)0x0) {
          pcVar8 = "WPS: No Message Type attribute";
        }
        else {
          if (*local_1ac != '\r') {
            FUN_000204c8(2,"WPS: Invalid Message Type %d");
            return 2;
          }
          if ((local_1a4 == (void *)0x0) ||
             (iVar24 = memcmp((void *)((int)param_1 + 0x46),local_1a4,0x10), iVar24 != 0)) {
            pcVar8 = "WPS: Mismatch in registrar nonce";
          }
          else if ((pvStack_1a8 == (void *)0x0) ||
                  (iVar24 = memcmp((void *)((int)param_1 + 0x36),pvStack_1a8,0x10), iVar24 != 0)) {
            pcVar8 = "WPS: Mismatch in enrollee nonce";
          }
          else {
            if (param_1[3] != 0x17) {
              return 2;
            }
            pcVar8 = "WPS: No more registrars available - terminate negotiation";
          }
        }
        FUN_000204c8(2,pcVar8);
      }
      return 2;
    case 3:
      FUN_000204c8(2,"WPS: Received WSC_NACK");
      iVar29 = param_1[3];
      param_1[3] = 0xc;
      iVar24 = FUN_00074bf4(param_3,&local_1b4);
      if (-1 < iVar24) {
        if (local_1ac == (char *)0x0) {
          pcVar8 = "WPS: No Message Type attribute";
        }
        else {
          if (*local_1ac != '\x0e') {
            FUN_000204c8(2,"WPS: Invalid Message Type %d");
            return 2;
          }
          if ((local_1a4 == (void *)0x0) ||
             (iVar24 = memcmp((void *)((int)param_1 + 0x46),local_1a4,0x10), iVar24 != 0)) {
            pcVar8 = "WPS: Mismatch in registrar nonce";
          }
          else if ((pvStack_1a8 == (void *)0x0) ||
                  (iVar24 = memcmp((void *)((int)param_1 + 0x36),pvStack_1a8,0x10), iVar24 != 0)) {
            pcVar8 = "WPS: Mismatch in enrollee nonce";
          }
          else {
            if (local_178 != (undefined1 *)0x0) {
              uVar1 = *local_178;
              uVar2 = local_178[1];
              FUN_000204c8(2,"WPS: Enrollee terminated negotiation with Configuration Error %d",
                           CONCAT11(uVar1,uVar2));
              switch(iVar29) {
              case 0xf:
                uVar13 = *(undefined2 *)((int)param_1 + 0x292);
                uVar9 = 5;
                break;
              default:
                return 2;
              case 0x11:
                uVar9 = 8;
                uVar13 = *(undefined2 *)((int)param_1 + 0x292);
                break;
              case 0x13:
                uVar9 = 10;
                uVar13 = *(undefined2 *)((int)param_1 + 0x292);
                break;
              case 0x15:
                uVar9 = 0xc;
                uVar13 = *(undefined2 *)((int)param_1 + 0x292);
              }
              local_1c0 = param_1 + 0xc;
              FUN_000747f0(*param_1,uVar9,CONCAT11(uVar1,uVar2),uVar13);
              return 2;
            }
            pcVar8 = "WPS: No Configuration Error attribute in WSC_NACK";
          }
        }
        FUN_000204c8(2,pcVar8);
      }
      return 2;
    case 4:
      FUN_000204c8(2,"WPS: Received WSC_MSG");
      iVar24 = FUN_00074bf4(param_3,local_370);
      if (iVar24 < 0) {
        return 2;
      }
      if (local_368 == (byte *)0x0) {
        FUN_000204c8(2,"WPS: No Message Type attribute");
        param_1[3] = 0xc;
        return 1;
      }
      uVar25 = (uint)*local_368;
      if (uVar25 == 4) {
        FUN_000204c8(2,"WPS: Received M1");
        uVar25 = param_1[3];
        if (uVar25 != 0xd) {
          pcVar8 = "WPS: Unexpected state (%d) for receiving M1";
LAB_00079c08:
          FUN_000204c8(2,pcVar8,uVar25);
          return 2;
        }
        if (local_358 == (int *)0x0) {
          pcVar8 = "WPS: No UUID-E received";
LAB_00079bda:
          FUN_000204c8(2,pcVar8);
          return 2;
        }
        piVar23 = param_1 + 4;
        piVar17 = piVar23;
        piVar11 = local_358;
        do {
          piVar21 = piVar11 + 1;
          *piVar17 = *piVar11;
          piVar17 = piVar17 + 1;
          piVar11 = piVar21;
        } while (piVar21 != local_358 + 4);
        FUN_00020888(2,"WPS: UUID-E",piVar23,0x10);
        if (local_2ec == (int *)0x0) {
          pcVar8 = "WPS: No MAC Address received";
          goto LAB_00079bda;
        }
        local_3d4 = (char *)(uint)*(byte *)((int)local_2ec + 5);
        piVar11 = param_1 + 0xc;
        piVar17 = param_1 + 0x80;
        local_3d8 = (char *)(uint)*(byte *)(local_2ec + 1);
        local_3dc = (char *)(uint)*(byte *)((int)local_2ec + 3);
        local_3e0 = (int *)(uint)*(byte *)((int)local_2ec + 2);
        FUN_000204c8(2,"WPS: Enrollee MAC Address %02x:%02x:%02x:%02x:%02x:%02x",(char)*local_2ec,
                     *(undefined1 *)((int)local_2ec + 1));
        param_1[0xc] = *local_2ec;
        *(short *)(param_1 + 0xd) = (short)local_2ec[1];
        param_1[0x80] = *local_2ec;
        *(short *)(param_1 + 0x81) = (short)local_2ec[1];
        if (local_364 == (undefined4 *)0x0) {
          pcVar8 = "WPS: No Enrollee Nonce received";
          goto LAB_00079bda;
        }
        puVar10 = (undefined4 *)((int)param_1 + 0x36);
        puVar12 = local_364;
        do {
          puVar26 = puVar12 + 1;
          *puVar10 = *puVar12;
          puVar10 = puVar10 + 1;
          puVar12 = puVar26;
        } while (puVar26 != local_364 + 4);
        FUN_00020888(2,"WPS: Enrollee Nonce",(undefined4 *)((int)param_1 + 0x36),0x10);
        if ((local_2b0 == 0) || (local_28a == 0)) {
          pcVar8 = "WPS: No Public Key received";
          goto LAB_00079bda;
        }
        FUN_00020f40(param_1[0x37]);
        iVar24 = FUN_00020fe8(local_2b0,local_28a);
        param_1[0x37] = iVar24;
        if (iVar24 == 0) {
          return 2;
        }
        if (local_354 == (undefined1 *)0x0) {
          pcVar8 = "WPS: No Authentication Type flags received";
          goto LAB_00079bda;
        }
        bVar3 = local_354[1];
        uVar27 = CONCAT11(*local_354,bVar3);
        FUN_000204c8(2,"WPS: Enrollee Authentication Type flags 0x%x",uVar27);
        if ((bVar3 & 0x32) == 0x12) {
          FUN_000204c8(2,
                       "WPS: Workaround - assume Enrollee supports WPA2PSK based on claimed WPA2 support"
                      );
          uVar27 = uVar27 | 0x20;
        }
        uVar5 = *(ushort *)(*param_1 + 0xe8);
        uVar15 = uVar5 & uVar27;
        *(ushort *)(param_1 + 0x5c) = uVar15;
        if (uVar15 == 0) {
          FUN_000204c8(2,"WPS: No match in supported authentication types (own 0x%x Enrollee 0x%x)",
                       uVar5,uVar27);
          FUN_000204c8(2,
                       "WPS: Workaround - assume Enrollee does not advertise supported authentication types correctly"
                      );
          *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(*param_1 + 0xe8);
        }
        if (local_350 == (undefined1 *)0x0) {
          pcVar8 = "WPS: No Encryption Type flags received";
          goto LAB_00079bda;
        }
        uVar5 = CONCAT11(*local_350,local_350[1]);
        FUN_000204c8(2,"WPS: Enrollee Encryption Type flags 0x%x",uVar5);
        uVar27 = *(ushort *)(*param_1 + 0xe2);
        uVar15 = uVar5 & uVar27;
        *(ushort *)((int)param_1 + 0x16e) = uVar15;
        if (uVar15 == 0) {
          FUN_000204c8(2,"WPS: No match in supported encryption types (own 0x%x Enrollee 0x%x)",
                       uVar27,uVar5);
          FUN_000204c8(2,
                       "WPS: Workaround - assume Enrollee does not advertise supported encryption types correctly"
                      );
          *(undefined2 *)((int)param_1 + 0x16e) = *(undefined2 *)(*param_1 + 0xe2);
        }
        if (local_34c == (undefined1 *)0x0) {
          pcVar8 = "WPS: No Connection Type flags received";
          goto LAB_00079bda;
        }
        FUN_000204c8(2,"WPS: Enrollee Connection Type flags 0x%x",*local_34c);
        if (local_348 == (byte *)0x0) {
          pcVar8 = "WPS: No Config Methods received";
          goto LAB_00079bda;
        }
        bVar3 = local_348[1];
        local_3c4 = "";
        local_3e0 = (int *)0x123b32;
        puVar22 = &UNK_00123b2a;
        if ((bVar3 & 1) == 0) {
          puVar22 = &DAT_00157976;
        }
        local_3d0 = " [Int NFC Token]";
        local_3cc = " [NFC]";
        if ((bVar3 & 2) == 0) {
          local_3e0 = (int *)&DAT_00157976;
        }
        local_3dc = " [Label]";
        local_3c8 = " [PBC]";
        if ((bVar3 & 4) == 0) {
          local_3dc = "";
        }
        local_3b4 = bVar3 & 8;
        local_3d8 = " [Display]";
        if ((bVar3 & 8) == 0) {
          local_3d8 = "";
        }
        local_3d4 = " [Ext NFC Token]";
        if ((bVar3 & 0x10) == 0) {
          local_3d4 = "";
        }
        if ((bVar3 & 0x20) == 0) {
          local_3d0 = "";
        }
        if ((bVar3 & 0x40) == 0) {
          local_3cc = "";
        }
        if ((bVar3 & 0x80) == 0) {
          local_3c8 = "";
        }
        if ((*local_348 & 1) != 0) {
          local_3c4 = " [Keypad]";
        }
        FUN_000204c8(2,"WPS: Enrollee Config Methods 0x%x%s%s%s%s%s%s%s%s%s",
                     CONCAT11(*local_348,bVar3),puVar22);
        if ((local_3b4 == 0) && (param_1[0xac] == 0)) {
          FUN_000204c8(2,"WPS: Prefer PSK format key due to Enrollee not supporting display");
          param_1[0xac] = 1;
        }
        if (local_328 == (undefined1 *)0x0) {
          pcVar8 = "WPS: No Wi-Fi Protected Setup State received";
          goto LAB_00079bda;
        }
        FUN_000204c8(2,"WPS: Enrollee Wi-Fi Protected Setup State %d",*local_328);
        iVar24 = FUN_00076354(piVar17,local_370);
        if (iVar24 != 0) {
          return 2;
        }
        iVar24 = FUN_000764ec(piVar17,local_33c);
        if (iVar24 != 0) {
          return 2;
        }
        if (local_338 == (undefined1 *)0x0) {
          pcVar8 = "WPS: No Association State received";
          goto LAB_00079bda;
        }
        FUN_000204c8(2,"WPS: Enrollee Association State %d",CONCAT11(*local_338,local_338[1]));
        if (local_330 == (undefined1 *)0x0) {
          pcVar8 = "WPS: No Device Password ID received";
          goto LAB_00079bda;
        }
        *(ushort *)(param_1 + 0x50) = CONCAT11(*local_330,local_330[1]);
        FUN_000204c8(2,"WPS: Device Password ID %d");
        if (local_334 == (undefined1 *)0x0) {
          pcVar8 = "WPS: No Configuration Error received";
          goto LAB_00079bda;
        }
        FUN_000204c8(2,"WPS: Enrollee Configuration Error %d",CONCAT11(*local_334,local_334[1]));
        iVar24 = FUN_000764ac(piVar17,local_32c);
        if (iVar24 != 0) {
          return 2;
        }
        uVar25 = (uint)*(ushort *)(param_1 + 0x50);
        if (((uVar25 != 8) && (uVar25 - 3 < 0xd)) && (uVar25 != 5)) {
          if ((uVar25 != 4) || (iVar24 = *(int *)(*param_1 + 4), *(int *)(iVar24 + 4) == 0)) {
            FUN_000204c8(2,"WPS: Unsupported Device Password ID %d");
            iVar24 = 0x16;
            goto LAB_00079f98;
          }
          if ((*(int *)(iVar24 + 100) == 0) &&
             (iVar24 = FUN_00078408(iVar24,piVar11,piVar23), iVar24 == 0)) {
            iVar29 = *(int *)(*param_1 + 4);
            iVar24 = FUN_00077a66((void *)(iVar29 + 0xa4));
            if ((iVar24 == 0) &&
               (iVar24 = memcmp((void *)(iVar29 + 0xa4),param_1 + 0xad,6), iVar24 != 0)) {
              local_3bc = (uint)*(byte *)((int)param_1 + 0x2b9);
              local_3c0 = (uint)*(byte *)(param_1 + 0xae);
              local_3c4 = (char *)(uint)*(byte *)((int)param_1 + 0x2b7);
              local_3c8 = (char *)(uint)*(byte *)((int)param_1 + 0x2b6);
              local_3cc = (char *)(uint)*(byte *)((int)param_1 + 0x2b5);
              local_3d0 = (char *)(uint)*(byte *)(param_1 + 0xad);
              local_3d4 = (char *)(uint)*(byte *)(iVar29 + 0xa9);
              local_3d8 = (char *)(uint)*(byte *)(iVar29 + 0xa8);
              local_3dc = (char *)(uint)*(byte *)(iVar29 + 0xa7);
              local_3e0 = (int *)(uint)*(byte *)(iVar29 + 0xa6);
              FUN_000204c8(2,
                           "WPS: No match on P2P Device Address filtering for PBC: expected %02x:%02x:%02x:%02x:%02x:%02x was %02x:%02x:%02x:%02x:%02x:%02x - indicate PBC session overlap"
                           ,*(undefined1 *)(iVar29 + 0xa4),*(undefined1 *)(iVar29 + 0xa5));
              goto LAB_0007a01e;
            }
          }
          else {
LAB_0007a01e:
            iVar24 = FUN_00077e40(param_1);
            if (iVar24 == 0) {
              FUN_000204c8(2,"WPS: PBC overlap - deny PBC negotiation");
              param_1[3] = 0x16;
              *(undefined2 *)(param_1 + 0xa4) = 0xc;
              FUN_000748b2(*param_1);
              local_3e0 = piVar11;
              FUN_000747f0(*param_1,4,0xc,0);
              *(undefined4 *)(*(int *)(*param_1 + 4) + 100) = 1;
              goto LAB_0007a058;
            }
          }
          FUN_0007817c(*(int *)(*param_1 + 4) + 0x3c,piVar11,piVar23);
          param_1[0x51] = 1;
        }
        if ((((param_1[0xac] == 0) && ((char *)param_1[0x83] != (char *)0x0)) &&
            (iVar24 = strncmp((char *)param_1[0x83],"Apple ",6), iVar24 == 0)) &&
           (((char *)param_1[0x84] != (char *)0x0 &&
            (iVar24 = strcmp((char *)param_1[0x84],"AirPort"), iVar24 == 0)))) {
          FUN_000204c8(2,"WPS: Workaround - Force Network Key in PSK format");
          param_1[0xac] = 1;
        }
        FUN_000764d8(piVar17,local_1d0);
        iVar24 = 0xe;
LAB_00079f98:
        param_1[3] = iVar24;
        goto LAB_0007a058;
      }
      if ((local_360 == (void *)0x0) ||
         (iVar24 = memcmp((void *)((int)param_1 + 0x46),local_360,0x10), iVar24 != 0)) {
        pcVar8 = "WPS: Mismatch in registrar nonce";
        goto LAB_00079bda;
      }
      switch(uVar25) {
      case 7:
        FUN_000204c8(2,"WPS: Received M3");
        if (param_1[3] == 0xf) {
          if (((param_1[0x51] == 0) || (*(int *)(*(int *)(*param_1 + 4) + 100) == 0)) ||
             (iVar24 = FUN_00077e40(param_1), iVar24 != 0)) {
            iVar24 = FUN_00077e78(param_1,local_360);
            if ((iVar24 != 0) || (iVar24 = FUN_00075d10(param_1), iVar24 != 0)) goto LAB_0007a0d6;
            if (puStack_318 == (undefined4 *)0x0) {
              pcVar8 = "WPS: No E-Hash1 received";
            }
            else {
              puVar10 = (undefined4 *)((int)param_1 + 0x96);
              puVar12 = puStack_318;
              do {
                puVar26 = puVar12 + 1;
                *puVar10 = *puVar12;
                puVar10 = puVar10 + 1;
                puVar12 = puVar26;
              } while (puVar26 != puStack_318 + 8);
              FUN_00020888(2,"WPS: E-Hash1",(undefined4 *)((int)param_1 + 0x96),0x20);
              if (puStack_314 != (undefined4 *)0x0) {
                puVar10 = (undefined4 *)((int)param_1 + 0xb6);
                puVar12 = puStack_314;
                do {
                  puVar26 = puVar12 + 1;
                  *puVar10 = *puVar12;
                  puVar10 = puVar10 + 1;
                  puVar12 = puVar26;
                } while (puVar26 != puStack_314 + 8);
                FUN_00020888(2,"WPS: E-Hash2",(undefined4 *)((int)param_1 + 0xb6),0x20);
                iVar24 = 0x10;
                goto LAB_00079f98;
              }
              pcVar8 = "WPS: No E-Hash2 received";
            }
            FUN_000204c8(2,pcVar8);
            goto LAB_0007a0d6;
          }
          FUN_000204c8(2,"WPS: Reject negotiation due to PBC session overlap");
          param_1[3] = 0xc;
          *(undefined2 *)(param_1 + 0xa4) = 0xc;
        }
        else {
          FUN_000204c8(2,"WPS: Unexpected state (%d) for receiving M3");
LAB_0007a0d6:
          param_1[3] = 0xc;
        }
        uVar13 = (undefined2)param_1[0xa4];
        uVar9 = 7;
        uVar14 = *(undefined2 *)((int)param_1 + 0x292);
        break;
      default:
        pcVar8 = "WPS: Unsupported Message Type %d";
        goto LAB_00079c08;
      case 9:
        FUN_000204c8(2,"WPS: Received M5");
        if (param_1[3] != 0x11) {
          FUN_000204c8(2,"WPS: Unexpected state (%d) for receiving M5");
          goto LAB_0007a19e;
        }
        if (((param_1[0x51] == 0) || (*(int *)(*(int *)(*param_1 + 4) + 100) == 0)) ||
           (iVar24 = FUN_00077e40(param_1), iVar24 != 0)) {
          iVar24 = FUN_00077e78(param_1,local_360);
          if ((iVar24 == 0) && (iVar24 = FUN_00075d10(param_1,local_324,param_3), iVar24 == 0)) {
            iVar24 = FUN_00074658(param_1,local_2ac,local_288);
            if (iVar24 == 0) {
              FUN_000204c8(2,"WPS: Failed to decrypted Encrypted Settings attribute");
              goto LAB_0007a19e;
            }
            FUN_000204c8(2,"WPS: Processing decrypted Encrypted Settings attribute");
            iVar29 = FUN_00074bf4(iVar24,&local_1cc);
            if ((iVar29 < 0) || (iVar29 = FUN_00075d7c(param_1,iVar24,local_15c), iVar29 != 0)) {
LAB_0007a2aa:
              FUN_00020f5e(iVar24);
              goto LAB_0007a19e;
            }
            if (local_164 == 0) {
              FUN_000204c8(2,"WPS: No E-SNonce1 received");
              goto LAB_0007a2aa;
            }
            FUN_000208a8(2,"WPS: E-SNonce1",local_164,0x10);
            local_3a0[0] = 0x10;
            local_3ac = (int)param_1 + 0x56;
            local_3a0[1] = 0x10;
            local_3e0 = local_3a0;
            local_3b0 = local_164;
            local_3a8 = *(undefined4 *)(param_1[0x37] + 8);
            local_3a0[2] = *(undefined4 *)(param_1[0x37] + 4);
            local_3a4 = *(undefined4 *)(param_1[0x38] + 8);
            local_394 = *(undefined4 *)(param_1[0x38] + 4);
            local_3dc = acStack_390;
            FUN_000b12a8(param_1 + 0x39,0x20,4,&local_3b0);
            iVar29 = FUN_000252fa((int)param_1 + 0x96,acStack_390,0x20);
            if (iVar29 != 0) {
              FUN_000204c8(2,
                           "WPS: E-Hash1 derived from E-S1 does not match with the pre-committed value"
                          );
              *(undefined2 *)(param_1 + 0xa4) = 0x12;
              FUN_00074874(*param_1,0,1,param_1 + 0xc);
              goto LAB_0007a2aa;
            }
            FUN_000204c8(2,"WPS: Enrollee proved knowledge of the first half of the device password"
                        );
            FUN_00020f5e(iVar24);
            iVar24 = 0x12;
          }
          else {
LAB_0007a19e:
            iVar24 = 0xc;
          }
          param_1[3] = iVar24;
        }
        else {
          FUN_000204c8(2,"WPS: Reject negotiation due to PBC session overlap");
          param_1[3] = 0xc;
          *(undefined2 *)(param_1 + 0xa4) = 0xc;
        }
        if (param_1[3] != 0xc) goto LAB_0007a058;
        uVar13 = (undefined2)param_1[0xa4];
        uVar9 = 9;
        uVar14 = *(undefined2 *)((int)param_1 + 0x292);
        break;
      case 0xb:
        FUN_000204c8(2,"WPS: Received M7");
        if (param_1[3] != 0x13) {
          FUN_000204c8(2,"WPS: Unexpected state (%d) for receiving M7");
          goto LAB_0007a354;
        }
        if (((param_1[0x51] == 0) || (*(int *)(*(int *)(*param_1 + 4) + 100) == 0)) ||
           (iVar24 = FUN_00077e40(param_1), iVar24 != 0)) {
          iVar24 = FUN_00077e78(param_1,local_360);
          if ((iVar24 == 0) && (iVar24 = FUN_00075d10(param_1,local_324,param_3), iVar24 == 0)) {
            iVar24 = FUN_00074658(param_1,local_2ac,local_288);
            if (iVar24 == 0) {
              FUN_000204c8(2,"WPS: Failed to decrypt Encrypted Settings attribute");
              goto LAB_0007a354;
            }
            FUN_000204c8(2,"WPS: Processing decrypted Encrypted Settings attribute");
            iVar29 = FUN_00074bf4(iVar24,&local_1cc);
            if ((iVar29 < 0) || (iVar29 = FUN_00075d7c(param_1,iVar24,local_15c), iVar29 != 0)) {
LAB_0007a3fc:
              FUN_00020f5e(iVar24);
              goto LAB_0007a354;
            }
            if (local_160 == 0) {
              FUN_000204c8(2,"WPS: No E-SNonce2 received");
              goto LAB_0007a3fc;
            }
            FUN_000208a8(2,"WPS: E-SNonce2",local_160,0x10);
            local_3a0[0] = 0x10;
            local_3ac = (int)param_1 + 0x66;
            local_3a0[1] = 0x10;
            local_3e0 = local_3a0;
            local_3b0 = local_160;
            piVar17 = param_1 + 4;
            local_3a8 = *(undefined4 *)(param_1[0x37] + 8);
            local_3a0[2] = *(undefined4 *)(param_1[0x37] + 4);
            local_3a4 = *(undefined4 *)(param_1[0x38] + 8);
            local_394 = *(undefined4 *)(param_1[0x38] + 4);
            local_3dc = acStack_390;
            FUN_000b12a8(param_1 + 0x39,0x20,4,&local_3b0);
            iVar29 = FUN_000252fa((int)param_1 + 0xb6,acStack_390,0x20);
            if (iVar29 != 0) {
              FUN_000204c8(2,
                           "WPS: E-Hash2 derived from E-S2 does not match with the pre-committed value"
                          );
              FUN_00079714(*(undefined4 *)(*param_1 + 4),piVar17);
              *(undefined2 *)(param_1 + 0xa4) = 0x12;
              FUN_00074874(*param_1,0,2,param_1 + 0xc);
              goto LAB_0007a3fc;
            }
            FUN_000204c8(2,
                         "WPS: Enrollee proved knowledge of the second half of the device password")
            ;
            param_1[0x5f] = 0;
            FUN_00079768(*(undefined4 *)(*param_1 + 4),piVar17);
            FUN_00079714(*(undefined4 *)(*param_1 + 4),piVar17);
            if ((*(int *)*param_1 == 0) && (param_1[2] == 0)) {
              piVar17 = param_1 + 0x60;
              iVar29 = FUN_00075ea8(&local_1cc,piVar17);
              if (-1 < iVar29) {
                FUN_000204c8(3,"WPS: Received old AP configuration from AP");
                if (param_1[0xa7] != 0) {
                  FUN_000204c8(3,"WPS: Update AP configuration based on new settings");
                  piVar23 = (int *)param_1[0xa7];
                  piVar11 = piVar23;
                  do {
                    piVar21 = piVar11 + 1;
                    *piVar17 = *piVar11;
                    piVar11 = piVar21;
                    piVar17 = piVar17 + 1;
                  } while (piVar21 != piVar23 + 8);
                  param_1[0x68] = piVar23[8];
                  *(short *)(param_1 + 0x69) = (short)piVar23[9];
                  *(undefined2 *)((int)param_1 + 0x1a6) = *(undefined2 *)((int)piVar23 + 0x26);
                  *(char *)(param_1 + 0x6a) = (char)piVar23[10];
                  puVar10 = (undefined4 *)((int)param_1 + 0x1a9);
                  puVar12 = (undefined4 *)((int)piVar23 + 0x29);
                  do {
                    puVar26 = puVar12 + 1;
                    *puVar10 = *puVar12;
                    puVar10 = puVar10 + 1;
                    puVar12 = puVar26;
                  } while (puVar26 != (undefined4 *)((int)piVar23 + 0x69));
                  param_1[0x7b] = piVar23[0x1b];
                  goto LAB_0007a55e;
                }
                FUN_00079a9c(*(undefined4 *)(*param_1 + 4));
                iVar29 = FUN_00020e90(1000);
                if (iVar29 != 0) {
                  iVar30 = FUN_00020e90(200);
                  if (iVar30 != 0) {
                    FUN_000204c8(2,"WPS:  * AP Settings");
                    iVar7 = FUN_00078070(iVar30,piVar17);
                    if (iVar7 == 0) {
                      FUN_00077bbc(iVar29,0x100e);
                      FUN_00077bbc(iVar29,*(undefined2 *)(iVar30 + 4));
                      FUN_00077fc0(iVar29,*(undefined4 *)(iVar30 + 8),*(undefined4 *)(iVar30 + 4));
                      FUN_00020f5e(iVar30);
                      param_1[0x7e] = *(int *)(iVar29 + 8);
                      param_1[0x7f] = *(int *)(iVar29 + 4);
                      if ((code *)param_1[0xa9] == (code *)0x0) {
                        FUN_00077aca(param_1);
                        param_1[0x7e] = 0;
                        param_1[0x7f] = 0;
                      }
                      else {
                        (*(code *)param_1[0xa9])(param_1[0xaa],piVar17);
                      }
                    }
                    else {
                      FUN_00020f5e(iVar30);
                    }
                  }
                  FUN_00020f40(iVar29);
                }
              }
              goto LAB_0007a3fc;
            }
LAB_0007a55e:
            FUN_00020f5e(iVar24);
            iVar24 = 0x14;
          }
          else {
LAB_0007a354:
            iVar24 = 0xc;
          }
          param_1[3] = iVar24;
        }
        else {
          FUN_000204c8(2,"WPS: Reject negotiation due to PBC session overlap");
          param_1[3] = 0xc;
          *(undefined2 *)(param_1 + 0xa4) = 0xc;
        }
        if (param_1[3] != 0xc) goto LAB_0007a058;
        uVar13 = (undefined2)param_1[0xa4];
        uVar9 = 0xb;
        uVar14 = *(undefined2 *)((int)param_1 + 0x292);
      }
      local_3e0 = param_1 + 0xc;
      FUN_000747f0(*param_1,uVar9,uVar13,uVar14);
LAB_0007a058:
      FUN_00020f40(param_1[0x4d]);
      iVar24 = FUN_00020fc0(param_3);
      param_1[0x4d] = iVar24;
      return 1;
    case 5:
      iVar24 = FUN_0007a614(param_1,param_3);
      if (iVar24 == 2) {
        param_1[3] = 0xc;
        FUN_000747f0(*param_1,0xf,(short)param_1[0xa4],*(undefined2 *)((int)param_1 + 0x292));
      }
      break;
    default:
      iVar24 = 2;
      FUN_000204c8(2,"WPS: Unsupported op_code %d",param_2);
    }
    return iVar24;
  }
  FUN_000204c8(2,"WPS: Processing received message (len=%lu op_code=%d)",
               *(undefined4 *)(param_3 + 4),param_2);
  if (param_2 != 0) {
    switch(param_2) {
    case 2:
switchD_00076ea8_caseD_2:
      FUN_000204c8(2,"WPS: Received WSC_ACK");
      iVar24 = FUN_00074bf4(param_3,&local_1cc);
      if (iVar24 < 0) {
        return 2;
      }
      if (local_1c4 == (byte *)0x0) goto LAB_000778ec;
      param_2 = (uint)*local_1c4;
      if (param_2 != 0xd) goto LAB_000778f6;
      if ((local_1bc == (void *)0x0) ||
         (iVar24 = memcmp((void *)((int)param_1 + 0x46),local_1bc,0x10), iVar24 != 0)) {
        pcVar8 = "WPS: Mismatch in registrar nonce";
        goto LAB_0007790c;
      }
      if ((local_1c0 != (void *)0x0) &&
         (iVar24 = memcmp((void *)((int)param_1 + 0x36),local_1c0,0x10), iVar24 == 0)) {
        if (param_1[3] != 10) {
          return 2;
        }
        if (*(int *)*param_1 == 0) {
          return 2;
        }
        FUN_000204c8(2,"WPS: External Registrar registration completed successfully");
        FUN_00074836(*param_1,param_1 + 0x80);
        param_1[3] = 0xb;
        return 0;
      }
      break;
    case 3:
switchD_00076ea8_caseD_3:
      FUN_000204c8(2,"WPS: Received WSC_NACK");
      iVar24 = FUN_00074bf4(param_3,&local_1cc);
      if (iVar24 < 0) {
        return 2;
      }
      if (local_1c4 != (byte *)0x0) {
        param_2 = (uint)*local_1c4;
        if (param_2 == 0xe) {
          __s1 = (void *)((int)param_1 + 0x46);
          if ((local_1bc == (void *)0x0) || (iVar24 = memcmp(__s1,local_1bc,0x10), iVar24 != 0)) {
            FUN_000204c8(2,"WPS: Mismatch in registrar nonce");
            FUN_00020888(2,"WPS: Received Registrar Nonce",local_1bc,0x10);
            pcVar8 = "WPS: Expected Registrar Nonce";
LAB_00076e94:
            FUN_00020888(2,pcVar8,__s1,0x10);
            return 2;
          }
          __s1 = (void *)((int)param_1 + 0x36);
          if ((local_1c0 == (void *)0x0) || (iVar24 = memcmp(__s1,local_1c0,0x10), iVar24 != 0)) {
            FUN_000204c8(2,"WPS: Mismatch in enrollee nonce");
            FUN_00020888(2,"WPS: Received Enrollee Nonce",local_1c0,0x10);
            pcVar8 = "WPS: Expected Enrollee Nonce";
            goto LAB_00076e94;
          }
          if (local_190 != (undefined1 *)0x0) {
            uVar1 = *local_190;
            uVar2 = local_190[1];
            FUN_000204c8(2,"WPS: Registrar terminated negotiation with Configuration Error %d",
                         CONCAT11(uVar1,uVar2));
            iVar24 = param_1[3];
            if (iVar24 == 5) {
              uVar9 = 9;
              uVar13 = *(undefined2 *)((int)param_1 + 0x292);
            }
            else if (iVar24 == 7) {
              uVar9 = 0xb;
              uVar13 = *(undefined2 *)((int)param_1 + 0x292);
            }
            else {
              if (iVar24 != 3) goto LAB_000779ca;
              uVar13 = *(undefined2 *)((int)param_1 + 0x292);
              uVar9 = 7;
            }
            FUN_000747f0(*param_1,uVar9,CONCAT11(uVar1,uVar2),uVar13,param_1 + 0x80);
LAB_000779ca:
            param_1[3] = 0xc;
            return 2;
          }
          pcVar8 = "WPS: No Configuration Error attribute in WSC_NACK";
          goto LAB_0007790c;
        }
LAB_000778f6:
        pcVar8 = "WPS: Invalid Message Type %d";
        goto LAB_000778c8;
      }
LAB_000778ec:
      pcVar8 = "WPS: No Message Type attribute";
      goto LAB_0007790c;
    case 4:
      goto switchD_00076ea8_caseD_4;
    default:
      pcVar8 = "WPS: Unsupported op_code %d";
      goto LAB_000778c8;
    }
LAB_00076edc:
    pcVar8 = "WPS: Mismatch in enrollee nonce";
LAB_0007790c:
    FUN_000204c8(2,pcVar8);
    return 2;
  }
  iVar24 = FUN_00074bf4(param_3,&local_1cc);
  if ((iVar24 == 0) && (local_1c4 != (byte *)0x0)) {
    if (*local_1c4 == 0xd) goto switchD_00076ea8_caseD_2;
    if (*local_1c4 == 0xe) goto switchD_00076ea8_caseD_3;
  }
switchD_00076ea8_caseD_4:
  FUN_000204c8(2,"WPS: Received WSC_MSG");
  iVar24 = FUN_00074bf4(param_3,auStack_514);
  if (iVar24 < 0) {
    return 2;
  }
  if ((local_508 == (void *)0x0) ||
     (iVar24 = memcmp((void *)((int)param_1 + 0x36),local_508,0x10), iVar24 != 0))
  goto LAB_00076edc;
  if (local_50c == (byte *)0x0) {
    FUN_000204c8(2,"WPS: No Message Type attribute");
    param_1[3] = 0xc;
    return 1;
  }
  param_2 = (uint)*local_50c;
  switch(param_2) {
  case 5:
    FUN_000204c8(2,"WPS: Received M2");
    if (param_1[3] != 1) {
      pcVar8 = "WPS: Unexpected state (%d) for receiving M2";
LAB_00076f2a:
      FUN_000204c8(2,pcVar8);
      goto LAB_00076f3e;
    }
    if (local_504 == (undefined4 *)0x0) {
      pcVar8 = "WPS: No Registrar Nonce received";
      goto LAB_00076f38;
    }
    puVar10 = (undefined4 *)((int)param_1 + 0x46);
    puVar12 = local_504;
    do {
      puVar26 = puVar12 + 1;
      *puVar10 = *puVar12;
      puVar10 = puVar10 + 1;
      puVar12 = puVar26;
    } while (puVar26 != local_504 + 4);
    FUN_00020888(2,"WPS: Registrar Nonce",(undefined4 *)((int)param_1 + 0x46),0x10);
    iVar24 = FUN_00076566(param_1,local_508);
    if (iVar24 != 0) goto LAB_00076f3e;
    if (local_500 == (int *)0x0) {
      pcVar8 = "WPS: No UUID-R received";
LAB_00076f38:
      FUN_000204c8(2,pcVar8);
    }
    else {
      piVar17 = param_1 + 8;
      piVar11 = local_500;
      do {
        piVar23 = piVar11 + 1;
        *piVar17 = *piVar11;
        piVar17 = piVar17 + 1;
        piVar11 = piVar23;
      } while (piVar23 != local_500 + 4);
      FUN_00020888(2,"WPS: UUID-R",param_1 + 8,0x10);
      if (local_4d4 == (undefined1 *)0x0) {
        pcVar8 = "WPS: Device Password ID";
        goto LAB_00076f38;
      }
      sVar4 = (short)param_1[0x50];
      sVar6 = CONCAT11(*local_4d4,local_4d4[1]);
      if (sVar6 == sVar4) {
        FUN_000204c8(2,"WPS: Device Password ID %u",sVar6);
      }
      else {
        if (sVar6 == 0) {
          if (sVar4 != 5) goto LAB_00076ff8;
LAB_00076fe6:
          pcVar8 = "WPS: Allow PIN Device Password ID change";
        }
        else {
          if ((sVar6 == 5) && (sVar4 == 0)) goto LAB_00076fe6;
LAB_00076ff8:
          FUN_000204c8(2,"WPS: Registrar trying to change Device Password ID from %u to %u",sVar4,
                       sVar6);
          if (((short)param_1[0x50] != 4) || (sVar6 != 0)) {
            if ((param_1[0x52] == 0) || ((short)param_1[0x54] != sVar6)) goto LAB_00076f3e;
            FUN_000204c8(2,"WPS: Found a matching Device Password");
            FUN_000202fa(param_1[0x4e],param_1[0x4f]);
            *(short *)(param_1 + 0x50) = (short)param_1[0x54];
            param_1[0x4e] = param_1[0x52];
            param_1[0x4f] = param_1[0x53];
            param_1[0x52] = 0;
            param_1[0x53] = 0;
            goto LAB_00076fb8;
          }
          pcVar8 = "WPS: Workaround - ignore PBC-to-PIN change";
        }
        FUN_000204c8(2,pcVar8);
      }
LAB_00076fb8:
      if ((*(int *)*param_1 == 0) ||
         (((((int *)*param_1)[3] & 0xfffffffdU) == 0 && (param_1[0x4e] != 0)))) {
        local_370[0] = (uint)local_42e;
        local_524 = local_454;
        if ((local_454 == 0) || (local_370[0] == 0)) {
          pcVar8 = "WPS: No Public Key received";
          goto LAB_00076f38;
        }
        if (param_1[0x5a] != 0) {
          FUN_000b07ba(1,&local_524,local_370,&local_1cc);
          iVar24 = FUN_000252fa(&local_1cc,(int)param_1 + 0x152,0x14);
          if (iVar24 != 0) {
            FUN_000204c8(5,"WPS: Public Key hash mismatch");
            FUN_00020888(2,"WPS: Received public key",local_524,local_370[0]);
            FUN_00020888(2,"WPS: Calculated public key hash",&local_1cc,0x14);
            FUN_00020888(2,"WPS: Expected public key hash",(int)param_1 + 0x152,0x14);
            uVar13 = 0x14;
            goto LAB_00076fda;
          }
        }
        FUN_00020f40(param_1[0x38]);
        iVar24 = FUN_00020fe8(local_524,local_370[0]);
        param_1[0x38] = iVar24;
        if ((((iVar24 != 0) && (iVar24 = FUN_000743e8(param_1), -1 < iVar24)) &&
            (iVar24 = FUN_00075d10(param_1,local_4c8,param_3), iVar24 == 0)) &&
           (iVar24 = FUN_00076354(param_1 + 0x80,auStack_514), iVar24 == 0)) {
          iVar24 = 2;
          goto LAB_00077168;
        }
      }
      else {
        FUN_000204c8(2,"WPS: AP Setup is locked - refuse registration of a new Registrar");
        uVar13 = 0xf;
LAB_00076fda:
        *(undefined2 *)(param_1 + 0xa4) = uVar13;
      }
    }
LAB_00076f3e:
    iVar24 = 0xc;
    goto LAB_00077168;
  case 6:
    FUN_000204c8(2,"WPS: Received M2D");
    if (param_1[3] != 1) {
      pcVar8 = "WPS: Unexpected state (%d) for receiving M2D";
      goto LAB_00076f2a;
    }
    FUN_000208cc(2,"WPS: Manufacturer",local_468,local_438);
    FUN_000208cc(2,"WPS: Model Name",local_464,local_436);
    FUN_000208cc(2,"WPS: Model Number",local_460,local_434);
    FUN_000208cc(2,"WPS: Serial Number",local_45c,local_432);
    FUN_000208cc(2,"WPS: Device Name",local_458,local_430);
    pcVar20 = *(code **)(*param_1 + 0x13c);
    if (pcVar20 != (code *)0x0) {
      local_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_1cc = 0;
      if (local_4ec != (undefined1 *)0x0) {
        local_1cc = (uint)CONCAT11(*local_4ec,local_4ec[1]);
      }
      uStack_1c8 = local_468;
      local_1c4 = (byte *)(uint)local_438;
      local_1c0 = local_464;
      local_1bc = (void *)(uint)local_436;
      uStack_1b8 = local_460;
      local_1b4 = (uint)local_434;
      uStack_1b0 = local_45c;
      local_1ac = (char *)(uint)local_432;
      pvStack_1a8 = local_458;
      local_1a4 = (void *)(uint)local_430;
      uStack_1a0 = local_4e4;
      if (local_4d8 != (undefined1 *)0x0) {
        uVar25 = (uint)local_19c >> 0x10;
        local_19c = CONCAT22((short)uVar25,CONCAT11(*local_4d8,local_4d8[1]));
      }
      if (local_4d4 != (undefined1 *)0x0) {
        local_19c = CONCAT22(CONCAT11(*local_4d4,local_4d4[1]),(undefined2)local_19c);
      }
      (*pcVar20)(*(undefined4 *)(*param_1 + 0x144),0,&local_1cc);
    }
    iVar24 = 8;
LAB_00077168:
    param_1[3] = iVar24;
    goto LAB_0007716a;
  default:
    pcVar8 = "WPS: Unsupported Message Type %d";
LAB_000778c8:
    FUN_000204c8(2,pcVar8,param_2);
    return 2;
  case 8:
    FUN_000204c8(2,"WPS: Received M4");
    if (param_1[3] == 3) {
      iVar24 = FUN_00076566(param_1,local_508);
      if ((iVar24 != 0) || (iVar24 = FUN_00075d10(param_1,local_4c8,param_3), iVar24 != 0))
      goto LAB_00077292;
      if (local_4c4 == (undefined4 *)0x0) {
        pcVar8 = "WPS: No R-Hash1 received";
LAB_000772b6:
        FUN_000204c8(2,pcVar8);
        goto LAB_00077292;
      }
      puVar26 = (undefined4 *)((int)param_1 + 0x96);
      puVar10 = puVar26;
      puVar12 = local_4c4;
      do {
        puVar16 = puVar12 + 1;
        *puVar10 = *puVar12;
        puVar10 = puVar10 + 1;
        puVar12 = puVar16;
      } while (puVar16 != local_4c4 + 8);
      FUN_00020888(2,"WPS: R-Hash1",puVar26,0x20);
      if (local_4c0 == (undefined4 *)0x0) {
        pcVar8 = "WPS: No R-Hash2 received";
        goto LAB_000772b6;
      }
      puVar10 = (undefined4 *)((int)param_1 + 0xb6);
      puVar12 = local_4c0;
      do {
        puVar16 = puVar12 + 1;
        *puVar10 = *puVar12;
        puVar10 = puVar10 + 1;
        puVar12 = puVar16;
      } while (puVar16 != local_4c0 + 8);
      FUN_00020888(2,"WPS: R-Hash2",(undefined4 *)((int)param_1 + 0xb6),0x20);
      iVar24 = FUN_00074658(param_1,local_450,local_42c);
      if (iVar24 == 0) {
        pcVar8 = "WPS: Failed to decrypted Encrypted Settings attribute";
        goto LAB_000772b6;
      }
      FUN_000204c8(2,"WPS: Processing decrypted Encrypted Settings attribute");
      iVar29 = FUN_00074bf4(iVar24,&local_1cc);
      if ((iVar29 < 0) || (iVar29 = FUN_00075d7c(param_1,iVar24,local_15c), iVar29 != 0)) {
LAB_00077350:
        FUN_00020f5e(iVar24);
        goto LAB_00077292;
      }
      if (local_16c == 0) {
        FUN_000204c8(2,"WPS: No R-SNonce1 received");
        goto LAB_00077350;
      }
      FUN_000208a8(2,"WPS: R-SNonce1",local_16c,0x10);
      local_524 = 0x10;
      local_530 = (int)param_1 + 0x56;
      local_520 = 0x10;
      local_534 = local_16c;
      local_52c = *(undefined4 *)(param_1[0x37] + 8);
      local_51c = *(int *)(param_1[0x37] + 4);
      local_528 = *(undefined4 *)(param_1[0x38] + 8);
      local_518 = *(undefined4 *)(param_1[0x38] + 4);
      FUN_000b12a8(param_1 + 0x39,0x20,4,&local_534,&local_524,local_370);
      iVar29 = FUN_000252fa(puVar26,local_370,0x20);
      if (iVar29 != 0) {
        FUN_000204c8(2,"WPS: R-Hash1 derived from R-S1 does not match with the pre-committed value")
        ;
        *(undefined2 *)(param_1 + 0xa4) = 0x12;
        FUN_00074874(*param_1,1,1,param_1 + 0x80);
        goto LAB_00077350;
      }
      FUN_000204c8(2,"WPS: Registrar proved knowledge of the first half of the device password");
      FUN_00020f5e(iVar24);
      iVar24 = 4;
    }
    else {
      FUN_000204c8(2,"WPS: Unexpected state (%d) for receiving M4");
LAB_00077292:
      iVar24 = 0xc;
    }
    param_1[3] = iVar24;
    if (param_1[3] != 0xc) goto LAB_0007716a;
    uVar13 = (undefined2)param_1[0xa4];
    uVar9 = 8;
    uVar14 = *(undefined2 *)((int)param_1 + 0x292);
    break;
  case 10:
    FUN_000204c8(2,"WPS: Received M6");
    if (param_1[3] == 5) {
      iVar24 = FUN_00076566(param_1,local_508);
      if ((iVar24 != 0) || (iVar24 = FUN_00075d10(param_1,local_4c8,param_3), iVar24 != 0))
      goto LAB_00077416;
      iVar24 = FUN_00074658(param_1,local_450,local_42c);
      if (iVar24 == 0) {
        FUN_000204c8(2,"WPS: Failed to decrypted Encrypted Settings attribute");
        goto LAB_00077416;
      }
      FUN_000204c8(2,"WPS: Processing decrypted Encrypted Settings attribute");
      iVar29 = FUN_00074bf4(iVar24,&local_1cc);
      if ((iVar29 < 0) || (iVar29 = FUN_00075d7c(param_1,iVar24,local_15c), iVar29 != 0)) {
LAB_000774ec:
        FUN_00020f5e(iVar24);
        goto LAB_00077416;
      }
      if (local_168 == 0) {
        FUN_000204c8(2,"WPS: No R-SNonce2 received");
        goto LAB_000774ec;
      }
      FUN_000208a8(2,"WPS: R-SNonce2",local_168,0x10);
      local_524 = 0x10;
      local_530 = (int)param_1 + 0x66;
      local_520 = 0x10;
      local_534 = local_168;
      local_52c = *(undefined4 *)(param_1[0x37] + 8);
      local_51c = *(int *)(param_1[0x37] + 4);
      local_528 = *(undefined4 *)(param_1[0x38] + 8);
      local_518 = *(undefined4 *)(param_1[0x38] + 4);
      FUN_000b12a8(param_1 + 0x39,0x20,4,&local_534,&local_524,local_370);
      iVar29 = FUN_000252fa((int)param_1 + 0xb6,local_370,0x20);
      if (iVar29 != 0) {
        FUN_000204c8(2,"WPS: R-Hash2 derived from R-S2 does not match with the pre-committed value")
        ;
        *(undefined2 *)(param_1 + 0xa4) = 0x12;
        FUN_00074874(*param_1,1,2,param_1 + 0x80);
        goto LAB_000774ec;
      }
      FUN_000204c8(2,"WPS: Registrar proved knowledge of the second half of the device password");
      FUN_00020f5e(iVar24);
      piVar17 = (int *)*param_1;
      if (*piVar17 != 0) {
        (*(code *)piVar17[0x4f])(piVar17[0x51],0xe,0);
      }
      iVar24 = 6;
    }
    else {
      FUN_000204c8(2,"WPS: Unexpected state (%d) for receiving M6");
LAB_00077416:
      iVar24 = 0xc;
    }
    param_1[3] = iVar24;
    if (param_1[3] != 0xc) goto LAB_0007716a;
    uVar13 = (undefined2)param_1[0xa4];
    uVar9 = 10;
    uVar14 = *(undefined2 *)((int)param_1 + 0x292);
    break;
  case 0xc:
    FUN_000204c8(2,"WPS: Received M8");
    if (param_1[3] == 7) {
      iVar24 = FUN_00076566(param_1,local_508);
      if ((iVar24 != 0) || (iVar24 = FUN_00075d10(param_1,local_4c8,param_3), iVar24 != 0))
      goto LAB_000775a8;
      if ((*(int *)*param_1 != 0) && (((int *)*param_1)[3] != 0)) {
        FUN_000204c8(2,"WPS: AP Setup is locked - refuse registration of a new Registrar");
        *(undefined2 *)(param_1 + 0xa4) = 0xf;
        goto LAB_000775a8;
      }
      iVar24 = FUN_00074658(param_1,local_450,local_42c);
      if (iVar24 == 0) {
        FUN_000204c8(2,"WPS: Failed to decrypted Encrypted Settings attribute");
        goto LAB_000775a8;
      }
      FUN_000204c8(2,"WPS: Processing decrypted Encrypted Settings attribute");
      iVar29 = FUN_00074bf4(iVar24,local_370);
      if ((iVar29 < 0) || (iVar29 = FUN_00075d7c(param_1,iVar24,local_300), iVar29 != 0)) {
LAB_0007777a:
        FUN_00020f5e(iVar24);
        goto LAB_000775a8;
      }
      if (*(int *)*param_1 == 0) {
        if (local_27c == 0) {
          pcVar8 = "WPS: No Credential attributes received";
        }
        else {
          iVar29 = 0;
          iVar30 = 0;
          puVar28 = auStack_270;
          local_540 = local_248;
          do {
            piVar17 = param_1 + 0x60;
            uVar25 = (uint)*puVar28;
            iVar18 = *local_540;
            FUN_000204c8(2,"WPS: Received Credential");
            memset(piVar17,0,0x80);
            local_518 = 1;
            local_524 = uVar25;
            local_520 = uVar25;
            local_51c = iVar18;
            iVar7 = FUN_00074bf4(&local_524,&local_1cc);
            if ((iVar7 < 0) || (iVar7 = FUN_00075dd8(&local_1cc,piVar17), iVar7 != 0))
            goto LAB_0007777a;
            iVar19 = *param_1;
            iVar7 = memcmp(param_1 + 0x7c,(void *)(iVar19 + 0x44),6);
            if (iVar7 != 0) {
              FUN_000204c8(2,
                           "WPS: MAC Address in the Credential (%02x:%02x:%02x:%02x:%02x:%02x) does not match with own address (%02x:%02x:%02x:%02x:%02x:%02x)"
                           ,(char)param_1[0x7c],*(undefined1 *)((int)param_1 + 0x1f1),
                           *(undefined1 *)((int)param_1 + 0x1f2),*(undefined1 *)((int)param_1 + 499)
                           ,(char)param_1[0x7d],*(undefined1 *)((int)param_1 + 0x1f5),
                           *(undefined1 *)(iVar19 + 0x44),*(undefined1 *)(iVar19 + 0x45),
                           *(undefined1 *)(iVar19 + 0x46),*(undefined1 *)(iVar19 + 0x47),
                           *(undefined1 *)(iVar19 + 0x48),*(undefined1 *)(iVar19 + 0x49));
            }
            if ((*(ushort *)((int)param_1 + 0x1a6) & 0xd) == 0) {
              if (-1 < (int)((uint)*(ushort *)((int)param_1 + 0x1a6) << 0x1e)) {
                pcVar8 = "WPS: Reject Credential due to invalid encr_type 0x%x";
                goto LAB_00077732;
              }
              FUN_000204c8(3,"WPS: Reject Credential due to WEP configuration");
              *(undefined2 *)((int)param_1 + 0x292) = 2;
LAB_0007771c:
              FUN_000204c8(2,"WPS: WEP credential skipped");
            }
            else {
              pcVar20 = *(code **)(*param_1 + 0x138);
              if (pcVar20 != (code *)0x0) {
                uVar9 = *(undefined4 *)(*param_1 + 0x144);
                param_1[0x7e] = iVar18 + -4;
                param_1[0x7f] = uVar25 + 4;
                iVar7 = (*pcVar20)(uVar9,piVar17);
                param_1[0x7e] = 0;
                param_1[0x7f] = 0;
                if (iVar7 != 0) {
                  if (iVar7 == -2) goto LAB_0007771c;
                  goto LAB_0007777a;
                }
              }
              iVar29 = iVar29 + 1;
            }
            iVar30 = iVar30 + 1;
            puVar28 = puVar28 + 1;
            local_540 = local_540 + 1;
          } while (local_27c != iVar30);
          if (iVar29 != 0) {
            if (*(int *)*param_1 != 0) goto LAB_000777cc;
            goto LAB_000778bc;
          }
          pcVar8 = "WPS: No valid Credential attribute received";
        }
        FUN_000204c8(2,pcVar8);
        goto LAB_0007777a;
      }
LAB_000777cc:
      iVar29 = FUN_00075ea8(local_370,&local_1cc);
      if (iVar29 < 0) goto LAB_0007777a;
      FUN_000204c8(3,"WPS: Received new AP configuration from Registrar");
      iVar30 = *param_1;
      iVar29 = memcmp(&local_15c,(void *)(iVar30 + 0x44),6);
      if (iVar29 != 0) {
        FUN_000204c8(2,
                     "WPS: MAC Address in the AP Settings (%02x:%02x:%02x:%02x:%02x:%02x) does not match with own address (%02x:%02x:%02x:%02x:%02x:%02x)"
                     ,local_15c & 0xff,local_15c._1_1_,local_15c >> 0x10 & 0xff,local_15c >> 0x18,
                     local_158,local_157,*(undefined1 *)(iVar30 + 0x44),
                     *(undefined1 *)(iVar30 + 0x45),*(undefined1 *)(iVar30 + 0x46),
                     *(undefined1 *)(iVar30 + 0x47),*(undefined1 *)(iVar30 + 0x48),
                     *(undefined1 *)(iVar30 + 0x49));
      }
      if (((uint)pvStack_1a8 & 0xd0000) == 0) {
        if ((int)(((uint)pvStack_1a8 >> 0x10) << 0x1e) < 0) {
          FUN_000204c8(3,"WPS: Reject new AP settings due to WEP configuration");
          *(undefined2 *)((int)param_1 + 0x292) = 2;
        }
        else {
          pcVar8 = "WPS: Reject new AP settings due to invalid encr_type 0x%x";
LAB_00077732:
          FUN_000204c8(3,pcVar8);
        }
        goto LAB_0007777a;
      }
      if (((uint)pvStack_1a8 >> 0x10 & 0xc) == 4) {
        FUN_000204c8(2,"WPS: Upgrade encr_type TKIP -> TKIP+AES");
        pvStack_1a8 = (void *)((uint)pvStack_1a8 | 0x80000);
      }
      if (((uint)pvStack_1a8 & 0x22) == 2) {
        FUN_000204c8(2,"WPS: Upgrade auth_type WPAPSK -> WPAPSK+WPA2PSK");
        pvStack_1a8 = (void *)((uint)pvStack_1a8 | 0x20);
      }
      pcVar20 = *(code **)(*param_1 + 0x138);
      if (pcVar20 != (code *)0x0) {
        local_154 = *(undefined4 *)(iVar24 + 8);
        local_150 = *(undefined4 *)(iVar24 + 4);
        iVar29 = (*pcVar20)(*(undefined4 *)(*param_1 + 0x144),&local_1cc);
        if (iVar29 != 0) goto LAB_0007777a;
      }
LAB_000778bc:
      FUN_00020f5e(iVar24);
      iVar24 = 9;
    }
    else {
      FUN_000204c8(2,"WPS: Unexpected state (%d) for receiving M8");
LAB_000775a8:
      iVar24 = 0xc;
    }
    param_1[3] = iVar24;
    if (param_1[3] != 0xc) goto LAB_0007716a;
    uVar13 = (undefined2)param_1[0xa4];
    uVar14 = *(undefined2 *)((int)param_1 + 0x292);
    uVar9 = 0xc;
  }
  FUN_000747f0(*param_1,uVar9,uVar13,uVar14,param_1 + 0x80);
LAB_0007716a:
  if (*local_50c != 6) {
    FUN_00020f40(param_1[0x4d]);
    iVar24 = FUN_00020fc0(param_3);
    param_1[0x4d] = iVar24;
  }
  return 1;
}
