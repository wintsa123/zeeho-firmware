// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c5680、FUN_000c5784、FUN_000204c8、FUN_00020888、authentication，使用字符串 "EAP-PAX: received frame: op_code 0x%x flags 0…"，并访问全局量 LAB_0006d70a，根据条件分支处理。
// 名称：FUN_0006d6e8
// 地址：0x6d6e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0006d6e8(undefined4 param_1,int *param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  void *__dest;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  char cVar10;
  byte bVar11;
  char cVar12;
  uint uVar13;
  undefined4 *puVar15;
  undefined4 *puVar14;
  byte bVar16;
  char *pcVar18;
  char *pcVar17;
  void *__src;
  size_t __n;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  uint local_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];

  pcVar2 = (char *)FUN_000c5680(0,0x2e,param_4,&local_4c);
  if ((pcVar2 == (char *)0x0) || (local_4c < 0x15)) goto LAB_0006d70a;
  uVar3 = FUN_000c5784(param_4);
  uVar13 = local_4c;
  uVar6 = (uint)(byte)pcVar2[4];
  iVar20 = *(int *)(param_4 + 4);
  uVar7 = (uint)(byte)pcVar2[3];
  uVar8 = (uint)(byte)pcVar2[2];
  FUN_000204c8(2,
               "EAP-PAX: received frame: op_code 0x%x flags 0x%x mac_id 0x%x dh_group_id 0x%x public_key_id 0x%x"
               ,*pcVar2,pcVar2[1],uVar8,uVar7,uVar6);
  FUN_00020888(1,"EAP-PAX: received payload",pcVar2,local_4c - 0x10);
  cVar1 = pcVar2[2];
  cVar12 = '\0';
  if (*param_2 != 0) {
    cVar10 = (char)param_2[1];
    if (cVar10 == cVar1) {
      cVar10 = *(char *)((int)param_2 + 5);
      cVar12 = pcVar2[3];
      if (cVar10 == cVar12) {
        cVar10 = *(char *)((int)param_2 + 6);
        cVar12 = pcVar2[4];
        if (cVar10 == cVar12) goto LAB_0006d780;
        pcVar2 = "EAP-PAX: Public Key ID changed during authentication (was 0x%d, is 0x%d)";
      }
      else {
        pcVar2 = "EAP-PAX: DH Group ID changed during authentication (was 0x%d, is 0x%d)";
      }
    }
    else {
      pcVar2 = "EAP-PAX: MAC ID changed during authentication (was 0x%d, is 0x%d)";
      cVar12 = cVar1;
    }
    FUN_000204c8(3,pcVar2,cVar10,cVar12,uVar8,uVar7,uVar6);
LAB_0006d70a:
    *param_3 = 1;
    return 0;
  }
LAB_0006d780:
  if (cVar1 != '\x01') {
    FUN_000204c8(3,"EAP-PAX: Unsupported MAC ID 0x%x",cVar1,cVar12,uVar8,uVar7,uVar6);
    goto LAB_0006d70a;
  }
  if (pcVar2[3] != '\0') {
    FUN_000204c8(3,"EAP-PAX: Unsupported DH Group ID 0x%x",pcVar2[3],cVar12,uVar8,uVar7,uVar6);
LAB_0006d7a0:
    *param_3 = 1;
    return 0;
  }
  if (pcVar2[4] != '\0') {
    FUN_000204c8(3,"EAP-PAX: Unsupported Public Key ID 0x%x",pcVar2[4],cVar12,uVar8,uVar7,uVar6);
    *param_3 = 1;
    return 0;
  }
  bVar16 = pcVar2[1] & 1;
  if ((pcVar2[1] & 1U) != 0) {
    FUN_000204c8(3,"EAP-PAX: fragmentation not supported - ignored packet");
    goto LAB_0006d7a0;
  }
  FUN_00020888(1,"EAP-PAX: ICV",pcVar2 + (local_4c - 0x10),0x10);
  if (*pcVar2 == '\x01') {
    piVar9 = (int *)&DAT_00157976;
    bVar11 = bVar16;
  }
  else {
    piVar9 = param_2 + 0x20;
    bVar11 = 0x10;
  }
  FUN_0006dd7c(pcVar2[2],piVar9,bVar11,*(undefined4 *)(param_4 + 8),iVar20 - 0x10U & 0xffff,bVar16,
               bVar16,bVar16,bVar16,auStack_48);
  iVar20 = FUN_000252fa(pcVar2 + (local_4c - 0x10),auStack_48,0x10);
  if (iVar20 != 0) {
    FUN_000204c8(2,"EAP-PAX: invalid ICV - ignoring the message");
    FUN_00020888(1,"EAP-PAX: expected ICV",auStack_48,0x10);
    goto LAB_0006d70a;
  }
  *param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 3;
  *(undefined4 *)(param_3 + 8) = 0;
  param_3[0xc] = 1;
  cVar12 = *pcVar2;
  uVar13 = uVar13 - 0x10 & 0xffff;
  if (cVar12 == '\x01') {
    FUN_000204c8(2,"EAP-PAX: PAX_STD-1 (received)");
    if (*param_2 == 0) {
      uVar6 = (byte)pcVar2[1] & 2;
      if ((pcVar2[1] & 2U) == 0) {
        if (uVar13 - 5 < 0x22) {
          FUN_000204c8(3,"EAP-PAX: PAX_STD-1 with too short payload");
        }
        else {
          if (CONCAT11(pcVar2[5],pcVar2[6]) == 0x20) {
            puVar21 = (undefined4 *)((int)param_2 + 7);
            puVar19 = puVar21;
            pcVar18 = pcVar2 + 7;
            do {
              pcVar17 = pcVar18 + 4;
              *puVar19 = *(undefined4 *)pcVar18;
              puVar19 = puVar19 + 1;
              pcVar18 = pcVar17;
            } while (pcVar17 != pcVar2 + 0x27);
            FUN_00020888(1,"EAP-PAX: X (server rand)",puVar21,0x20);
            if (uVar13 != 0x27) {
              FUN_00020888(1,"EAP-PAX: ignored extra payload",pcVar17);
            }
            puVar19 = (undefined4 *)((int)param_2 + 0x27);
            iVar20 = FUN_000b3ec4(puVar19,0x20);
            if (iVar20 == 0) {
              FUN_00020888(1,"EAP-PAX: Y (client rand)",puVar19,0x20);
              iVar20 = FUN_0006ddee(pcVar2[2],param_2 + 0x14,puVar21,param_2 + 0x18,param_2 + 0x1c,
                                    param_2 + 0x20,param_2 + 0x24);
              if (-1 < iVar20) {
                FUN_000204c8(2,"EAP-PAX: PAX_STD-2 (sending)");
                uVar6 = FUN_0006d54a(pcVar2,uVar3,2,param_2[0x13] + 0x46);
                if (uVar6 != 0) {
                  puVar4 = (undefined1 *)FUN_00020f7a(uVar6,2);
                  *puVar4 = 0;
                  puVar4[1] = 0x20;
                  puVar5 = (undefined4 *)FUN_00020f7a(uVar6);
                  puVar14 = puVar19;
                  do {
                    puVar15 = puVar14 + 1;
                    *puVar5 = *puVar14;
                    puVar5 = puVar5 + 1;
                    puVar14 = puVar15;
                  } while (puVar15 != (undefined4 *)((int)param_2 + 0x47));
                  FUN_00020888(1,"EAP-PAX: B = Y (client rand)",puVar19,0x20);
                  iVar20 = param_2[0x13];
                  puVar4 = (undefined1 *)FUN_00020f7a(uVar6,2);
                  puVar4[1] = (char)iVar20;
                  *puVar4 = (char)((uint)iVar20 >> 8);
                  __src = (void *)param_2[0x12];
                  if (__src != (void *)0x0) {
                    __n = param_2[0x13];
                    __dest = (void *)FUN_00020f7a(uVar6,__n);
                    memcpy(__dest,__src,__n);
                  }
                  FUN_000208cc(1,"EAP-PAX: CID",param_2[0x12],param_2[0x13]);
                  puVar4 = (undefined1 *)FUN_00020f7a(uVar6,2);
                  *puVar4 = 0;
                  puVar4[1] = 0x10;
                  uVar3 = FUN_00020f7a(uVar6,0x10);
                  FUN_0006dd7c(pcVar2[2],param_2 + 0x1c,0x10,puVar21,0x20,puVar19,0x20,param_2[0x12]
                               ,param_2[0x13],uVar3);
                  FUN_00020888(1,"EAP-PAX: MAC_CK(A, B, CID)",uVar3,0x10);
                  uVar3 = FUN_00020f7a(uVar6,0x10);
                  FUN_0006dd7c(pcVar2[2],param_2 + 0x20,0x10,*(undefined4 *)(uVar6 + 8),
                               *(int *)(uVar6 + 4) + -0x10,0,0,0,0,uVar3);
                  FUN_00020888(1,"EAP-PAX: ICV",uVar3,0x10);
                  *param_2 = 1;
                  *(char *)(param_2 + 1) = pcVar2[2];
                  *(char *)((int)param_2 + 5) = pcVar2[3];
                  *(char *)((int)param_2 + 6) = pcVar2[4];
                }
                goto LAB_0006d8b6;
              }
            }
            else {
              FUN_000204c8(5,"EAP-PAX: Failed to get random data");
            }
            *param_3 = 1;
            goto LAB_0006d88c;
          }
          FUN_000204c8(3,"EAP-PAX: PAX_STD-1 with incorrect A length %d (expected %d)",
                       CONCAT11(pcVar2[5],pcVar2[6]),0x20);
        }
        *param_3 = 1;
        goto LAB_0006d8b6;
      }
      FUN_000204c8(3,"EAP-PAX: PAX_STD-1 with CE flag set - ignored");
    }
    else {
      FUN_000204c8(3,"EAP-PAX: PAX_STD-1 received in unexpected state (%d) - ignored",*param_2);
    }
    *param_3 = 1;
  }
  else {
    if (cVar12 != '\x03') {
      FUN_000204c8(2,"EAP-PAX: ignoring message with unknown op_code %d",cVar12);
      *param_3 = 1;
      return 0;
    }
    FUN_000204c8(2,"EAP-PAX: PAX_STD-3 (received)");
    if (*param_2 == 1) {
      uVar6 = (byte)pcVar2[1] & 2;
      if ((pcVar2[1] & 2U) == 0) {
        if (uVar13 - 5 < 0x12) {
          FUN_000204c8(3,"EAP-PAX: PAX_STD-3 with too short payload");
        }
        else {
          if (CONCAT11(pcVar2[5],pcVar2[6]) == 0x10) {
            FUN_00020888(1,"EAP-PAX: MAC_CK(B, CID)",pcVar2 + 7,0x10);
            iVar20 = FUN_0006dd7c((char)param_2[1],param_2 + 0x1c,0x10,(int)param_2 + 0x27,0x20,
                                  param_2[0x12],param_2[0x13],uVar6,uVar6,auStack_38);
            if (iVar20 < 0) {
              FUN_000204c8(3,"EAP-PAX: Could not derive MAC_CK(B, CID)");
            }
            else {
              iVar20 = FUN_000252fa(pcVar2 + 7,auStack_38,0x10);
              if (iVar20 == 0) {
                if (uVar13 != 0x17) {
                  FUN_00020888(1,"EAP-PAX: ignored extra payload",pcVar2 + 0x17);
                }
                FUN_000204c8(2,"EAP-PAX: PAX-ACK (sending)");
                uVar6 = FUN_0006d54a(pcVar2,uVar3,0x21,0x10);
                if (uVar6 == 0) goto LAB_0006d8b6;
                uVar3 = FUN_00020f7a(uVar6,0x10);
                iVar20 = FUN_0006dd7c((char)param_2[1],param_2 + 0x20,0x10,
                                      *(undefined4 *)(uVar6 + 8),*(int *)(uVar6 + 4) + -0x10,0,0,0,0
                                      ,uVar3);
                if (-1 < iVar20) {
                  FUN_00020888(1,"EAP-PAX: ICV",uVar3,0x10);
                  *param_2 = 2;
                  *(undefined4 *)(param_3 + 4) = 4;
                  *(undefined4 *)(param_3 + 8) = 2;
                  param_3[0xc] = 0;
                  goto LAB_0006d8b6;
                }
                FUN_00020f40(uVar6);
                goto LAB_0006d88c;
              }
              FUN_000204c8(3,"EAP-PAX: Invalid MAC_CK(B, CID) received");
              FUN_00020888(1,"EAP-PAX: expected MAC_CK(B, CID)",auStack_38,0x10);
            }
            *(undefined4 *)(param_3 + 4) = 4;
            *(uint *)(param_3 + 8) = uVar6;
            goto LAB_0006d8b6;
          }
          FUN_000204c8(3,"EAP-PAX: PAX_STD-3 with incorrect MAC_CK length %d (expected %d)",
                       CONCAT11(pcVar2[5],pcVar2[6]),0x10);
        }
        *param_3 = 1;
        goto LAB_0006d8b6;
      }
      FUN_000204c8(3,"EAP-PAX: PAX_STD-3 with CE flag set - ignored");
      *param_3 = 1;
    }
    else {
      FUN_000204c8(3,"EAP-PAX: PAX_STD-3 received in unexpected state (%d) - ignored",*param_2);
      *param_3 = 1;
    }
  }
LAB_0006d88c:
  uVar6 = 0;
LAB_0006d8b6:
  if (*(int *)(param_3 + 4) == 4) {
    param_3[0xc] = 0;
    return uVar6;
  }
  return uVar6;
}
