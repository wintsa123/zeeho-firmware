// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008451a、FUN_00085478、FUN_000204c8、FUN_000846fc、FUN_0008549c，使用字符串 "EAP-MSCHAPV2: Identity not configured"，并访问全局量 LAB_00069ae8，根据条件分支处理。
// 名称：FUN_00069abc
// 地址：0x69abc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00069abc(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  void *__dest;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  byte *pbVar23;
  bool bVar24;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  size_t local_4c;
  undefined4 local_48 [4];
  undefined4 local_38 [5];

  iVar3 = FUN_0008451a();
  iVar4 = FUN_00085478(param_1,local_38);
  if (iVar4 == 0) {
    FUN_000204c8(3,"EAP-MSCHAPV2: Identity not configured");
    FUN_000846fc(param_1);
LAB_00069ae8:
    *param_3 = 1;
    return 0;
  }
  iVar4 = FUN_0008549c(param_1,local_38);
  if (iVar4 == 0) {
    FUN_000204c8(3,"EAP-MSCHAPV2: Password not configured");
    FUN_00084704(param_1);
    goto LAB_00069ae8;
  }
  bVar24 = false;
  if ((*(int *)(iVar3 + 0x148) != 0) && (bVar24 = false, *(int *)(param_2 + 0x58) != 0)) {
    if (*(int *)(param_2 + 0x18) == 0x2b3) {
      FUN_000204c8(2,"EAP-MSCHAPV2: Replacing pending packet with the previous challenge");
      bVar24 = true;
      param_4 = *(undefined4 *)(param_2 + 0x58);
      *(undefined4 *)(iVar3 + 0x148) = 0;
    }
    else {
      bVar24 = false;
    }
  }
  pbVar5 = (byte *)FUN_000c5680(0,0x1a,param_4,&local_5c);
  uVar17 = local_5c;
  if ((pbVar5 == (byte *)0x0) || (local_5c < 5)) goto LAB_00069ae8;
  uVar22 = (uint)CONCAT11(pbVar5[2],pbVar5[3]);
  if (local_5c != uVar22) {
    FUN_000204c8(3,"EAP-MSCHAPV2: Invalid header: len=%lu ms_len=%lu",local_5c,uVar22);
    if (*(int *)(param_1 + 0xb0) == 0) goto LAB_00069ae8;
    FUN_000204c8(3,"EAP-MSCHAPV2: workaround, ignore invalid ms_len %lu (len %lu)",uVar22,uVar17);
  }
  uVar6 = FUN_000c5784(param_4);
  FUN_000204c8(2,"EAP-MSCHAPV2: RX identifier %d mschapv2_id %d",uVar6,pbVar5[1]);
  uVar17 = (uint)*pbVar5;
  if (uVar17 == 3) {
    FUN_000204c8(2,"EAP-MSCHAPV2: Received success");
    if ((*(int *)(param_2 + 0x14) == 0) ||
       (iVar3 = FUN_0006a5d8(param_2,pbVar5 + 4,local_5c - 4), iVar3 != 0)) {
      FUN_000204c8(4,"EAP-MSCHAPV2: Invalid authenticator response in success request");
      *(undefined4 *)(param_3 + 4) = 4;
      *(undefined4 *)(param_3 + 8) = 0;
      return 0;
    }
    iVar3 = local_5c - 0x2e;
    pbVar5 = pbVar5 + 0x2e;
    while ((iVar3 != 0 && (bVar2 = *pbVar5, pbVar5 = pbVar5 + 1, bVar2 == 0x20))) {
      iVar3 = iVar3 + -1;
    }
    FUN_000208cc(2,"EAP-MSCHAPV2: Success message");
    FUN_000204c8(3,"EAP-MSCHAPV2: Authentication succeeded");
    iVar3 = FUN_000c5700(0,0x1a,1,2,uVar6);
    if (iVar3 == 0) {
      FUN_000204c8(2,"EAP-MSCHAPV2: Failed to allocate buffer for success response");
      *param_3 = 1;
      return 0;
    }
    puVar9 = (undefined1 *)FUN_00020f7a(iVar3,1);
    *puVar9 = 3;
    *(undefined4 *)(param_3 + 4) = 4;
    *(undefined4 *)(param_3 + 8) = 2;
    param_3[0xc] = 0;
    *(undefined4 *)(param_2 + 0x54) = 1;
    if (*(int *)(param_2 + 0x18) != 0x288) {
      return iVar3;
    }
    iVar4 = FUN_0008451a(param_1);
    if (iVar4 == 0) {
      return iVar3;
    }
    if (*(int *)(iVar4 + 0x14c) == 0) {
      return iVar3;
    }
    FUN_00020a34(*(undefined4 *)(param_1 + 0xa0),3,
                 "CTRL-EVENT-PASSWORD-CHANGED EAP-MSCHAPV2: Password changed successfully");
    *(undefined4 *)(param_2 + 0x18) = 0;
    FUN_000202fa(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
    if ((*(uint *)(iVar4 + 0x158) & 2) == 0) {
      uVar7 = *(undefined4 *)(iVar4 + 0x14c);
      uVar6 = *(undefined4 *)(iVar4 + 0x150);
      if ((int)(*(uint *)(iVar4 + 0x158) << 0x1f) < 0) {
        pvVar8 = malloc(0x10);
        *(undefined4 *)(iVar4 + 0x24) = 0x10;
        *(void **)(iVar4 + 0x20) = pvVar8;
        if ((pvVar8 != (void *)0x0) && (iVar20 = FUN_000ab7d4(uVar7,uVar6,pvVar8), iVar20 != 0)) {
          FUN_000202fa(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
          *(undefined4 *)(iVar4 + 0x20) = 0;
          *(undefined4 *)(iVar4 + 0x24) = 0;
        }
        FUN_000202fa(*(undefined4 *)(iVar4 + 0x14c),*(undefined4 *)(iVar4 + 0x150));
      }
      else {
        *(undefined4 *)(iVar4 + 0x20) = uVar7;
        *(undefined4 *)(iVar4 + 0x24) = uVar6;
      }
    }
    *(undefined4 *)(iVar4 + 0x14c) = 0;
    *(undefined4 *)(iVar4 + 0x150) = 0;
    return iVar3;
  }
  if (uVar17 != 4) {
    if (uVar17 == 1) {
      if (!bVar24) {
        FUN_00020f40(*(undefined4 *)(param_2 + 0x58));
        uVar7 = FUN_00020fc0(param_4);
        *(undefined4 *)(param_2 + 0x58) = uVar7;
      }
      iVar3 = FUN_00085478(param_1,&local_50);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_0008549c(param_1,&local_50);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_000204c8(2,"EAP-MSCHAPV2: Received challenge");
      if (local_5c < 5) {
        pcVar16 = "EAP-MSCHAPV2: Too short challenge data (len %lu)";
        uVar17 = local_5c;
      }
      else {
        uVar17 = (uint)pbVar5[4];
        local_50 = local_5c - 5;
        if (uVar17 == 0x10) {
          if (local_50 < 0x10) {
            FUN_000204c8(3,"EAP-MSCHAPV2: Too short challenge packet: len=%lu challenge_len=%lu");
            goto LAB_00069ae8;
          }
          if (*(int *)(param_2 + 0x2c) == 0) {
            pbVar23 = pbVar5 + 5;
          }
          else {
            FUN_000204c8(2,"EAP-MSCHAPV2: Using challenge from the failure message");
            pbVar23 = (byte *)(param_2 + 0x1c);
          }
          local_50 = local_50 - 0x10;
          FUN_000208cc(2,"EAP-MSCHAPV2: Authentication Servername",pbVar5 + 0x15);
          *(undefined4 *)(param_3 + 4) = 3;
          *(undefined4 *)(param_3 + 8) = 0;
          *param_3 = 0;
          param_3[0xc] = 1;
          bVar2 = pbVar5[1];
          FUN_000204c8(2,"EAP-MSCHAPV2: Generating Challenge Response");
          pvVar8 = (void *)FUN_00085478(param_1,&local_4c);
          iVar3 = FUN_000854e8(param_1,local_48,local_38);
          if (pvVar8 == (void *)0x0) {
            return 0;
          }
          if (iVar3 == 0) {
            return 0;
          }
          iVar20 = local_4c + 0x36;
          iVar4 = FUN_000c5700(0,0x1a,iVar20,2,uVar6);
          if (iVar4 == 0) {
            return 0;
          }
          puVar9 = (undefined1 *)FUN_00020f7a(iVar4,4);
          puVar9[1] = bVar2;
          *puVar9 = 2;
          if (*(int *)(param_2 + 0x18) != 0) {
            puVar9[1] = bVar2 + 1;
          }
          puVar9[2] = (char)((uint)iVar20 >> 8);
          puVar9[3] = (char)iVar20;
          puVar10 = (undefined1 *)FUN_00020f7a(iVar4,1);
          *puVar10 = 0x31;
          puVar11 = (undefined4 *)FUN_00020f7a(iVar4);
          iVar20 = *(int *)(param_2 + 0x34);
          if (iVar20 == 0) {
            iVar12 = FUN_000b3ec4(puVar11,0x10);
            puVar19 = puVar11;
            if (iVar12 != 0) goto LAB_00069d40;
          }
          else {
            FUN_000204c8(2,"EAP-MSCHAPV2: peer_challenge generated in Phase 1");
            puVar19 = *(undefined4 **)(param_2 + 0x34);
            *puVar11 = 0;
            puVar11[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            puVar11[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            puVar11[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          }
          *(undefined8 *)(puVar11 + 4) = 0;
          if (*(int *)(param_2 + 0x38) != 0) {
            FUN_000204c8(2,"EAP-MSCHAPV2: auth_challenge generated in Phase 1");
            pbVar23 = *(byte **)(param_2 + 0x38);
          }
          iVar3 = FUN_0006a474(pvVar8,local_4c,iVar3,local_48[0],local_38[0],pbVar23,puVar19,
                               puVar11 + 6,param_2,param_2 + 0x40,uVar6,iVar20);
          if (iVar3 == 0) {
            *(undefined4 *)(param_2 + 0x14) = 1;
            *(undefined4 *)(param_2 + 0x50) = 1;
            *(undefined1 *)(puVar11 + 0xc) = 0;
            __dest = (void *)FUN_00020f7a(iVar4,local_4c);
            memcpy(__dest,pvVar8,local_4c);
            uVar1 = puVar9[1];
            pcVar16 = "EAP-MSCHAPV2: TX identifier %d mschapv2_id %d (response)";
            goto LAB_00069d6a;
          }
          FUN_000204c8(5,"EAP-MSCHAPV2: Failed to derive response");
          goto LAB_00069d40;
        }
        pcVar16 = "EAP-MSCHAPV2: Invalid challenge length %lu";
      }
    }
    else {
      pcVar16 = "EAP-MSCHAPV2: Unknown op %d - ignored";
    }
    FUN_000204c8(3,pcVar16,uVar17);
    goto LAB_00069ae8;
  }
  FUN_000204c8(2,"EAP-MSCHAPV2: Received failure");
  FUN_000208cc(2,"EAP-MSCHAPV2: Failure data",pbVar5 + 4,local_5c - 4);
  pcVar16 = (char *)FUN_0001fd2a(pbVar5 + 4,local_5c - 4);
  if (pcVar16 == (char *)0x0) {
    bVar24 = false;
  }
  else {
    iVar3 = FUN_0008451a(param_1);
    iVar4 = strncmp(pcVar16,"E=",2);
    if (iVar4 == 0) {
      iVar4 = atoi(pcVar16 + 2);
      *(int *)(param_2 + 0x18) = iVar4;
      FUN_000204c8(2,"EAP-MSCHAPV2: error %d",iVar4);
      pcVar13 = strchr(pcVar16 + 2,0x20);
      if (pcVar13 != (char *)0x0) {
        pcVar13 = pcVar13 + 1;
        goto LAB_00069f54;
      }
      iVar4 = 1;
      pcVar13 = (char *)0x0;
LAB_0006a122:
      FUN_000204c8(2,"EAP-MSCHAPV2: required challenge field was not present in failure message");
      if (pcVar13 == (char *)0x0) goto LAB_0006a130;
LAB_00069fe4:
      iVar20 = strncmp(pcVar13,"V=",2);
      if (iVar20 == 0) {
        iVar20 = atoi(pcVar13 + 2);
        *(int *)(param_2 + 0x30) = iVar20;
        FUN_000204c8(2,"EAP-MSCHAPV2: password changing protocol version %d",iVar20);
        pcVar13 = strchr(pcVar13 + 2,0x20);
        if (pcVar13 == (char *)0x0) goto LAB_0006a130;
        pcVar13 = pcVar13 + 1;
      }
      iVar20 = strncmp(pcVar13,"M=",2);
      if (iVar20 != 0) goto LAB_0006a130;
      pcVar13 = pcVar13 + 2;
    }
    else {
      pcVar13 = pcVar16;
LAB_00069f54:
      iVar4 = strncmp(pcVar13,"R=",2);
      if (iVar4 == 0) {
        iVar4 = atoi(pcVar13 + 2);
        puVar9 = &DAT_00157976;
        if (iVar4 != 1) {
          puVar9 = &LAB_00107136_1;
        }
        FUN_000204c8(2,"EAP-MSCHAPV2: retry is %sallowed",puVar9);
        pcVar13 = strchr(pcVar13 + 2,0x20);
        if (pcVar13 == (char *)0x0) goto LAB_0006a122;
        pcVar13 = pcVar13 + 1;
      }
      else {
        iVar4 = 1;
      }
      iVar20 = strncmp(pcVar13,"C=",2);
      if (iVar20 != 0) goto LAB_0006a122;
      pcVar13 = pcVar13 + 2;
      pcVar14 = strchr(pcVar13,0x20);
      if ((int)pcVar14 - (int)pcVar13 == 0x20) {
        iVar12 = param_2 + 0x1c;
        iVar20 = FUN_0001f8f2(pcVar13,iVar12,0x10);
        if (iVar20 == 0) {
          FUN_00020888(2,"EAP-MSCHAPV2: failure challenge",iVar12,0x10);
          *(undefined4 *)(param_2 + 0x2c) = 1;
        }
        else {
          FUN_000204c8(2,"EAP-MSCHAPV2: invalid failure challenge");
        }
      }
      else {
        FUN_000204c8(2,"EAP-MSCHAPV2: invalid failure challenge len %d");
      }
      pcVar13 = strchr(pcVar13,0x20);
      if (pcVar13 != (char *)0x0) {
        pcVar13 = pcVar13 + 1;
        goto LAB_00069fe4;
      }
LAB_0006a130:
      pcVar13 = "";
    }
    if ((((*(int *)(param_2 + 0x18) == 0x2b3) && (iVar4 != 0)) && (iVar3 != 0)) &&
       ((*(char **)(iVar3 + 0x110) != (char *)0x0 &&
        (pcVar14 = strstr(*(char **)(iVar3 + 0x110),"mschapv2_retry=0"), pcVar14 != (char *)0x0))))
    {
      FUN_000204c8(2,"EAP-MSCHAPV2: mark password retry disabled based on local configuration");
      uVar7 = *(undefined4 *)(param_1 + 0xa0);
      puVar9 = &LAB_00107136_1;
      iVar4 = 0;
    }
    else {
      puVar9 = &DAT_00157976;
      uVar7 = *(undefined4 *)(param_1 + 0xa0);
      if (iVar4 != 1) {
        puVar9 = &LAB_00107136_1;
      }
    }
    uVar18 = *(undefined4 *)(param_2 + 0x18);
    FUN_00020a34(uVar7,4,"EAP-MSCHAPV2: failure message: \'%s\' (retry %sallowed, error %d)",pcVar13
                 ,puVar9,uVar18);
    if ((*(int *)(param_2 + 0x18) == 0x288) && (*(int *)(param_2 + 0x30) == 3)) {
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x14c) == 0)) {
        FUN_00020a34(*(undefined4 *)(param_1 + 0xa0),3,
                     "EAP-MSCHAPV2: Password expired - password change required",0,puVar9,uVar18);
        FUN_0008470c(param_1);
      }
    }
    else if (iVar4 == 1) {
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x148) == 0) {
          FUN_000846fc(param_1);
        }
        FUN_00084704(param_1);
        uVar7 = 1;
LAB_0006a1c8:
        *(undefined4 *)(iVar3 + 0x148) = uVar7;
      }
    }
    else if (iVar3 != 0) {
      uVar7 = 0;
      goto LAB_0006a1c8;
    }
    bVar24 = iVar4 == 1;
    free(pcVar16);
  }
  iVar3 = *(int *)(param_2 + 0x18);
  *param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 4;
  *(undefined4 *)(param_3 + 8) = 0;
  param_3[0xc] = 0;
  if (iVar3 == 0x288) {
    if ((*(int *)(param_2 + 0x30) == 3) && (iVar3 = FUN_0008451a(param_1), iVar3 != 0)) {
      if (*(int *)(iVar3 + 0x14c) != 0) {
        iVar3 = FUN_00085478(param_1,&local_58);
        iVar20 = FUN_000854e8(param_1,&local_54,&local_4c);
        iVar12 = FUN_00085554(param_1,&local_50);
        if (iVar3 == 0) {
          return 0;
        }
        if (iVar20 == 0) {
          return 0;
        }
        if (iVar12 == 0) {
          return 0;
        }
        uVar7 = FUN_0006a454(iVar3,&local_58);
        *(undefined4 *)(param_3 + 8) = 1;
        param_3[0xc] = 1;
        *param_3 = 0;
        *(undefined4 *)(param_3 + 4) = 3;
        iVar4 = FUN_000c5700(0,0x1a,0x24a,2,uVar6);
        if (iVar4 == 0) {
          return 0;
        }
        puVar9 = (undefined1 *)FUN_00020f7a(iVar4,4);
        *puVar9 = 7;
        puVar9[1] = pbVar5[1] + 1;
        puVar9[2] = 2;
        puVar9[3] = 0x4a;
        iVar3 = FUN_00020f7a(iVar4,0x246);
        if (local_4c == 0) {
          iVar15 = FUN_000abb20(iVar12,local_50,iVar20,local_54,iVar3);
        }
        else {
          iVar15 = FUN_000abaa4(iVar12,local_50,iVar20,iVar3);
        }
        if (iVar15 == 0) {
          if (local_4c == 0) {
            iVar20 = FUN_000abb7a(iVar12,local_50,iVar20,local_54,iVar3 + 0x204);
          }
          else {
            iVar15 = FUN_000ab7d4(iVar12,local_50,local_38);
            if (iVar15 != 0) goto LAB_00069d40;
            iVar20 = FUN_000abb52(iVar20,local_38,iVar3 + 0x204);
          }
          if (iVar20 == 0) {
            iVar15 = iVar3 + 0x214;
            iVar20 = FUN_000b3ec4(iVar15,0x10);
            if (iVar20 == 0) {
              iVar20 = param_2 + 0x1c;
              *(undefined8 *)(iVar3 + 0x224) = 0;
              FUN_00020888(2,"EAP-MSCHAPV2: auth_challenge",iVar20,0x10);
              iVar21 = iVar3 + 0x22c;
              FUN_00020888(2,"EAP-MSCHAPV2: peer_challenge",iVar15,0x10);
              FUN_000208cc(2,"EAP-MSCHAPV2: username",uVar7,local_58);
              FUN_000208e8(2,"EAP-MSCHAPV2: new password",iVar12,local_50);
              FUN_000ab86e(iVar20,iVar15,uVar7,local_58,iVar12,local_50,iVar21);
              FUN_00020888(2,"EAP-MSCHAPV2: NT-Response",iVar21,0x18);
              FUN_000ab968(iVar12,local_50,iVar15,iVar20,uVar7,local_58,iVar21,param_2);
              *(undefined4 *)(param_2 + 0x14) = 1;
              iVar20 = FUN_000ab7d4(iVar12,local_50,local_48);
              if (((iVar20 == 0) && (iVar20 = FUN_000ab808(local_48,local_38), iVar20 == 0)) &&
                 (iVar20 = FUN_000ab9ca(local_38,iVar21,param_2 + 0x40), iVar20 == 0)) {
                *(undefined4 *)(param_2 + 0x50) = 1;
                *(undefined2 *)(iVar3 + 0x244) = 0;
                pcVar16 = "EAP-MSCHAPV2: TX identifier %d mschapv2_id %d (change pw)";
                uVar1 = puVar9[1];
LAB_00069d6a:
                FUN_000204c8(2,pcVar16,uVar6,uVar1);
                return iVar4;
              }
              *(undefined4 *)(param_2 + 0x14) = 0;
            }
          }
        }
LAB_00069d40:
        FUN_00020f40(iVar4);
        return 0;
      }
      if (*(int *)(iVar3 + 0x130) != 0) {
        return 0;
      }
    }
  }
  else if ((bVar24) && (iVar3 == 0x2b3)) {
    return 0;
  }
  iVar3 = FUN_000c5700(0,0x1a,1,2,uVar6);
  if (iVar3 == 0) {
    return 0;
  }
  puVar9 = (undefined1 *)FUN_00020f7a(iVar3,1);
  *puVar9 = 4;
  return iVar3;
}
