// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c5680、FUN_000204c8、frame、FUN_000c5784、Length，使用字符串 "EAP-TNC: Invalid frame (pos=%p len=%lu)"，并访问全局量 LAB_0007ce60，按多分支选择处理路径。
// 名称：FUN_0007ce04
// 地址：0x7ce04
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007ce04(int param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  size_t sVar10;
  char *__s;
  size_t sVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  dword *pdVar18;
  uint local_3c;
  byte *local_38;
  byte *local_34;
  uint *local_30;
  undefined4 local_2c;

  puVar3 = (uint *)FUN_000c5680(0,0x26,param_4,&local_3c);
  if (puVar3 == (uint *)0x0) {
    FUN_000204c8(3,"EAP-TNC: Invalid frame (pos=%p len=%lu)",0,local_3c);
    *param_3 = 1;
    return 0;
  }
  uVar4 = FUN_000c5784(param_4);
  uVar2 = local_3c;
  uVar16 = 0;
  puVar5 = puVar3;
  if (local_3c != 0) {
    puVar5 = (uint *)((int)puVar3 + 1);
    uVar16 = (uint)(byte)*puVar3;
    if ((uVar16 & 7) != 1) {
      FUN_000204c8(2,"EAP-TNC: Unsupported version %d");
      goto LAB_0007ce60;
    }
  }
  if ((char)uVar16 < '\0') {
    if (3 < (int)((int)puVar3 + (local_3c - (int)puVar5))) {
      uVar17 = *puVar5;
      pdVar18 = (dword *)(uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                          (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18);
      if ((pdVar18 < (dword *)((int)puVar3 + (local_3c - (int)(puVar5 + 1)))) ||
         (puVar5 = puVar5 + 1, DWORD_ARRAY_00011cdc + 0x207 < pdVar18)) {
        FUN_000204c8(2,"EAP-TNC: Invalid Message Length (%d; %ld remaining in this msg)",pdVar18);
        goto LAB_0007ce60;
      }
      goto LAB_0007ceaa;
    }
    pcVar14 = "EAP-TNC: Message underflow";
LAB_0007ce7c:
    FUN_000204c8(2,pcVar14);
LAB_0007ce60:
    *param_3 = 1;
    return 0;
  }
  pdVar18 = (dword *)0x0;
LAB_0007ceaa:
  FUN_000204c8(2,"EAP-TNC: Received packet: Flags 0x%x Message Length %u",uVar16,pdVar18);
  if (*param_2 == 2) {
    if (1 < local_3c) {
      FUN_000204c8(2,"EAP-TNC: Unexpected payload in WAIT_FRAG_ACK state");
      *param_3 = 1;
      return 0;
    }
    FUN_000204c8(2,"EAP-TNC: Fragment acknowledged");
    *param_2 = 1;
    goto LAB_0007ced6;
  }
  piVar7 = (int *)param_2[2];
  if (piVar7 != (int *)0x0) {
    pbVar15 = (byte *)((int)puVar3 + (uVar2 - (int)puVar5));
    if ((byte *)(*piVar7 - piVar7[1]) < pbVar15) {
      FUN_000204c8(2,"EAP-TNC: Fragment overflow");
      *param_2 = 4;
      goto LAB_0007ce60;
    }
    FUN_0007cd04(piVar7,puVar5);
    FUN_000204c8(2,"EAP-TNC: Received %lu bytes, waiting for %lu bytes more",pbVar15,
                 *(int *)param_2[2] - ((int *)param_2[2])[1]);
  }
  if ((int)(uVar16 << 0x19) < 0) {
    if (param_2[2] == 0) {
      if (-1 < (char)uVar16) {
        FUN_000204c8(2,"EAP-TNC: No Message Length field in a fragmented packet");
        *param_3 = 1;
        return 0;
      }
      iVar6 = FUN_00020e90(pdVar18);
      param_2[2] = iVar6;
      if (iVar6 == 0) {
        pcVar14 = "EAP-TNC: No memory for message";
        goto LAB_0007ce7c;
      }
      pbVar15 = (byte *)((int)puVar3 + (uVar2 - (int)puVar5));
      FUN_0007cd04(iVar6,puVar5,pbVar15);
      FUN_000204c8(2,"EAP-TNC: Received %lu bytes in first fragment, waiting for %lu bytes more",
                   pbVar15,*(int *)param_2[2] - ((int *)param_2[2])[1]);
    }
    iVar6 = FUN_000c5700(0,0x26,1,2,uVar4);
    if (iVar6 == 0) {
      pcVar14 = "EAP-TNC: Failed to allocate memory for fragment ack";
      uVar4 = 5;
      goto LAB_0007cf80;
    }
    puVar8 = (undefined1 *)FUN_00020f7a(iVar6,1);
    pcVar14 = "EAP-TNC: Send fragment ack";
    *puVar8 = 1;
  }
  else {
    if (param_2[2] == 0) {
      local_38 = (byte *)((int)puVar3 + (uVar2 - (int)puVar5));
      local_2c = 1;
      param_2[2] = (int)&local_38;
      local_34 = local_38;
      local_30 = puVar5;
    }
    if (*param_2 == 0) {
      if ((uVar16 & 0x20) == 0) {
        FUN_000204c8(2,"EAP-TNC: Server did not use start flag in the first message");
        *param_3 = 1;
        goto LAB_0007cfc6;
      }
      FUN_0007d4ec(param_2[1]);
      *param_2 = 1;
      bVar1 = false;
    }
    else {
      if ((uVar16 & 0x20) != 0) {
        FUN_000204c8(2,"EAP-TNC: Server used start flag again");
switchD_0007d050_caseD_ffffffff:
        *param_3 = 1;
LAB_0007cfc6:
        if ((byte **)param_2[2] == &local_38) {
          param_2[2] = 0;
          return 0;
        }
        return 0;
      }
      uVar9 = FUN_0007d5bc(param_2[1],*(undefined4 *)(param_2[2] + 8),
                           *(undefined4 *)(param_2[2] + 4));
      switch(uVar9) {
      case 0:
      case 1:
        FUN_000204c8(2,"EAP-TNC: No TNCCS-Recommendation received");
      default:
        bVar1 = false;
        goto LAB_0007cfdc;
      case 2:
        pcVar14 = "TNC: Recommendation = allow";
        break;
      case 3:
        pcVar14 = "TNC: Recommendation = none";
        break;
      case 4:
        pcVar14 = "TNC: Recommendation = isolate";
        break;
      case 0xffffffff:
        goto switchD_0007d050_caseD_ffffffff;
      }
      FUN_00020a34(*(undefined4 *)(param_1 + 0xa0),3,pcVar14);
      bVar1 = true;
    }
LAB_0007cfdc:
    if ((byte **)param_2[2] != &local_38) {
      FUN_00020f40();
    }
    param_2[2] = 0;
    *param_3 = 0;
    *(undefined4 *)(param_3 + 4) = 3;
    *(undefined4 *)(param_3 + 8) = 2;
    param_3[0xc] = 1;
    if (!bVar1) {
      iVar6 = FUN_0007d53c(param_2[1]);
      pcVar14 = (char *)FUN_0007d578(param_2[1]);
      if (pcVar14 == (char *)0x0) {
        return 0;
      }
      sVar10 = strlen(pcVar14);
      __s = (char *)FUN_0007d5a0();
      if (__s == (char *)0x0) {
        free(pcVar14);
        return 0;
      }
      sVar11 = strlen(__s);
      iVar6 = FUN_00020e90(iVar6 + sVar10 + sVar11);
      if (iVar6 == 0) {
        free(pcVar14);
        free(__s);
        return 0;
      }
      FUN_0007cd04(iVar6,pcVar14,sVar10);
      free(pcVar14);
      iVar12 = FUN_00020f7a(iVar6,0);
      iVar13 = FUN_0007d54c(param_2[1],iVar12);
      FUN_00020f7a(iVar6,iVar13 - iVar12);
      FUN_0007cd04(iVar6,__s,sVar11);
      free(__s);
      FUN_000208cc(1,"EAP-TNC: Response",*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4));
      param_2[3] = iVar6;
      *param_2 = 1;
LAB_0007ced6:
      iVar6 = FUN_0007cd20(param_2,param_3,uVar4);
      return iVar6;
    }
    uVar4 = FUN_000c5784(param_4);
    iVar6 = FUN_000c5700(0,0x26,1,2,uVar4);
    if (iVar6 == 0) {
      return 0;
    }
    puVar8 = (undefined1 *)FUN_00020f7a(iVar6,1);
    pcVar14 = "EAP-TNC: TNCS done - reply with an empty ACK message";
    *puVar8 = 1;
  }
  uVar4 = 2;
LAB_0007cf80:
  FUN_000204c8(uVar4,pcVar14);
  return iVar6;
}
