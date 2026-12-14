// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008549c、FUN_000204c8、FUN_00084704、FUN_00085478、state，使用字符串 "EAP-LEAP: Password not configured"，并访问全局量 LAB_0006ac70，根据条件分支处理。
// 名称：FUN_0006aa84
// 地址：0x6aa84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006aa84(int param_1,uint *param_2,undefined1 *param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  void *pvVar7;
  uint *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char cVar11;
  byte *pbVar12;
  undefined4 uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  uint local_68;
  size_t local_64;
  undefined4 local_60 [4];
  uint local_50 [4];
  size_t local_40 [7];

  iVar2 = FUN_0008549c(param_1,auStack_70);
  if (iVar2 == 0) {
    FUN_000204c8(3,"EAP-LEAP: Password not configured");
    FUN_00084704(param_1);
    *param_3 = 1;
    return 0;
  }
  pbVar12 = *(byte **)(param_4 + 8);
  if ((*(uint *)(param_4 + 4) < 4) ||
     (uVar1 = *(ushort *)(pbVar12 + 2),
     *(uint *)(param_4 + 4) < ((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)))) {
    pcVar10 = "EAP-LEAP: Invalid frame";
  }
  else {
    *param_3 = 0;
    param_3[0xc] = 1;
    *(undefined4 *)(param_3 + 4) = 3;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined1 *)(param_1 + 0x75) = 0;
    uVar15 = (uint)*pbVar12;
    if (uVar15 != 2) {
      if (uVar15 == 3) {
        FUN_000204c8(2,"EAP-LEAP: Processing EAP-Success");
        pvVar3 = (void *)FUN_00085478(param_1,local_40);
        if (pvVar3 == (void *)0x0) {
          return 0;
        }
        uVar15 = *param_2;
        if (uVar15 != 1) {
          pcVar10 = "EAP-LEAP: EAP-Success received in unexpected state (%d) - ignored";
          goto LAB_0006ac70;
        }
        iVar2 = local_40[0] + 0xb;
        uVar13 = FUN_000c5784(param_4);
        iVar2 = FUN_000c5700(0,0x11,iVar2,1,uVar13);
        if (iVar2 == 0) {
          return 0;
        }
        FUN_0006a94c(iVar2,1);
        FUN_0006a94c(iVar2,0);
        FUN_0006a94c(iVar2,8);
        puVar8 = (uint *)FUN_00020f7a(iVar2,8);
        iVar4 = FUN_000b3ec4(puVar8,8);
        if (iVar4 != 0) {
          FUN_000204c8(4,"EAP-LEAP: Failed to read random data for challenge");
          FUN_00020f40(iVar2);
          *param_3 = 1;
          return 0;
        }
        param_2[9] = *puVar8;
        param_2[10] = puVar8[1];
        FUN_00020888(1,"EAP-LEAP: Challenge to AP/AS",puVar8,8);
        pvVar7 = (void *)FUN_00020f7a(iVar2,local_40[0]);
        memcpy(pvVar7,pvVar3,local_40[0]);
        uVar15 = 2;
        goto LAB_0006ac44;
      }
      if (uVar15 != 1) {
        pcVar10 = "EAP-LEAP: Unexpected EAP code (%d) - ignored";
LAB_0006ac70:
        FUN_000204c8(3,pcVar10,uVar15);
        *param_3 = 1;
        return 0;
      }
      FUN_000204c8(2,"EAP-LEAP: Processing EAP-Request");
      pvVar3 = (void *)FUN_00085478(param_1,&local_64);
      iVar4 = FUN_000854e8(param_1,local_60,local_40);
      if (pvVar3 == (void *)0x0) {
        return 0;
      }
      if (iVar4 == 0) {
        return 0;
      }
      pcVar10 = (char *)FUN_000c5680(0,0x11,param_4,local_50);
      if ((pcVar10 == (char *)0x0) || (local_50[0] < 3)) {
        pcVar10 = "EAP-LEAP: Invalid EAP-Request frame";
        goto LAB_0006aaca;
      }
      if (*pcVar10 != '\x01') {
        FUN_000204c8(4,"EAP-LEAP: Unsupported LEAP version %d",*pcVar10);
        goto LAB_0006ab56;
      }
      cVar11 = pcVar10[2];
      if ((cVar11 != '\b') || (local_50[0] - 3 < 8)) {
        uVar13 = *(undefined4 *)(param_4 + 4);
        pcVar10 = "EAP-LEAP: Invalid challenge (challenge_len=%d reqDataLen=%lu)";
        goto LAB_0006ab6e;
      }
      puVar8 = (uint *)(pcVar10 + 3);
      param_2[1] = *puVar8;
      param_2[2] = *(uint *)(pcVar10 + 7);
      FUN_00020888(1,"EAP-LEAP: Challenge from AP",puVar8,8);
      FUN_000204c8(2,"EAP-LEAP: Generating Challenge Response");
      iVar2 = local_64 + 0x1b;
      uVar13 = FUN_000c5784(param_4);
      iVar2 = FUN_000c5700(0,0x11,iVar2,2,uVar13);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0006a94c(iVar2,1);
      FUN_0006a94c(iVar2,0);
      FUN_0006a94c(iVar2,0x18);
      puVar5 = (uint *)FUN_00020f7a(iVar2,0x18);
      if (local_40[0] == 0) {
LAB_0006abd8:
        iVar4 = FUN_000ab99a(puVar8,iVar4,local_60[0],puVar5);
        if (iVar4 != 0) {
LAB_0006abe6:
          FUN_000204c8(2,"EAP-LEAP: Failed to derive response");
          *param_3 = 1;
          FUN_00020f40(iVar2);
          return 0;
        }
      }
      else {
        iVar6 = FUN_000ab822(puVar8,iVar4,puVar5);
        if (iVar6 != 0) goto LAB_0006abe6;
        if (local_40[0] == 0) goto LAB_0006abd8;
      }
      puVar8 = param_2 + 3;
      puVar16 = puVar5;
      do {
        puVar14 = puVar16 + 1;
        *puVar8 = *puVar16;
        puVar8 = puVar8 + 1;
        puVar16 = puVar14;
      } while (puVar14 != puVar5 + 6);
      FUN_00020888(1,"EAP-LEAP: Response",puVar5,0x18);
      pvVar7 = (void *)FUN_00020f7a(iVar2,local_64);
      memcpy(pvVar7,pvVar3,local_64);
      uVar15 = 1;
LAB_0006ac44:
      *param_2 = uVar15;
      return iVar2;
    }
    FUN_000204c8(2,"EAP-LEAP: Processing EAP-Response");
    puVar9 = (undefined4 *)FUN_000854e8(param_1,&local_6c,&local_64);
    if (puVar9 == (undefined4 *)0x0) {
      return 0;
    }
    pcVar10 = (char *)FUN_000c5680(0,0x11,param_4,&local_68);
    if ((pcVar10 != (char *)0x0) && (2 < local_68)) {
      if (*pcVar10 != '\x01') {
        FUN_000204c8(4,"EAP-LEAP: Unsupported LEAP version %d");
        *param_3 = 1;
        return 0;
      }
      cVar11 = pcVar10[2];
      if ((cVar11 == '\x18') && (0x17 < local_68 - 3)) {
        puVar16 = (uint *)(pcVar10 + 3);
        FUN_00020888(2,"EAP-LEAP: Response from AP",puVar16,0x18);
        puVar8 = param_2 + 0xb;
        puVar5 = puVar16;
        do {
          puVar14 = puVar5 + 1;
          *puVar8 = *puVar5;
          puVar8 = puVar8 + 1;
          puVar5 = puVar14;
        } while (puVar14 != (uint *)(pcVar10 + 0x1b));
        if (local_64 == 0) {
          iVar2 = FUN_000ab7d4(puVar9,local_6c,local_60);
          if (iVar2 != 0) goto LAB_0006ab56;
          puVar9 = local_60;
        }
        iVar2 = FUN_000ab808(puVar9,local_50);
        if ((iVar2 == 0) && (iVar2 = FUN_000ab822(param_2 + 9,local_50,local_40), iVar2 == 0)) {
          param_3[0xc] = 0;
          *(undefined4 *)(param_3 + 4) = 4;
          iVar2 = FUN_000252fa(puVar16,local_40,0x18);
          if (iVar2 == 0) {
            *(undefined4 *)(param_3 + 8) = 2;
            *(undefined1 *)(param_1 + 0x75) = 1;
            *param_2 = 3;
            return 0;
          }
          FUN_000204c8(4,"EAP-LEAP: AP sent an invalid response - authentication failed");
          FUN_00020888(2,"EAP-LEAP: Expected response from AP",local_40,0x18);
          *(undefined4 *)(param_3 + 8) = 0;
          return 0;
        }
        goto LAB_0006ab56;
      }
      uVar13 = *(undefined4 *)(param_4 + 4);
      pcVar10 = "EAP-LEAP: Invalid response (response_len=%d reqDataLen=%lu)";
LAB_0006ab6e:
      FUN_000204c8(3,pcVar10,cVar11,uVar13);
      goto LAB_0006ab56;
    }
    pcVar10 = "EAP-LEAP: Invalid EAP-Response frame";
  }
LAB_0006aaca:
  FUN_000204c8(3,pcVar10);
LAB_0006ab56:
  *param_3 = 1;
  return 0;
}
