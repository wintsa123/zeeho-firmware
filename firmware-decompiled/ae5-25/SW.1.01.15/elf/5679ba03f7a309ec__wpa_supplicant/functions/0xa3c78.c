// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624、FUN_000204c8、memcmp、FUN_000a377c、FUN_00020fe8，使用字符串 "GAS: Drop unexpected protected GAS frame when…"，并访问全局量 LAB_000a3cbc，根据条件分支处理。
// 名称：FUN_000a3c78
// 地址：0xa3c78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a3c78(undefined4 *param_1,char *param_2,int param_3,char *param_4,uint param_5)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  ushort *puVar6;
  char cVar7;
  ushort *puVar8;
  size_t __n;
  char cVar9;
  ushort *__s1;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  ushort *puVar16;
  ushort *puVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  uint uVar23;
  uint local_3c;
  uint local_38;

  if ((param_1 != (undefined4 *)0x0) && (3 < param_5)) {
    cVar21 = *param_4;
    cVar22 = param_4[1];
    if ((cVar21 == '\v') || (cVar21 == '\r')) {
      iVar3 = FUN_0008b624(*param_1,param_2);
      if ((iVar3 == 0) || (-1 < *(int *)(iVar3 + 0x20) << 0x15)) {
        if (param_3 == 9) {
          pcVar5 = "GAS: Drop unexpected protected GAS frame when PMF is disabled";
          goto LAB_000a3cbc;
        }
      }
      else if (param_3 != 9) {
        pcVar5 = "GAS: Drop unexpected unprotected GAS frame when PMF is enabled";
LAB_000a3cbc:
        FUN_000204c8(2,pcVar5);
        return 0;
      }
      for (puVar15 = (undefined4 *)param_1[2]; puVar15 != param_1 + 2;
          puVar15 = (undefined4 *)*puVar15) {
        iVar3 = memcmp(puVar15 + 3,param_2,6);
        if ((iVar3 == 0) && (*(char *)((int)puVar15 + 0x12) == cVar22)) {
          uVar4 = FUN_000a377c(puVar15 + 0xb);
          uVar10 = (uint)(byte)param_2[5];
          uVar11 = (uint)(byte)param_2[4];
          uVar12 = (uint)(byte)param_2[3];
          uVar13 = (uint)(byte)param_2[2];
          uVar14 = (uint)(byte)param_2[1];
          FUN_000204c8(2,"GAS: Response in %d ms from %02x:%02x:%02x:%02x:%02x:%02x",uVar4,*param_2,
                       uVar14,uVar13,uVar12,uVar11,uVar10);
          if ((int)((uint)*(byte *)(puVar15 + 5) << 0x1f) < 0) {
            if (cVar21 == '\v') {
              cVar21 = param_2[5];
              pcVar5 =
              "GAS: Unexpected initial response from %02x:%02x:%02x:%02x:%02x:%02x dialog token %u when waiting for comeback response"
              ;
              cVar20 = param_2[4];
              cVar19 = param_2[3];
              cVar18 = param_2[2];
              cVar9 = param_2[1];
              cVar7 = *param_2;
              goto LAB_000a3d3a;
            }
          }
          else if (cVar21 == '\r') {
            cVar21 = param_2[5];
            pcVar5 =
            "GAS: Unexpected comeback response from %02x:%02x:%02x:%02x:%02x:%02x dialog token %u when waiting for initial response"
            ;
            cVar20 = param_2[4];
            cVar19 = param_2[3];
            cVar18 = param_2[2];
            cVar9 = param_2[1];
            cVar7 = *param_2;
            goto LAB_000a3d3a;
          }
          cVar20 = param_4[3];
          sVar1 = *(short *)(param_4 + 2);
          *(short *)(puVar15 + 7) = sVar1;
          if (sVar1 == 0x5f) {
            if (cVar21 != '\r') goto LAB_000a3d7a;
            FUN_000204c8(2,"GAS: Allow non-zero status for outstanding comeback response",cVar20,
                         0x5f,uVar14,uVar13,uVar12,uVar11,uVar10);
LAB_000a3d5e:
            puVar17 = (ushort *)(param_4 + 5);
            if (param_4 + param_5 < puVar17) {
              return 0;
            }
            local_3c = (byte)param_4[4] & 0x7f;
            local_38 = (uint)((byte)param_4[4] >> 7);
          }
          else {
            if (sVar1 != 0) {
LAB_000a3d7a:
              FUN_000204c8(2,
                           "GAS: Query to %02x:%02x:%02x:%02x:%02x:%02x dialog token %u failed - status code %u"
                           ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],cVar22,
                           sVar1);
              uVar4 = 1;
              goto LAB_000a3d9c;
            }
            if (cVar21 == '\r') goto LAB_000a3d5e;
            puVar17 = (ushort *)(param_4 + 4);
            local_3c = 0;
            local_38 = 0;
          }
          __s1 = puVar17 + 1;
          puVar16 = (ushort *)(param_4 + param_5);
          if (puVar16 < __s1) {
            return 0;
          }
          if (puVar17 + 2 <= puVar16) {
            iVar3 = *(byte *)((int)puVar17 + 3) + 2;
            puVar6 = (ushort *)((int)__s1 + iVar3);
            if (puVar6 <= puVar16) {
              cVar7 = (char)puVar17[1];
              if (cVar7 != 'l') {
                cVar22 = param_2[5];
                pcVar5 =
                "GAS: Unexpected Advertisement Protocol element ID %u in response from %02x:%02x:%02x:%02x:%02x:%02x"
                ;
                cVar21 = param_2[4];
                cVar20 = param_2[3];
                cVar19 = param_2[2];
                cVar18 = param_2[1];
                cVar9 = *param_2;
LAB_000a3d3a:
                FUN_000204c8(2,pcVar5,cVar7,cVar9,cVar18,cVar19,cVar20,cVar21,cVar22);
                return 0;
              }
              puVar8 = puVar6 + 1;
              if (puVar16 < puVar8) {
                FUN_000204c8(2,"GAS: No room for GAS Response Length",puVar8,iVar3,uVar14,uVar13,
                             uVar12,uVar11,uVar10);
                return 0;
              }
              uVar11 = (int)puVar16 - (int)(puVar6 + 1);
              uVar12 = (uint)CONCAT11(*(char *)((int)puVar6 + 1),*(char *)((int)__s1 + iVar3));
              if (uVar11 < uVar12) {
                cVar22 = param_2[5];
                pcVar5 =
                "GAS: Truncated Query Response in response from %02x:%02x:%02x:%02x:%02x:%02x";
                cVar21 = param_2[4];
                cVar20 = param_2[3];
                cVar19 = param_2[2];
                cVar18 = param_2[1];
                cVar9 = *param_2;
                goto LAB_000a3df0;
              }
              uVar2 = *puVar17;
              if (uVar12 < uVar11) {
                FUN_000204c8(2,
                             "GAS: Ignore %u octets of extra data after Query Response from %02x:%02x:%02x:%02x:%02x:%02x"
                             ,uVar11 - uVar12,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
                             param_2[5]);
              }
              uVar10 = (uint)uVar2;
              uVar11 = (uint)*(byte *)((int)puVar15 + 0x12);
              if (cVar21 != '\r') {
                FUN_000204c8(2,
                             "GAS: Received initial response from %02x:%02x:%02x:%02x:%02x:%02x (dialog_token=%u comeback_delay=%u)"
                             ,*(undefined1 *)(puVar15 + 3),*(undefined1 *)((int)puVar15 + 0xd),
                             *(undefined1 *)((int)puVar15 + 0xe),*(undefined1 *)((int)puVar15 + 0xf)
                             ,*(undefined1 *)(puVar15 + 4),*(undefined1 *)((int)puVar15 + 0x11),
                             uVar11,uVar10);
                iVar3 = FUN_00020fe8(__s1,*(byte *)((int)puVar17 + 3) + 2);
                puVar15[9] = iVar3;
                if (iVar3 != 0) {
                  if (uVar10 != 0) {
                    FUN_000257a0(0xa38b9,param_1,puVar15);
                    *(byte *)(puVar15 + 5) = *(byte *)(puVar15 + 5) | 1;
                    FUN_000a3710(param_1,puVar15,uVar10);
                    return 0;
                  }
                  iVar3 = FUN_000a37bc(puVar15,puVar8,uVar12);
                  if (-1 < iVar3) {
                    uVar4 = 0;
                    goto LAB_000a3d9c;
                  }
                }
                uVar4 = 4;
LAB_000a3d9c:
                FUN_000a37f8(param_1,puVar15,uVar4);
                return 0;
              }
              uVar13 = local_3c;
              uVar14 = local_38;
              uVar23 = uVar10;
              FUN_000204c8(2,
                           "GAS: Received comeback response from %02x:%02x:%02x:%02x:%02x:%02x (dialog_token=%u frag_id=%u more_frags=%u comeback_delay=%u)"
                           ,*(undefined1 *)(puVar15 + 3),*(undefined1 *)((int)puVar15 + 0xd),
                           *(undefined1 *)((int)puVar15 + 0xe),*(undefined1 *)((int)puVar15 + 0xf),
                           *(undefined1 *)(puVar15 + 4),*(undefined1 *)((int)puVar15 + 0x11),uVar11,
                           local_3c,local_38,uVar10);
              FUN_000257a0(&LAB_000a39fc_1,param_1,puVar15);
              __n = *(byte *)((int)puVar17 + 3) + 2;
              if ((__n != *(size_t *)(puVar15[9] + 4)) ||
                 (iVar3 = memcmp(__s1,*(void **)(puVar15[9] + 8),__n), iVar3 != 0)) {
                FUN_000204c8(2,
                             "GAS: Advertisement Protocol changed between initial and comeback response from %02x:%02x:%02x:%02x:%02x:%02x"
                             ,*(undefined1 *)(puVar15 + 3),*(undefined1 *)((int)puVar15 + 0xd),
                             *(undefined1 *)((int)puVar15 + 0xe),*(undefined1 *)((int)puVar15 + 0xf)
                             ,*(undefined1 *)(puVar15 + 4),*(undefined1 *)((int)puVar15 + 0x11),
                             uVar11,uVar13,uVar14,uVar23);
                uVar4 = 3;
                goto LAB_000a3d9c;
              }
              if (uVar10 == 0) {
                if (local_3c == *(byte *)((int)puVar15 + 0x13)) {
                  *(char *)((int)puVar15 + 0x13) = (char)(local_3c + 1);
                  iVar3 = FUN_000a37bc(puVar15,puVar8,uVar12);
                  if (iVar3 < 0) {
                    uVar4 = 4;
                  }
                  else {
                    if (local_38 != 0) {
                      FUN_000a3a88(param_1,puVar15);
                      return 0;
                    }
                    uVar4 = 0;
                  }
                  goto LAB_000a3f2e;
                }
                FUN_000204c8(2,
                             "GAS: Unexpected frag_id in response from %02x:%02x:%02x:%02x:%02x:%02x"
                             ,*(undefined1 *)(puVar15 + 3),*(undefined1 *)((int)puVar15 + 0xd),
                             *(undefined1 *)((int)puVar15 + 0xe),*(undefined1 *)((int)puVar15 + 0xf)
                             ,*(undefined1 *)(puVar15 + 4),*(undefined1 *)((int)puVar15 + 0x11),
                             uVar11,uVar13,uVar14,uVar23);
                if (local_3c + 1 == (uint)*(byte *)((int)puVar15 + 0x13)) {
                  pcVar5 = "GAS: Drop frame as possible retry of previous fragment";
                  goto LAB_000a3cbc;
                }
              }
              else {
                if (local_3c == 0) {
                  FUN_000a3710(param_1,puVar15,uVar10);
                  return 0;
                }
                FUN_000204c8(2,
                             "GAS: Invalid comeback response with non-zero frag_id and comeback_delay from %02x:%02x:%02x:%02x:%02x:%02x"
                             ,*(undefined1 *)(puVar15 + 3),*(undefined1 *)((int)puVar15 + 0xd),
                             *(undefined1 *)((int)puVar15 + 0xe),*(undefined1 *)((int)puVar15 + 0xf)
                             ,*(undefined1 *)(puVar15 + 4),*(undefined1 *)((int)puVar15 + 0x11),
                             uVar11,uVar13,uVar14,uVar23);
              }
              uVar4 = 3;
LAB_000a3f2e:
              FUN_000a37f8(param_1,puVar15,uVar4);
              return 0;
            }
          }
          cVar22 = param_2[5];
          pcVar5 =
          "GAS: No room for Advertisement Protocol element in the response from %02x:%02x:%02x:%02x:%02x:%02x"
          ;
          cVar21 = param_2[4];
          cVar20 = param_2[3];
          cVar19 = param_2[2];
          cVar18 = param_2[1];
          cVar9 = *param_2;
LAB_000a3df0:
          FUN_000204c8(2,pcVar5,cVar9,cVar18,cVar19,cVar20,cVar21,cVar22,uVar10);
          return 0;
        }
      }
      FUN_000204c8(2,"GAS: No pending query found for %02x:%02x:%02x:%02x:%02x:%02x dialog token %u"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],cVar22);
    }
  }
  return 0xffffffff;
}
