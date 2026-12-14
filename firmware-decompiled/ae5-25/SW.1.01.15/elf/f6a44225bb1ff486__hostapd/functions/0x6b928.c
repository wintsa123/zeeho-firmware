// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_000338a0、FUN_000337d8、FUN_0005bc26、FUN_000697f0，使用字符串 "DPP: Received DPP Public Action frame crypto …"，并访问全局量 LAB_0006b9b6，按多分支选择处理路径。
// 名称：FUN_0006b928
// 地址：0x6b928
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006b928(undefined4 *param_1,undefined4 *param_2,byte *param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_r1;
  char *pcVar10;
  int extraout_r2;
  undefined *puVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  byte *pbVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined2 local_90;
  short local_8e;
  uint local_8c;
  undefined *local_88 [2];
  uint local_80 [4];
  undefined1 auStack_70 [64];
  undefined4 local_30;

  if (param_4 < 6) {
    return;
  }
  if (((uint)param_3[1] << 8 | (uint)*param_3 << 0x10 | (uint)param_3[2]) != 0x506f9a) {
    return;
  }
  if (param_3[3] != 0x1a) {
    return;
  }
  bVar1 = param_3[4];
  bVar2 = param_3[5];
  FUN_000337a0(2,
               "DPP: Received DPP Public Action frame crypto suite %u type %d from %02x:%02x:%02x:%02x:%02x:%02x freq=%u"
               ,bVar1,bVar2,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
               *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5);
  if (bVar1 != 1) {
    FUN_000337a0(2,"DPP: Unsupported crypto suite %u",bVar1);
    uVar25 = *(undefined1 *)((int)param_2 + 5);
    pcVar10 =
    "DPP-RX src=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d ignore=unsupported-crypto-suite";
    uVar24 = *(undefined1 *)(param_2 + 1);
    uVar23 = *(undefined1 *)((int)param_2 + 3);
    uVar22 = *(undefined1 *)((int)param_2 + 2);
    uVar21 = *(undefined1 *)((int)param_2 + 1);
    uVar12 = *(undefined1 *)param_2;
LAB_0006b9b6:
    FUN_000338a0(param_1[0x14a],3,pcVar10,uVar12,uVar21,uVar22,uVar23,uVar24,uVar25,param_5,bVar2);
    return;
  }
  pbVar20 = param_3 + 6;
  iVar18 = param_4 - 6;
  FUN_000337d8(1,"DPP: Received message attributes",pbVar20,iVar18);
  iVar4 = FUN_0005bc26(pbVar20,iVar18);
  uVar23 = *(undefined1 *)((int)param_2 + 3);
  uVar24 = *(undefined1 *)(param_2 + 1);
  uVar12 = *(undefined1 *)param_2;
  uVar25 = *(undefined1 *)((int)param_2 + 5);
  uVar22 = *(undefined1 *)((int)param_2 + 2);
  uVar21 = *(undefined1 *)((int)param_2 + 1);
  if (iVar4 < 0) {
    pcVar10 = "DPP-RX src=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d ignore=invalid-attributes";
    goto LAB_0006b9b6;
  }
  FUN_000338a0(param_1[0x14a],3,"DPP-RX src=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",uVar12,
               uVar21,uVar22,uVar23,uVar24,uVar25,param_5,bVar2);
  iVar4 = FUN_000697f0(*(undefined4 *)(*(int *)*param_1 + 0x44),param_2,param_3,pbVar20,iVar18,
                       param_5,0,0,param_1);
  if (iVar4 == 0) {
    return;
  }
  switch(bVar2) {
  case 0:
    local_88[0] = (undefined *)0x0;
    local_80[0] = 0;
    if (*(int *)(*(int *)*param_1 + 0x44) == 0) goto LAB_0006bb32;
    FUN_000337a0(2,"DPP: Authentication Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    FUN_0006b8a4(param_1);
    iVar4 = FUN_0005bbee(pbVar20,iVar18,0x1002,&local_8e);
    if ((iVar4 == 0) || (local_8e != 0x20)) goto LAB_0006baae;
    FUN_000337d8(1,"DPP: Responder Bootstrapping Key Hash",iVar4);
    iVar9 = FUN_0005bbee(pbVar20,iVar18,0x1001,&local_8c);
    if ((iVar9 == 0) || ((local_8c & 0xffff) != 0x20)) {
      pcVar10 = "DPP-FAIL Missing or invalid required Initiator Bootstrapping Key Hash attribute";
      goto LAB_0006bad8;
    }
    FUN_000337d8(1,"DPP: Initiator Bootstrapping Key Hash",iVar9);
    FUN_0005fbc0(*(undefined4 *)(*(int *)*param_1 + 0x44),iVar9,iVar4,local_88,local_80);
    if ((local_88[0] == (undefined *)0x0) &&
       (iVar4 = FUN_000697f0(*(undefined4 *)(*(int *)*param_1 + 0x44),param_2,param_3,pbVar20,iVar18
                             ,param_5,iVar9,iVar4,param_1), iVar4 == 0)) goto LAB_0006bb32;
    uVar5 = param_1[0x14a];
    if (local_88[0] == (undefined *)0x0) {
      pcVar10 = "DPP-FAIL No matching own bootstrapping key found - ignore message";
    }
    else {
      if (param_1[0x244] == 0) {
        param_1[0x247] = 0;
        iVar4 = FUN_00060d24(*(undefined4 *)(*(int *)*param_1 + 0x44),uVar5,
                             *(undefined1 *)(param_1 + 0x245),param_1[0x246],local_80[0],local_88[0]
                             ,param_5,param_3,pbVar20,iVar18);
        param_1[0x244] = iVar4;
        if (iVar4 != 0) {
          FUN_0006a270(param_1,iVar4);
          iVar4 = FUN_0005cd44(param_1[0x244],param_1[0x24f]);
          if (-1 < iVar4) {
            iVar4 = param_1[0x244];
            *(undefined4 *)(iVar4 + 0x58) = *param_2;
            *(undefined2 *)(iVar4 + 0x5c) = *(undefined2 *)(param_2 + 1);
            FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d"
                         ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                         *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                         *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),
                         *(undefined4 *)(param_1[0x244] + 0x180),1);
            iVar4 = *(int *)(param_1[0x244] + 0xf4);
            FUN_00023998(param_1,*(undefined4 *)(param_1[0x244] + 0x180),0,param_2,
                         *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
            goto LAB_0006bb32;
          }
          goto LAB_0006bbbc;
        }
        pcVar10 = "DPP: No response generated";
        break;
      }
      pcVar10 = "DPP-FAIL Already in DPP authentication exchange - ignore new one";
    }
    goto LAB_0006bb0e;
  case 1:
    iVar4 = param_1[0x244];
    FUN_000337a0(2,"DPP: Authentication Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if (iVar4 == 0) {
LAB_0006bc94:
      pcVar10 = "DPP: No DPP Authentication in progress - drop";
    }
    else {
      iVar9 = FUN_00069e80((void *)(iVar4 + 0x58));
      if ((iVar9 == 0) && (iVar9 = memcmp(param_2,(void *)(iVar4 + 0x58),6), iVar9 != 0))
      goto LAB_0006bcb0;
      FUN_00032538(0x6b205,param_1,0);
      if ((param_5 != *(int *)(iVar4 + 0x180)) && (param_5 == *(int *)(iVar4 + 0x184))) {
        FUN_000337a0(2,"DPP: Responder accepted request for different negotiation channel");
        *(int *)(iVar4 + 0x180) = param_5;
      }
      FUN_00032538(&LAB_0006a31e_1,param_1,0);
      iVar18 = FUN_000617cc(iVar4,param_3,pbVar20,iVar18);
      if (iVar18 != 0) {
        *(undefined4 *)(iVar4 + 0x58) = *param_2;
        *(undefined2 *)(iVar4 + 0x5c) = *(undefined2 *)(param_2 + 1);
        FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),
                     *(undefined4 *)(iVar4 + 0x180),2);
        FUN_00023998(param_1,*(undefined4 *)(iVar4 + 0x180),0,param_2,*(undefined4 *)(iVar18 + 8),
                     *(undefined4 *)(iVar18 + 4));
        FUN_00033dac(iVar18);
        param_1[0x247] = 1;
        goto LAB_0006bb32;
      }
      if (*(int *)(iVar4 + 0x4c) == 6) {
        pcVar10 = "DPP: Wait for full response";
      }
      else {
        pcVar10 = "DPP: No confirm generated";
      }
    }
    break;
  case 2:
    iVar4 = param_1[0x244];
    FUN_000337a0(2,"DPP: Authentication Confirmation from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if (iVar4 == 0) goto LAB_0006bc94;
    iVar9 = memcmp(param_2,(void *)(iVar4 + 0x58),6);
    if (iVar9 != 0) {
LAB_0006bdb0:
      uVar25 = *(undefined1 *)(iVar4 + 0x5d);
      uVar21 = *(undefined1 *)(iVar4 + 0x59);
      uVar12 = *(undefined1 *)(iVar4 + 0x58);
      uVar24 = *(undefined1 *)(iVar4 + 0x5c);
      uVar23 = *(undefined1 *)(iVar4 + 0x5b);
      uVar22 = *(undefined1 *)(iVar4 + 0x5a);
      goto LAB_0006bdce;
    }
    iVar4 = FUN_00062008(iVar4,param_3,pbVar20,iVar18);
    if (-1 < iVar4) {
      FUN_0006a340(param_1,0);
      goto LAB_0006bb32;
    }
    pcVar10 = "DPP: Authentication failed";
    break;
  default:
    FUN_000337a0(2,"DPP: Ignored unsupported frame subtype %d",bVar2);
    goto LAB_0006bb32;
  case 5:
    FUN_000337a0(2,"DPP: Peer Discovery Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if (((param_1[0x153] == 0) || (iVar4 = param_1[2], -1 < *(int *)(iVar4 + 0x180) << 8)) ||
       (-1 < *(int *)(iVar4 + 0x178) << 0x1e)) {
      pcVar10 = "DPP: DPP AKM not in use";
      break;
    }
    if (((*(int *)(iVar4 + 0x4fc) == 0) || (*(int *)(iVar4 + 0x500) == 0)) ||
       (*(int *)(iVar4 + 0x508) == 0)) {
      pcVar10 = "DPP: No own Connector/keys set";
      break;
    }
    FUN_00033f96(local_88);
    if ((*(int *)(param_1[2] + 0x504) == 0) || ((int)local_88[0] <= *(int *)(param_1[2] + 0x504))) {
      puVar6 = (undefined1 *)FUN_0005bbee(pbVar20,iVar18,0x1016,&local_8e);
      if ((puVar6 == (undefined1 *)0x0) || (local_8e != 1)) {
        pcVar10 = "DPP: Peer did not include Transaction ID";
      }
      else {
        iVar4 = FUN_0005bbee(pbVar20,iVar18,0x100d,&local_90);
        if (iVar4 != 0) {
          iVar18 = param_1[2];
          iVar4 = FUN_0005f208(local_80,*(undefined4 *)(iVar18 + 0x4fc),
                               *(undefined4 *)(*(int *)(iVar18 + 0x500) + 8),
                               *(undefined4 *)(*(int *)(iVar18 + 0x500) + 4),
                               *(undefined4 *)(*(int *)(iVar18 + 0x508) + 8),
                               *(undefined4 *)(*(int *)(iVar18 + 0x508) + 4),iVar4,local_90,
                               &local_8c);
          if (iVar4 != 0xff) {
            if (iVar4 == 0) {
              if ((local_8c == 0) || ((int)*(uint *)(param_1[2] + 0x504) < (int)local_8c)) {
                local_8c = *(uint *)(param_1[2] + 0x504);
              }
              uVar13 = local_8c;
              if (local_8c != 0) {
                uVar13 = local_8c - (int)local_88[0];
              }
              iVar4 = FUN_0002be8c(param_1[0x153],param_2,auStack_70,local_30,local_80,uVar13,
                                   0x800000);
              if (iVar4 < 0) {
                pcVar10 = "DPP: Failed to add PMKSA cache entry";
                uVar5 = 5;
                goto LAB_0006bba0;
              }
              uVar25 = *puVar6;
              iVar4 = 0;
            }
            else {
              FUN_000337a0(3,
                           "DPP: Network Introduction protocol resulted in failure (peer %02x:%02x:%02x:%02x:%02x:%02x status %d)"
                           ,*(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                           *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                           *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),iVar4);
              uVar25 = *puVar6;
            }
            FUN_0006a5ca(param_1,param_2,param_5,uVar25,iVar4);
            goto LAB_0006bb32;
          }
          uVar25 = *(undefined1 *)((int)param_2 + 5);
          uVar5 = 3;
          pcVar10 =
          "DPP: Network Introduction protocol resulted in internal failure (peer %02x:%02x:%02x:%02x:%02x:%02x)"
          ;
          uVar24 = *(undefined1 *)(param_2 + 1);
          uVar23 = *(undefined1 *)((int)param_2 + 3);
          uVar22 = *(undefined1 *)((int)param_2 + 2);
          uVar21 = *(undefined1 *)((int)param_2 + 1);
          uVar12 = *(undefined1 *)param_2;
          goto LAB_0006bf22;
        }
        pcVar10 = "DPP: Peer did not include its Connector";
      }
      break;
    }
    pcVar10 = "DPP: Own netAccessKey expired";
    uVar5 = 3;
    goto LAB_0006bba0;
  case 7:
    FUN_000337a0(2,"DPP: PKEX Exchange Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if ((param_1[0x24c] == 0) || (param_1[0x24b] == 0)) {
      pcVar10 = "DPP: No PKEX code configured - ignore request";
    }
    else if (param_1[0x24a] == 0) {
      iVar4 = FUN_00066e94(param_1[0x14a],param_1[0x24b],(int)param_1 + 0x11,param_2,param_1[0x24d],
                           param_1[0x24c],pbVar20,iVar18,0);
      param_1[0x24a] = iVar4;
      if (iVar4 != 0) {
        iVar4 = *(int *)(iVar4 + 0xf4);
        uVar13 = (uint)*(byte *)(param_2 + 1);
        uVar14 = (uint)*(byte *)((int)param_2 + 3);
        FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),uVar14,uVar13,
                     *(undefined1 *)((int)param_2 + 5),param_5,8);
        uVar15 = *(uint *)(iVar4 + 4);
        uVar16 = *(uint *)(iVar4 + 8);
        FUN_00023998(param_1,param_5,0,param_2,uVar16,uVar15);
        uVar17 = (uint)*(byte *)(param_1[0x24a] + 4);
        iVar4 = uVar17 << 0x1d;
        if (-1 < iVar4) goto LAB_0006bb32;
        pcVar10 = "DPP: Terminate PKEX exchange due to an earlier error";
        goto LAB_0006c050;
      }
      pcVar10 = "DPP: Failed to process the request - ignore it";
    }
    else {
      pcVar10 = "DPP: Already in PKEX session - ignore new request";
    }
    break;
  case 8:
    FUN_000337a0(2,"DPP: PKEX Exchange Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    iVar4 = param_1[0x24a];
    if ((iVar4 == 0) || ((*(byte *)(iVar4 + 4) & 3) != 1)) goto LAB_0006c098;
    iVar4 = FUN_00065bb8(iVar4,param_2,pbVar20,iVar18);
    if (iVar4 != 0) {
      FUN_000337a0(2,"DPP: Send PKEX Commit-Reveal Request to %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
      FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                   *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,9);
      FUN_00023998(param_1,param_5,0,param_2,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 4));
LAB_0006c112:
      FUN_00033dac(iVar4);
      goto LAB_0006bb32;
    }
    pcVar10 = "DPP: Failed to process the response";
    break;
  case 9:
    uVar13 = (uint)*(byte *)((int)param_2 + 5);
    iVar4 = param_1[0x24a];
    uVar14 = (uint)*(byte *)(param_2 + 1);
    uVar15 = (uint)*(byte *)((int)param_2 + 3);
    uVar16 = (uint)*(byte *)((int)param_2 + 2);
    FUN_000337a0(2,"DPP: PKEX Commit-Reveal Request from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),uVar16,uVar15,uVar14,
                 uVar13);
    if ((iVar4 != 0) && ((*(byte *)(iVar4 + 4) & 3) == 2)) {
      iVar18 = FUN_00066278(iVar4,param_3,pbVar20,iVar18);
      if (iVar18 == 0) {
        FUN_000337a0(2,"DPP: Failed to process the request");
        uVar17 = (uint)*(byte *)(param_1[0x24a] + 4) << 0x1d;
        if (-1 < (int)uVar17) goto LAB_0006bb32;
        pcVar10 = "DPP: Terminate PKEX exchange";
        iVar4 = extraout_r2;
LAB_0006c050:
        FUN_000337a0(2,pcVar10,iVar4,uVar17,uVar16,uVar15,uVar14,uVar13);
        iVar4 = *(int *)(param_1[0x24a] + 8);
        uVar13 = *(uint *)(param_1[0x24a] + 0xf8);
        if (*(uint *)(iVar4 + 0xf4) < uVar13) {
          *(uint *)(iVar4 + 0xf4) = uVar13;
        }
        FUN_00066b6c();
      }
      else {
        FUN_000337a0(2,"DPP: Send PKEX Commit-Reveal Response to %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
        FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,10);
        FUN_00023998(param_1,param_5,0,param_2,*(undefined4 *)(iVar18 + 8),
                     *(undefined4 *)(iVar18 + 4));
        FUN_00033dac(iVar18);
        iVar4 = FUN_000673fc(*(undefined4 *)(*(int *)*param_1 + 0x44),iVar4,param_2,param_5);
        if (iVar4 == 0) goto LAB_0006bb32;
      }
      param_1[0x24a] = 0;
      goto LAB_0006bb32;
    }
LAB_0006c098:
    pcVar10 = "DPP: No matching PKEX session";
    break;
  case 10:
    FUN_0006b088(param_1,param_2,param_3,pbVar20,iVar18,param_5);
    goto LAB_0006bb32;
  case 0xb:
    iVar4 = param_1[0x244];
    FUN_000337a0(2,"DPP: Configuration Result from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x38c) != 0)) {
      iVar9 = memcmp(param_2,(void *)(iVar4 + 0x58),6);
      if (iVar9 != 0) goto LAB_0006bdb0;
      iVar18 = FUN_0005e810(iVar4,param_3,pbVar20,iVar18);
      if ((iVar18 == 0) && (*(int *)(iVar4 + 0xa88) != 0)) {
        FUN_000338a0(param_1[0x14a],3,"DPP-CONF-SENT wait_conn_status=1");
        FUN_000337a0(2,"DPP: Wait for Connection Status Result");
        FUN_00032538(&LAB_00069fac_1,param_1,0);
        *(undefined4 *)(iVar4 + 0x390) = 1;
        FUN_00032538(&LAB_00069f70_1,param_1,0);
        FUN_0003247e(0x10,0,&LAB_00069f70_1,param_1,0);
        goto LAB_0006bb32;
      }
      FUN_00069e9e(param_1);
      FUN_0006b1d4(param_1);
      if (iVar18 == 0) {
        pcVar10 = "DPP-CONF-SENT ";
      }
      else {
        pcVar10 = "DPP-CONF-FAILED ";
      }
      FUN_000338a0(param_1[0x14a],3,pcVar10);
      FUN_0005cec4(iVar4);
      puVar6 = &LAB_00069fac_1;
      param_1[0x244] = 0;
LAB_0006c2fc:
      FUN_00032538(puVar6,param_1);
      goto LAB_0006bb32;
    }
    pcVar10 = "DPP: No DPP Configuration waiting for result - drop";
    break;
  case 0xc:
    iVar4 = param_1[0x244];
    local_8c = 0;
    local_88[0] = (undefined *)0x0;
    FUN_000337a0(2,"DPP: Connection Status Result");
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x390) != 0)) {
      uVar5 = FUN_0005eab8(iVar4,param_3,pbVar20,iVar18,local_80,&local_8c,local_88);
      uVar19 = param_1[0x14a];
      uVar8 = FUN_00032f98(local_80,local_8c);
      puVar11 = local_88[0];
      if (local_88[0] == (undefined *)0x0) {
        puVar11 = &DAT_000889a4;
      }
      FUN_000338a0(uVar19,3,"DPP-CONN-STATUS-RESULT result=%d ssid=%s channel_list=%s",uVar5,uVar8,
                   puVar11);
      free(local_88[0]);
      FUN_00069e9e(param_1);
      FUN_0006b1d4(param_1);
      FUN_0005cec4(iVar4);
      puVar6 = &LAB_00069f70_1;
      param_1[0x244] = 0;
      goto LAB_0006c2fc;
    }
    pcVar10 = "DPP: No DPP Configuration waiting for connection status result - drop";
    break;
  case 0xd:
    FUN_000337a0(2,"DPP: Presence Announcement from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    iVar4 = FUN_0005bbee(pbVar20,iVar18,0x1002,local_80);
    if ((iVar4 == 0) || ((local_80[0] & 0xffff) != 0x20)) {
LAB_0006baae:
      pcVar10 = "DPP-FAIL Missing or invalid required Responder Bootstrapping Key Hash attribute";
      goto LAB_0006bad8;
    }
    FUN_000337d8(1,"DPP: Responder Bootstrapping Key Hash",iVar4);
    iVar9 = FUN_0005fc44(*(undefined4 *)(*(int *)*param_1 + 0x44),iVar4);
    if (iVar9 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = *(undefined4 *)(iVar9 + 8);
    }
    FUN_00060124(param_1[0x14a],uVar5,param_2,param_5,iVar4);
    if (iVar9 == 0) {
      iVar4 = FUN_000697f0(*(undefined4 *)(*(int *)*param_1 + 0x44),param_2,param_3,pbVar20,iVar18,
                           param_5,0,iVar4,param_1);
      if (iVar4 == 0) goto LAB_0006bb32;
      pcVar10 = "DPP: No matching bootstrapping information found";
    }
    else {
      if (param_1[0x244] == 0) {
        iVar4 = FUN_0006124c(*(undefined4 *)(*(int *)*param_1 + 0x44),param_1[0x14a],iVar9,0,2,
                             param_5,0,0);
        if (iVar4 == 0) goto LAB_0006bb32;
        FUN_0006a270(param_1,iVar4);
        iVar18 = FUN_0005cd44(iVar4,param_1[0x24f]);
        if (-1 < iVar18) {
          *(int *)(iVar4 + 0x184) = param_5;
          *(undefined4 *)(iVar4 + 0x58) = *param_2;
          *(undefined2 *)(iVar4 + 0x5c) = *(undefined2 *)(param_2 + 1);
          param_1[0x244] = iVar4;
          iVar4 = FUN_00069fe8(param_1);
          if (iVar4 < 0) {
            FUN_0005cec4(param_1[0x244]);
            param_1[0x244] = 0;
          }
          goto LAB_0006bb32;
        }
LAB_0006c474:
        FUN_0005cec4(iVar4);
        goto LAB_0006bb32;
      }
      pcVar10 = "DPP: Ignore Presence Announcement during ongoing Authentication";
    }
    break;
  case 0xe:
    if (param_1[0x244] != 0) {
      pcVar10 = "DPP: Ignore Reconfig Announcement during ongoing Authentication";
      break;
    }
    FUN_000337a0(2,"DPP: Reconfig Announcement from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    iVar4 = FUN_0005bbee(pbVar20,iVar18,0x101e,&local_8e);
    if ((iVar4 == 0) || (local_8e != 0x20)) {
      pcVar10 = "DPP-FAIL Missing or invalid required Configurator C-sign key Hash attribute";
    }
    else {
      FUN_000337d8(1,"DPP: Configurator C-sign key Hash (kid)",iVar4);
      iVar4 = FUN_00060050(*(undefined4 *)(*(int *)*param_1 + 0x44),iVar4);
      if (iVar4 == 0) {
        iVar4 = FUN_000697f0(*(undefined4 *)(*(int *)*param_1 + 0x44),param_2,param_3,pbVar20,iVar18
                             ,param_5,0,0,param_1);
        if (iVar4 == 0) goto LAB_0006bb32;
        pcVar10 = "DPP: No matching Configurator information found";
        break;
      }
      puVar7 = (undefined2 *)FUN_0005bbee(pbVar20,iVar18,0x1012,&local_8c);
      if ((puVar7 != (undefined2 *)0x0) && ((local_8c & 0xffff) == 2)) {
        uVar3 = *puVar7;
        FUN_000337a0(2,"DPP: Enrollee finite cyclic group: %u",uVar3);
        uVar5 = FUN_0005bbee(pbVar20,iVar18,0x1020,local_88);
        uVar8 = FUN_0005bbee(pbVar20,iVar18,0x1021,local_80);
        iVar4 = FUN_0006767c(*(undefined4 *)(*(int *)*param_1 + 0x44),param_1[0x14a],iVar4,param_5,
                             uVar3,uVar5,(uint)local_88[0] & 0xffff,uVar8,local_80[0] & 0xffff);
        if (iVar4 == 0) goto LAB_0006bb32;
        FUN_0006a270(param_1,iVar4);
        iVar18 = FUN_0005cd44(iVar4,param_1[0x24f]);
        if (-1 < iVar18) {
          *(undefined4 *)(iVar4 + 0x58) = *param_2;
          *(undefined2 *)(iVar4 + 0x5c) = *(undefined2 *)(param_2 + 1);
          uVar13 = param_1[0x256];
          param_1[0x244] = iVar4;
          param_1[0x248] = 0;
          param_1[0x247] = 0;
          if (uVar13 == 0) {
            uVar13 = 2000;
          }
          else if (1999 < uVar13) {
            uVar13 = 2000;
          }
          FUN_00084ebc(uVar13 + 10,1000);
          FUN_0003247e((uVar13 + 10) / 1000,extraout_r1 * 1000,0x6b1db,param_1,0);
          FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                       *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                       *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                       *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,0xf);
          iVar4 = FUN_00023998(param_1,param_5,uVar13,param_2,
                               *(undefined4 *)(*(int *)(iVar4 + 0xf8) + 8),
                               *(undefined4 *)(*(int *)(iVar4 + 0xf8) + 4));
          if (-1 < iVar4) goto LAB_0006bb32;
LAB_0006bbbc:
          FUN_0005cec4(param_1[0x244]);
          param_1[0x244] = 0;
          goto LAB_0006bb32;
        }
        goto LAB_0006c474;
      }
      pcVar10 = "DPP-FAIL Missing or invalid required Finite Cyclic Group attribute";
    }
LAB_0006bad8:
    uVar5 = param_1[0x14a];
LAB_0006bb0e:
    FUN_000338a0(uVar5,3,pcVar10);
    goto LAB_0006bb32;
  case 0x10:
    iVar4 = param_1[0x244];
    FUN_000337a0(2,"DPP: Reconfig Authentication Response from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                 *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                 *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    if (((iVar4 != 0) && (*(int *)(iVar4 + 0x44) != 0)) && (*(int *)(iVar4 + 0x380) != 0)) {
      iVar9 = memcmp(param_2,(void *)(iVar4 + 0x58),6);
      if (iVar9 == 0) {
        iVar4 = FUN_00067f2c(iVar4,param_3,pbVar20,iVar18);
        if (iVar4 == 0) goto LAB_0006bb32;
        FUN_00032538(0x6b1db,param_1,0);
        FUN_000338a0(param_1[0x14a],3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5),param_5,0x11);
        iVar18 = FUN_00023998(param_1,param_5,500,param_2,*(undefined4 *)(iVar4 + 8),
                              *(undefined4 *)(iVar4 + 4));
        if (iVar18 < 0) {
          FUN_00033dac(iVar4);
          FUN_0005cec4(param_1[0x244]);
          param_1[0x244] = 0;
          goto LAB_0006bb32;
        }
        goto LAB_0006c112;
      }
LAB_0006bcb0:
      uVar25 = *(undefined1 *)(iVar4 + 0x5d);
      uVar21 = *(undefined1 *)(iVar4 + 0x59);
      uVar12 = *(undefined1 *)(iVar4 + 0x58);
      uVar24 = *(undefined1 *)(iVar4 + 0x5c);
      uVar23 = *(undefined1 *)(iVar4 + 0x5b);
      uVar22 = *(undefined1 *)(iVar4 + 0x5a);
LAB_0006bdce:
      uVar5 = 2;
      pcVar10 = "DPP: MAC address mismatch (expected %02x:%02x:%02x:%02x:%02x:%02x) - drop";
LAB_0006bf22:
      FUN_000337a0(uVar5,pcVar10,uVar12,uVar21,uVar22,uVar23,uVar24,uVar25);
      goto LAB_0006bb32;
    }
    pcVar10 = "DPP: No DPP Reconfig Authentication in progress - drop";
  }
  uVar5 = 2;
LAB_0006bba0:
  FUN_000337a0(uVar5,pcVar10);
LAB_0006bb32:
  if (param_1[0x24a] == 0) {
    if (param_1[0x24b] == 0) {
      return;
    }
    uVar13 = *(uint *)(param_1[0x24b] + 0xf4);
  }
  else {
    uVar13 = *(uint *)(param_1[0x24a] + 0xf8);
  }
  if (4 < uVar13) {
    FUN_000338a0(param_1[0x14a],3,"DPP-PKEX-T-LIMIT id=0");
    FUN_0006b700(param_1,&DAT_000a98ac);
  }
  return;
}
