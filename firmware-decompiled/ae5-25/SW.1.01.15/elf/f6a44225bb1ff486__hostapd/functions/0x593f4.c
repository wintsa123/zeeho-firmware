// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006f8f0、FUN_000337a0、FUN_000337d8、underrun、mismatch，使用字符串 "EAP-PEAP: Invalid EAP-TLV header"，并访问全局量 LAB_00059418，按多分支选择处理路径。
// 名称：FUN_000593f4
// 地址：0x593f4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000593f4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  code *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  char *pcVar16;
  char *local_80;
  undefined1 auStack_7c [20];
  undefined4 local_68 [10];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined1 local_2c;

  if (*(int *)(param_2 + 0x34) == 7) {
    pbVar2 = (byte *)FUN_0006f8f0(0,0x21,param_3,&local_80);
    if (pbVar2 == (byte *)0x0) {
      pcVar5 = "EAP-PEAP: Invalid EAP-TLV header";
LAB_00059418:
      FUN_000337a0(2,pcVar5);
      return;
    }
    FUN_000337d8(2,"EAP-PEAP: Received TLVs",pbVar2,local_80);
    pcVar5 = (char *)0x0;
    pcVar16 = (char *)0x0;
    pbVar13 = (byte *)0x0;
    pbVar15 = (byte *)0x0;
    for (; (char *)0x3 < local_80; local_80 = local_80 + -(int)pcVar8) {
      bVar1 = *pbVar2;
      local_80 = local_80 + -4;
      pbVar12 = pbVar2 + 4;
      uVar7 = (uint)pbVar2[1] | (bVar1 & 0x3f) << 8;
      pcVar8 = (char *)((*(ushort *)(pbVar2 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar2 + 2) >> 8)
                       );
      if (local_80 < pcVar8) {
        pcVar5 = "EAP-PEAP: TLV underrun (tlv_len=%d left=%lu)";
        goto LAB_00059478;
      }
      if (uVar7 == 3) {
        pbVar15 = pbVar12;
        pcVar16 = pcVar8;
      }
      else if (uVar7 == 0xc) {
        pbVar13 = pbVar12;
        pcVar5 = pcVar8;
      }
      else {
        puVar10 = (undefined *)((int)(char)bVar1 >> 0x20 & 0xa6766);
        if (uVar7 < 0xc) {
          puVar10 = &DAT_0009d9c4;
        }
        FUN_000337a0(2,"EAP-PEAP: Unsupported TLV Type %d%s",uVar7,puVar10);
        if ((char)bVar1 < 0) goto LAB_000594ac;
      }
      pbVar2 = pbVar12 + (int)pcVar8;
    }
    if (local_80 == (char *)0x0) {
      if (pbVar13 == (byte *)0x0) {
        if ((*(int *)(param_2 + 0x54) != 0) && (*(int *)(param_2 + 0x5c) == 2)) {
          FUN_000337a0(2,"EAP-PEAP: No cryptobinding TLV");
          goto LAB_000594ac;
        }
      }
      else if (*(int *)(param_2 + 0x54) != 0) {
        FUN_000337d8(2,"EAP-PEAP: Cryptobinding TLV",pbVar13,pcVar5);
        pcVar8 = pcVar5 + 4;
        if (pcVar5 == (char *)0x38) {
          pcVar8 = (char *)(uint)pbVar13[1];
          if (pcVar8 != *(char **)(param_2 + 0x38)) {
            pcVar5 = "EAP-PEAP: Cryptobinding TLV Version mismatch (was %d; expected %d)";
LAB_00059478:
            FUN_000337a0(2,pcVar5,pcVar8);
            goto LAB_000594ac;
          }
          pcVar8 = (char *)(uint)pbVar13[3];
          if (pcVar8 == (char *)0x1) {
            puVar9 = local_68;
            pbVar2 = pbVar13 + -4;
            do {
              pbVar12 = pbVar2 + 8;
              uVar3 = *(undefined4 *)(pbVar2 + 4);
              *puVar9 = *(undefined4 *)pbVar2;
              puVar9[1] = uVar3;
              puVar9 = puVar9 + 2;
              pbVar2 = pbVar12;
            } while (pbVar12 != pbVar13 + 0x24);
            uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_40 = 0;
            local_2c = 0x19;
            local_34 = 0;
            uStack_30 = uStack_3c;
            FUN_00075328(param_2 + 0xa8,0x14,local_68,0x3d,auStack_7c);
            iVar4 = FUN_00034316(auStack_7c,pbVar12,0x14);
            if (iVar4 != 0) {
              FUN_000337a0(2,"EAP-PEAP: Invalid Compound_MAC in cryptobinding TLV");
              FUN_0003380c(2,"EAP-PEAP: CMK",param_2 + 0xa8,0x14);
              FUN_000337d8(2,"EAP-PEAP: Cryptobinding seed data",local_68,0x3d);
              goto LAB_000594ac;
            }
            FUN_000337a0(2,"EAP-PEAP: Valid cryptobinding TLV received");
            *(undefined4 *)(param_2 + 0x58) = 1;
            goto LAB_00059588;
          }
          pcVar5 = "EAP-PEAP: Unexpected Cryptobinding TLV SubType %d";
        }
        else {
          pcVar5 = "EAP-PEAP: Invalid cryptobinding TLV length %d";
        }
        goto LAB_00059448;
      }
LAB_00059588:
      if (pbVar15 == (byte *)0x0) {
        return;
      }
      FUN_000337d8(2,"EAP-PEAP: Result TLV",pbVar15,pcVar16);
      if (pcVar16 < (char *)0x2) {
        pcVar5 = "EAP-PEAP: Too short Result TLV (len=%lu)";
        pcVar8 = pcVar16;
      }
      else {
        pcVar16 = "EAP-MD5: Done - Success";
        if (*(int *)(param_2 + 0x50) != 1) {
          pcVar16 = "EAP-MD5: Done - Failure";
        }
        pcVar8 = (char *)(uint)CONCAT11(*pbVar15,pbVar15[1]);
        if (pcVar8 == (char *)0x1) {
          FUN_000337a0(3,"EAP-PEAP: TLV Result - Success - requested %s",pcVar16 + 0x10);
          if (*(int *)(param_2 + 0x50) == 1) {
            FUN_00058ea0(param_2,10);
            FUN_00059384(param_1,param_2);
            return;
          }
          goto LAB_000594ac;
        }
        if (pcVar8 == (char *)0x2) {
          pcVar5 = "EAP-PEAP: TLV Result - Failure - requested %s";
          pcVar8 = pcVar16 + 0x10;
        }
        else {
          pcVar5 = "EAP-PEAP: Unknown TLV Result Status %d";
        }
      }
      uVar3 = 3;
    }
    else {
      pcVar5 = "EAP-PEAP: Last TLV too short in Request (left=%lu)";
      pcVar8 = local_80;
LAB_00059448:
      uVar3 = 2;
    }
    FUN_000337a0(uVar3,pcVar5,pcVar8);
LAB_000594ac:
    FUN_00058ea0(param_2,0xb);
    return;
  }
  if (*(int *)(param_2 + 0x44) == 0) {
    FUN_000337a0(2,"EAP-PEAP: %s - Phase2 not initialized?!","eap_peap_process_phase2_response");
    return;
  }
  if ((*(uint *)(param_3 + 4) < 5) || (*(char *)(*(int *)(param_3 + 8) + 4) != '\x03')) {
    iVar4 = (**(code **)(*(int *)(param_2 + 0x40) + 0x20))(param_1,*(int *)(param_2 + 0x44),param_3)
    ;
    if (iVar4 != 0) {
      pcVar5 = "EAP-PEAP: Phase2 check() asked to ignore the packet";
      goto LAB_00059418;
    }
    (**(code **)(*(int *)(param_2 + 0x40) + 0x24))(param_1,*(undefined4 *)(param_2 + 0x44),param_3);
    if (*(int *)(param_1 + 0x16c) == 1) {
      FUN_000337a0(2,"EAP-PEAP: Phase2 method is in pending wait state - save decrypted response");
      FUN_00033dac(*(undefined4 *)(param_2 + 0x4c));
      uVar3 = FUN_00033e2c(param_3);
      *(undefined4 *)(param_2 + 0x4c) = uVar3;
    }
    iVar4 = (**(code **)(*(int *)(param_2 + 0x40) + 0x28))(param_1,*(undefined4 *)(param_2 + 0x44));
    if (iVar4 == 0) {
      return;
    }
    iVar4 = (**(code **)(*(int *)(param_2 + 0x40) + 0x30))(param_1,*(undefined4 *)(param_2 + 0x44));
    if (iVar4 == 0) {
      pcVar5 = "EAP-PEAP: Phase2 method failed";
LAB_000596d6:
      iVar14 = 0;
      FUN_000337a0(2,pcVar5);
      FUN_00059144(param_2);
      iVar4 = iVar14;
      goto LAB_000596e6;
    }
    free(*(void **)(param_2 + 0xbc));
    pcVar11 = *(code **)(*(int *)(param_2 + 0x40) + 0x2c);
    if (pcVar11 != (code *)0x0) {
      iVar4 = (*pcVar11)(param_1,*(undefined4 *)(param_2 + 0x44),param_2 + 0xc0);
      *(int *)(param_2 + 0xbc) = iVar4;
      if (iVar4 == 0) {
        pcVar5 = "EAP-PEAP: Phase2 getKey failed";
        goto LAB_000596d6;
      }
    }
    switch(*(undefined4 *)(param_2 + 0x34)) {
    case 2:
    case 4:
    case 6:
      iVar4 = FUN_0006e552(param_1,*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),1
                          );
      if (iVar4 == 0) {
        FUN_00058ea0(param_2,5);
        iVar14 = **(int **)(param_1 + 0xd8);
        iVar4 = (*(int **)(param_1 + 0xd8))[1];
        *(undefined4 *)(param_1 + 0xdc) = 1;
        goto LAB_00059668;
      }
      FUN_00033848(2,"EAP_PEAP: Phase2 Identity not found in the user database",
                   *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4));
      goto LAB_000597bc;
    default:
      FUN_000337a0(2,"EAP-PEAP: %s - unexpected state %d","eap_peap_process_phase2_response");
      break;
    case 5:
      FUN_0005916c(param_2);
      break;
    case 0xb:
      break;
    }
switchD_00059794_caseD_b:
    iVar4 = 0;
    iVar14 = 0;
  }
  else {
    iVar4 = *(int *)(param_3 + 8) + 5;
    iVar14 = *(uint *)(param_3 + 4) - 5;
    FUN_000337d8(2,"EAP-PEAP: Phase2 type Nak\'ed; allowed types",iVar4,iVar14);
    FUN_0006e3f0(param_1,iVar4,iVar14);
    iVar4 = *(int *)(param_1 + 0xd8);
    if ((iVar4 == 0) || (iVar6 = *(int *)(param_1 + 0xdc), 7 < iVar6)) {
LAB_000597bc:
      FUN_00059144(param_2);
      goto switchD_00059794_caseD_b;
    }
    iVar14 = *(int *)(iVar4 + iVar6 * 8);
    iVar4 = *(int *)(iVar4 + iVar6 * 8 + 4);
    if (iVar14 == 0 && iVar4 == 0) goto LAB_000597bc;
    *(int *)(param_1 + 0xdc) = iVar6 + 1;
LAB_00059668:
    FUN_000337a0(2,"EAP-PEAP: try EAP vendor %d type 0x%x",iVar14,iVar4);
  }
LAB_000596e6:
  FUN_00058e3c(param_1,param_2,iVar14,iVar4);
  return;
}
