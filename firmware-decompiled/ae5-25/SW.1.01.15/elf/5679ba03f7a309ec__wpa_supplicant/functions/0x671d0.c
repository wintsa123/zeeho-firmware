// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000ac774、FUN_000ac724、FUN_00020f40、FUN_000ac38c，使用字符串 "EAP-PEAP: received %lu bytes encrypted data f…"，并访问全局量 LAB_0006726a，根据条件分支处理。
// 名称：FUN_000671d0
// 地址：0x671d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000671d0(int param_1,undefined4 *param_2,int param_3,undefined1 *param_4,int param_5,
                undefined4 param_6)

{
  char cVar1;
  int iVar2;
  size_t *psVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  void *__src;
  size_t *psVar7;
  undefined4 *puVar8;
  size_t sVar9;
  size_t sVar10;
  uint uVar11;
  ushort uVar12;
  size_t sVar13;
  undefined *puVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  size_t *psVar19;
  char *pcVar20;
  size_t *psVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  code *pcVar25;
  short sVar26;
  char *pcVar27;
  uint uVar28;
  ushort uVar29;
  char *pcVar30;
  bool bVar31;
  undefined4 uVar32;
  uint local_d8;
  char *local_d4;
  uint local_d0;
  uint local_c4;
  undefined1 local_b5;
  size_t *local_b4;
  size_t *local_b0;
  uint local_ac [2];
  undefined1 *puStack_a4;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined1 *puStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  size_t local_78;
  size_t local_74 [10];
  undefined1 *puStack_4c;
  int local_48;
  undefined4 local_44;
  size_t sStack_40;
  undefined1 local_3c;

  local_b4 = (size_t *)0x0;
  local_b0 = (size_t *)0x0;
  FUN_000204c8(2,"EAP-PEAP: received %lu bytes encrypted data for Phase 2",
               *(undefined4 *)(param_5 + 4));
  if (param_2[0x1f] == 0) {
    if (*(int *)(param_5 + 4) == 0) {
      if ((*(int *)(param_1 + 0xb0) == 0) || (param_2[0x12] == 0)) {
        iVar2 = FUN_000ac774(param_1,param_2,0x19,param_2[0xd],param_4[1],0,param_6);
        return iVar2;
      }
      FUN_000204c8(2,
                   "EAP-PEAP: Received TLS ACK, but expected data - acknowledge with TLS ACK since Phase 2 has been completed"
                  );
      *(undefined4 *)(param_3 + 4) = 4;
      *(undefined4 *)(param_3 + 8) = 1;
      return 1;
    }
    iVar2 = FUN_000ac724(param_1,param_2,param_5,&local_b4);
    if (iVar2 != 0) {
      return iVar2;
    }
    bVar31 = false;
    if (local_b4[1] == 0) {
      FUN_00020f40();
      return 1;
    }
  }
  else {
    FUN_000204c8(2,"EAP-PEAP: Pending Phase 2 request - skip decryption and use old data");
    FUN_000ac38c(param_2);
    local_b4 = (size_t *)param_2[0x1f];
    bVar31 = true;
    param_2[0x1f] = 0;
  }
  if (local_b4 == (size_t *)0x0) {
    sVar10 = 0;
    sVar13 = 0;
  }
  else {
    sVar13 = local_b4[1];
    sVar10 = local_b4[2];
  }
  FUN_00020888(2,"EAP-PEAP: Decrypted Phase 2 EAP",sVar10,sVar13);
  pcVar27 = (char *)local_b4[2];
  if ((((local_b4[1] == 5) && (*pcVar27 == '\x01')) && (*(short *)(pcVar27 + 2) == 0x500)) &&
     (iVar2 = FUN_000c5792(), iVar2 == 1)) {
    bVar31 = true;
  }
  if ((((local_b4[1] < 5) || (*pcVar27 != '\x01')) || (iVar2 = FUN_000c5792(), iVar2 != 0x21)) &&
     (!bVar31 && param_2[0xd] == 0)) {
    psVar3 = (size_t *)FUN_00020e90(local_b4[1] + 4);
    if (psVar3 == (size_t *)0x0) goto LAB_0006726a;
    puVar4 = (undefined1 *)FUN_00020f7a(psVar3,4);
    FUN_000671b4(psVar3,local_b4);
    *puVar4 = *param_4;
    puVar4[1] = param_4[1];
    *(ushort *)(puVar4 + 2) =
         (ushort)((local_b4[1] + 4 & 0xff) << 8) | (ushort)(local_b4[1] + 4 >> 8) & 0xff;
    FUN_00020f5e();
    local_b4 = psVar3;
  }
  uVar11 = local_b4[1];
  if (uVar11 < 4) {
    FUN_000204c8(3,"EAP-PEAP: Too short Phase 2 EAP frame (len=%lu)");
  }
  else {
    pcVar27 = (char *)local_b4[2];
    uVar23 = (*(ushort *)(pcVar27 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar27 + 2) >> 8);
    if (uVar23 <= uVar11) {
      if (uVar23 < uVar11) {
        FUN_000204c8(3,
                     "EAP-PEAP: Odd.. Phase 2 EAP header has shorter length than full decrypted data (%lu < %lu)"
                     ,uVar23,uVar11);
      }
      FUN_000204c8(2,"EAP-PEAP: received Phase 2: code=%d identifier=%d length=%lu",*pcVar27,
                   pcVar27[1],uVar23);
      psVar3 = local_b4;
      cVar1 = *pcVar27;
      if (cVar1 == '\x03') {
        FUN_000204c8(2,"EAP-PEAP: Phase 2 Success");
        if (param_2[0xd] == 1) {
          if ((param_2[0x14] != 0) && (param_2[0x13] == 0)) {
            FUN_000204c8(2,
                         "EAP-PEAP: Phase 2 Success used to indicate success, but Phase 2 EAP was not yet completed successfully"
                        );
            *(undefined4 *)(param_3 + 4) = 4;
            *(undefined4 *)(param_3 + 8) = 0;
LAB_0006726a:
            FUN_00020f5e(local_b4);
            return 0;
          }
          FUN_000204c8(2,
                       "EAP-PEAP: Version 1 - EAP-Success within TLS tunnel - authentication completed"
                      );
          iVar2 = param_2[0x19];
          *(undefined4 *)(param_3 + 4) = 4;
          *(undefined4 *)(param_3 + 8) = 2;
          param_2[0x12] = 1;
          if (iVar2 == 2) {
            FUN_00020f5e(local_b4);
            FUN_000204c8(2,"EAP-PEAP: Use TLS ACK to finish authentication");
            return 1;
          }
          if (iVar2 == 1) {
            local_b0 = (size_t *)FUN_00020e90(4);
            if (local_b0 != (size_t *)0x0) {
              puVar4 = (undefined1 *)FUN_00020f7a(local_b0,4);
              *puVar4 = 3;
              puVar4[1] = pcVar27[1];
              puVar4[2] = 0;
              goto LAB_00067d24;
            }
          }
          else {
            *(undefined1 *)(param_1 + 0x76) = 1;
          }
        }
      }
      else if (cVar1 == '\x04') {
        FUN_000204c8(2,"EAP-PEAP: Phase 2 Failure");
        *(undefined4 *)(param_3 + 4) = 3;
        *(undefined4 *)(param_3 + 8) = 0;
        *(undefined1 *)(param_3 + 0xc) = 0;
        local_b0 = (size_t *)FUN_00020e90(4);
        if (local_b0 != (size_t *)0x0) {
          puVar4 = (undefined1 *)FUN_00020f7a(local_b0,4);
          *puVar4 = 4;
          cVar1 = pcVar27[1];
          puVar4[2] = 0;
          puVar4[1] = cVar1;
LAB_00067d24:
          puVar4[3] = 4;
        }
      }
      else if (cVar1 == '\x01') {
        sVar10 = local_b4[2];
        uVar12 = *(ushort *)(sVar10 + 2) << 8 | *(ushort *)(sVar10 + 2) >> 8;
        iVar2 = FUN_0008451a(param_1);
        if (uVar12 < 5) {
          pcVar27 = "EAP-PEAP: too short Phase 2 request (len=%lu)";
LAB_000673ae:
          FUN_000204c8(3,pcVar27,uVar12,uVar12,uVar23);
          goto LAB_00067ac8;
        }
        FUN_000204c8(2,"EAP-PEAP: Phase 2 Request: type=%d",*(undefined1 *)(sVar10 + 4),uVar12,
                     uVar23);
        cVar1 = *(char *)(sVar10 + 4);
        if (cVar1 == '!') {
          uVar5 = 0;
          puVar4 = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          iVar22 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar32 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_ac[1] = 0;
          local_d8 = param_2[0x14];
          if (local_d8 != 0) {
            local_d8 = (uint)(param_2[0x13] == 0);
          }
          puStack_a4 = puVar4;
          local_a0 = iVar22;
          uStack_9c = uVar32;
          pcVar27 = (char *)FUN_000c5680(0,0x21,psVar3,local_ac);
          if (pcVar27 != (char *)0x0) {
            FUN_00020888(2,"EAP-TLV: Received TLVs",pcVar27,local_ac[0]);
            local_d0 = 0;
            pcVar30 = (char *)0x0;
            local_c4 = 0;
            local_d4 = (char *)0x0;
            for (; 3 < local_ac[0]; local_ac[0] = local_ac[0] - uVar11) {
              pcVar20 = pcVar27 + 4;
              cVar1 = *pcVar27;
              uVar11 = (uint)CONCAT11(pcVar27[2],pcVar27[3]);
              local_ac[0] = local_ac[0] - 4;
              uVar29 = CONCAT11(cVar1,pcVar27[1]) & 0x3fff;
              if (local_ac[0] < uVar11) {
                FUN_000204c8(2,"EAP-TLV: TLV underrun (tlv_len=%lu left=%lu)",uVar11);
                goto LAB_000674e6;
              }
              if (uVar29 == 3) {
                local_d4 = pcVar20;
                local_c4 = uVar11;
              }
              else if (uVar29 == 0xc) {
                pcVar30 = pcVar20;
                local_d0 = uVar11;
              }
              else {
                puVar14 = (undefined *)((int)cVar1 >> 0x20 & 0x117bfc);
                if (uVar29 < 0xc) {
                  puVar14 = &DAT_00157976;
                }
                FUN_000204c8(2,"EAP-TLV: Unsupported TLV Type %d%s",uVar29,puVar14);
                if (cVar1 < 0) {
                  uVar5 = FUN_000c5784(psVar3);
                  psVar3 = (size_t *)FUN_000c5700(0,0x21,10,2,uVar5);
                  if (psVar3 != (size_t *)0x0) {
                    FUN_00066f10(psVar3,0x80);
                    FUN_00066f10(psVar3,4);
                    FUN_00066f1e(psVar3,6);
                    puVar4 = (undefined1 *)FUN_00020f7a(psVar3,4);
                    *puVar4 = 0;
                    puVar4[1] = 0;
                    puVar4[2] = 0;
                    puVar4[3] = 0;
                    FUN_00066f1e(psVar3,uVar29);
                    goto LAB_0006756a;
                  }
                  local_b0 = (size_t *)0x0;
                  goto LAB_000674e6;
                }
              }
              pcVar27 = pcVar20 + uVar11;
            }
            if (local_ac[0] == 0) {
              if (pcVar30 == (char *)0x0) {
                if (param_2[0x21] == 2) {
                  FUN_000204c8(2,"EAP-PEAP: No cryptobinding TLV");
                  goto LAB_000674e6;
                }
LAB_000678ae:
                if (local_d4 != (char *)0x0) goto LAB_0006769a;
LAB_000678b6:
                if (puStack_a4 + -3 < (undefined1 *)0x2) {
                  *(undefined1 **)(param_3 + 4) = puStack_a4;
                  *(int *)(param_3 + 8) = local_a0;
                  param_2[0x12] = 1;
                }
                goto LAB_000673e2;
              }
              if (param_2[0x21] == 0) goto LAB_000678ae;
              FUN_00020888(2,"EAP-PEAP: Cryptobinding TLV",pcVar30,local_d0);
              puVar24 = (undefined4 *)param_2[0x1c];
              local_d0 = local_d0 + 4;
              if (puVar24 == (undefined4 *)0x0) {
LAB_00067682:
                FUN_000204c8(2,"EAP-PEAP: Could not derive CMK");
              }
              else {
                FUN_000208a8(2,"EAP-PEAP: TK",puVar24,0x3c);
                iVar6 = FUN_000aef6c(*(undefined4 *)(param_1 + 0xa8),*param_2);
                uVar15 = param_2[0x12];
                puVar16 = (undefined4 *)param_2[0x14];
                FUN_000204c8(2,
                             "EAP-PEAP: CMK derivation - reauth=%d resumed=%d phase2_eap_started=%d phase2_success=%d"
                             ,param_2[0x1b],iVar6,puVar16,uVar15);
                if (((param_2[0x1b] == 0) || (param_2[0x14] != 0)) || (iVar6 == 0)) {
                  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                  iVar6 = param_2[0x10];
                  local_88 = 0;
                  local_80 = 0;
                  local_98 = uVar5;
                  puStack_94 = puVar4;
                  iStack_90 = iVar22;
                  uStack_8c = uVar32;
                  uStack_7c = uStack_84;
                  if (((iVar6 != 0) && (param_2[0x11] != 0)) &&
                     ((*(code **)(iVar6 + 0x18) != (code *)0x0 && (*(int *)(iVar6 + 0x1c) != 0)))) {
                    iVar6 = (**(code **)(iVar6 + 0x18))(param_1);
                    if ((iVar6 == 0) ||
                       (__src = (void *)(**(code **)(param_2[0x10] + 0x1c))
                                                  (param_1,param_2[0x11],&local_78),
                       __src == (void *)0x0)) {
                      FUN_000204c8(2,"EAP-PEAP: Could not get key material from Phase 2");
                      goto LAB_00067682;
                    }
                    if (0x20 < local_78) {
                      local_78 = 0x20;
                    }
                    memcpy(&local_98,__src,local_78);
                    free(__src);
                  }
                  psVar7 = &local_78;
                  FUN_000208a8(2,"EAP-PEAP: ISK",&local_98,0x20);
                  FUN_000208a8(2,"EAP-PEAP: TempKey",puVar24,0x28);
                  uVar15 = 0x20;
                  puVar16 = &local_98;
                  iVar6 = FUN_00068100(param_2[0xd],puVar24,0x28,"Inner Methods Compound Keys",
                                       &local_98,0x20,psVar7,0x3c);
                  FUN_000202ce(&local_98,0x20);
                  if (iVar6 < 0) goto LAB_00067682;
                  FUN_000208a8(2,"EAP-PEAP: IMCK (IPMKj)",psVar7,0x3c);
                  psVar21 = param_2 + 0x2b;
                  do {
                    sVar13 = *psVar7;
                    sVar9 = psVar7[1];
                    psVar7 = psVar7 + 2;
                    *psVar21 = sVar13;
                    psVar21[1] = sVar9;
                    psVar21 = psVar21 + 2;
                  } while (psVar7 != local_74 + 9);
                  FUN_000208a8(2,"EAP-PEAP: IPMK (S-IPMKj)",param_2 + 0x2b,0x28);
                  psVar21 = local_74 + 9;
                  psVar7 = param_2 + 0x35;
                  do {
                    psVar19 = psVar7 + 2;
                    sVar13 = *psVar21;
                    sVar9 = psVar21[1];
                    psVar21 = psVar21 + 2;
                    *psVar7 = sVar13;
                    psVar7[1] = sVar9;
                    psVar7 = psVar19;
                  } while (psVar21 != &sStack_40);
                  *psVar19 = *psVar21;
                  FUN_000208a8(2,"EAP-PEAP: CMK (CMKj)",param_2 + 0x35,0x14);
                  FUN_000202ce(&local_78,0x3c);
                }
                else {
                  puVar8 = param_2 + 0x2b;
                  puVar18 = puVar24;
                  do {
                    puVar17 = puVar18 + 1;
                    *puVar8 = *puVar18;
                    puVar8 = puVar8 + 1;
                    puVar18 = puVar17;
                  } while (puVar17 != puVar24 + 10);
                  FUN_000208a8(2,"EAP-PEAP: IPMK from TK",param_2 + 0x2b,0x28);
                  puVar8 = param_2 + 0x35;
                  puVar18 = puVar24 + 10;
                  do {
                    puVar17 = puVar18 + 1;
                    *puVar8 = *puVar18;
                    puVar8 = puVar8 + 1;
                    puVar18 = puVar17;
                  } while (puVar17 != puVar24 + 0xf);
                  FUN_000208a8(2,"EAP-PEAP: CMK from TK",param_2 + 0x35,0x14);
                }
                if (local_d0 == 0x3c) {
                  uVar11 = param_2[0xd];
                  if ((byte)pcVar30[1] == uVar11) {
                    local_d0 = (uint)(byte)pcVar30[3];
                    if (local_d0 != 0) {
                      pcVar27 = "EAP-PEAP: Unexpected Cryptobinding TLV SubType %d";
                      goto LAB_00067642;
                    }
                    puVar24 = param_2 + 0x23;
                    pcVar27 = pcVar30 + 4;
                    do {
                      pcVar20 = pcVar27 + 4;
                      *puVar24 = *(undefined4 *)pcVar27;
                      puVar24 = puVar24 + 1;
                      pcVar27 = pcVar20;
                    } while (pcVar20 != pcVar30 + 0x24);
                    psVar7 = &local_78;
                    psVar21 = (size_t *)(pcVar30 + -4);
                    do {
                      psVar19 = psVar21 + 2;
                      sVar13 = psVar21[1];
                      *psVar7 = *psVar21;
                      psVar7[1] = sVar13;
                      psVar7 = psVar7 + 2;
                      psVar21 = psVar19;
                    } while (psVar19 != (size_t *)(pcVar30 + 0x24));
                    sStack_40 = *(size_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                    local_3c = 0x19;
                    local_44 = 0;
                    local_74[9] = uVar5;
                    puStack_4c = puVar4;
                    local_48 = iVar22;
                    FUN_00020888(2,"EAP-PEAP: Compound_MAC data",&local_78,0x3d);
                    FUN_000b128c(param_2 + 0x35,0x14,&local_78,0x3d,&local_98);
                    iVar22 = FUN_000252fa(&local_98,pcVar30 + 0x24,0x14);
                    if (iVar22 == 0) {
                      FUN_000204c8(2,"EAP-PEAP: Valid cryptobinding TLV received");
                      goto LAB_000678ae;
                    }
                    FUN_000204c8(2,"EAP-PEAP: Invalid Compound_MAC in cryptobinding TLV");
                    FUN_00020888(2,"EAP-PEAP: Received MAC",pcVar30 + 0x24,0x14);
                    FUN_00020888(2,"EAP-PEAP: Expected MAC",&local_98,0x14);
                  }
                  else {
                    FUN_000204c8(2,
                                 "EAP-PEAP: Cryptobinding TLV Version mismatch (was %d; expected %d)"
                                 ,(uint)(byte)pcVar30[1],uVar11,puVar16,uVar15);
                  }
                }
                else {
                  pcVar27 = "EAP-PEAP: Invalid cryptobinding TLV length %d";
                  uVar11 = local_d0;
LAB_00067642:
                  FUN_000204c8(2,pcVar27,local_d0,uVar11,puVar16,uVar15);
                }
              }
              if (local_d4 == (char *)0x0) goto LAB_000674e6;
              pcVar30 = (char *)0x0;
              local_d8 = 1;
LAB_0006769a:
              FUN_00020888(2,"EAP-TLV: Result TLV",local_d4,local_c4);
              if (1 < local_c4) {
                sVar26 = CONCAT11(*local_d4,local_d4[1]);
                if (sVar26 == 1) {
                  FUN_000204c8(3,"EAP-TLV: TLV Result - Success - EAP-TLV/Phase2 Completed");
                  if (local_d8 != 0) {
                    FUN_000204c8(3,"EAP-TLV: Earlier failure - force failed Phase 2");
                    goto LAB_00067900;
                  }
                  local_a0 = 2;
                }
                else if (sVar26 == 2) {
                  FUN_000204c8(3,"EAP-TLV: TLV Result - Failure");
                  local_a0 = 0;
                }
                else {
                  FUN_000204c8(3,"EAP-TLV: Unknown TLV Result Status %d",sVar26);
LAB_00067900:
                  sVar26 = 2;
                  local_a0 = 0;
                }
                puStack_a4 = (undefined1 *)0x4;
                FUN_000c5784(psVar3);
                if (param_2[0x21] == 0) {
                  bVar31 = false;
                }
                else if (pcVar30 == (char *)0x0) {
                  bVar31 = false;
                }
                else {
                  bVar31 = true;
                }
                psVar7 = (size_t *)FUN_000c5700(0,0x21);
                psVar3 = psVar7;
                if (psVar7 != (size_t *)0x0) {
                  FUN_00066f10(psVar7,0x80);
                  FUN_00066f10(psVar7,3);
                  FUN_00066f1e(psVar7,2);
                  FUN_00066f1e(psVar7,sVar26);
                  if (bVar31) {
                    local_b5 = 0x19;
                    local_98 = FUN_00020f7a(psVar7,0);
                    local_78 = 0x3c;
                    puStack_94 = &local_b5;
                    local_74[0] = 1;
                    FUN_00066f1e(psVar7,0xc);
                    FUN_00066f1e(psVar7,0x38);
                    FUN_00066f10(psVar7,0);
                    FUN_00066f10(psVar7,*(undefined1 *)(param_2 + 0xd));
                    FUN_00066f10(psVar7,*(undefined1 *)(param_2 + 0xd));
                    FUN_00066f10(psVar7,1);
                    puVar24 = (undefined4 *)FUN_00020f7a(psVar7,0x20);
                    puVar16 = param_2 + 0x23;
                    do {
                      puVar8 = puVar16 + 1;
                      *puVar24 = *puVar16;
                      puVar24 = puVar24 + 1;
                      puVar16 = puVar8;
                    } while (puVar8 != param_2 + 0x2b);
                    uVar5 = FUN_00020f7a(psVar7,0x14);
                    FUN_00020888(1,"EAP-PEAP: Compound_MAC CMK",param_2 + 0x35,0x14);
                    FUN_00020888(1,"EAP-PEAP: Compound_MAC data 1",local_98,local_78);
                    FUN_00020888(1,"EAP-PEAP: Compound_MAC data 2",puStack_94,local_74[0]);
                    iVar22 = FUN_000b1260(param_2 + 0x35,0x14,2,&local_98,&local_78,uVar5);
                    if (iVar22 < 0) {
                      psVar3 = (size_t *)0x0;
                      FUN_00020f5e(psVar7);
                    }
                    else {
                      FUN_00020888(1,"EAP-PEAP: Compound_MAC",uVar5,0x14);
                      param_2[0x22] = 1;
                    }
                  }
                }
LAB_0006756a:
                local_b0 = psVar3;
                goto LAB_000678b6;
              }
              pcVar27 = "EAP-TLV: Too short Result TLV (len=%lu)";
LAB_000676b2:
              uVar5 = 3;
            }
            else {
              pcVar27 = "EAP-TLV: Last TLV too short in Request (left=%lu)";
              uVar5 = 2;
              local_c4 = local_ac[0];
            }
            FUN_000204c8(uVar5,pcVar27,local_c4);
          }
LAB_000674e6:
          *(undefined4 *)(param_3 + 4) = 4;
          *(undefined4 *)(param_3 + 8) = 0;
LAB_00067ac8:
          FUN_00020f5e(local_b4);
          FUN_000204c8(3,"EAP-PEAP: Phase2 Request processing failed");
          return 0;
        }
        if (cVar1 == -2) {
          if ((param_2[0x3a] != 0) &&
             (iVar22 = FUN_000c5680(0x137,0x21,psVar3,&local_78), iVar22 != 0)) {
            FUN_000204c8(2,"EAP-PEAP: SoH EAP Extensions");
            iVar22 = FUN_0007dca4(param_2[0x3a],iVar22,local_78);
            if (iVar22 != 0) {
              local_b0 = (size_t *)
                         FUN_000c5700(0x137,0x21,*(undefined4 *)(iVar22 + 4),2,
                                      *(undefined1 *)(sVar10 + 1));
              if (local_b0 == (size_t *)0x0) {
                *(undefined4 *)(param_3 + 4) = 4;
                *(undefined4 *)(param_3 + 8) = 0;
                FUN_00020f5e(iVar22);
                goto LAB_00067ac8;
              }
              FUN_000671b4(local_b0,iVar22);
              FUN_00020f5e(iVar22);
              goto LAB_000673e2;
            }
          }
LAB_00067aea:
          uVar11 = (uint)*(byte *)(sVar10 + 4);
          if (uVar11 == 0xfe) {
            if (uVar12 < 0xc) {
              pcVar27 = "EAP-PEAP: Too short Phase 2 request (expanded header) (len=%lu)";
              goto LAB_000673ae;
            }
            uVar11 = *(uint *)(sVar10 + 8);
            uVar28 = (uint)*(byte *)(sVar10 + 6) << 8 | (uint)*(byte *)(sVar10 + 5) << 0x10 |
                     (uint)*(byte *)(sVar10 + 7);
            uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18;
          }
          else {
            uVar28 = 0;
          }
          if ((param_2[0x15] == 0) && (param_2[0x16] == 0)) {
            for (iVar22 = 0; iVar22 != param_2[0x18]; iVar22 = iVar22 + 1) {
              if ((*(uint *)(param_2[0x17] + iVar22 * 8) == uVar28) &&
                 (*(uint *)(param_2[0x17] + iVar22 * 8 + 4) == uVar11)) {
                param_2[0x15] = uVar28;
                param_2[0x16] = uVar11;
                FUN_000204c8(2,"EAP-PEAP: Selected Phase 2 EAP vendor %d method %d",uVar28,uVar11,
                             uVar23);
                break;
              }
            }
          }
          if (((uVar28 != param_2[0x15]) || (uVar11 != param_2[0x16])) ||
             (uVar28 == 0 && uVar11 == 0)) {
            iVar2 = FUN_000ac8ec(param_2[0x17],param_2[0x18],sVar10,&local_b0);
            if (iVar2 != 0) goto LAB_00067ac8;
            goto LAB_00067bc6;
          }
          if (param_2[0x11] == 0) {
            iVar22 = FUN_00085730(uVar28,uVar11);
            param_2[0x10] = iVar22;
            if (iVar22 != 0) {
              *(undefined4 *)(param_1 + 100) = 1;
              uVar5 = (**(code **)(iVar22 + 0xc))(param_1);
              param_2[0x11] = uVar5;
              *(undefined4 *)(param_1 + 100) = 0;
            }
          }
          if ((param_2[0x11] == 0) || (param_2[0x10] == 0)) {
            local_c4 = (uint)*(byte *)(sVar10 + 4);
            pcVar27 = "EAP-PEAP: failed to initialize Phase 2 EAP method %d";
            goto LAB_000676b2;
          }
          puStack_a4 = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          local_a0 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          pcVar25 = *(code **)(param_2[0x10] + 0x14);
          param_2[0x14] = 1;
          local_ac[1] = 0;
          local_b0 = (size_t *)(*pcVar25)(param_1,param_2[0x11],local_ac + 1,psVar3);
          if ((puStack_a4 + -3 < (undefined1 *)0x2) && (local_a0 - 1U < 2)) {
            param_2[0x12] = 1;
            param_2[0x13] = 1;
          }
        }
        else {
          if (cVar1 != '\x01') goto LAB_00067aea;
          local_b0 = (size_t *)FUN_00084746(param_1,*(undefined1 *)(sVar10 + 1));
        }
LAB_000673e2:
        if ((local_b0 == (size_t *)0x0) &&
           ((((*(int *)(iVar2 + 0x124) != 0 || (*(int *)(iVar2 + 0x128) != 0)) ||
             (*(int *)(iVar2 + 0x13c) != 0)) ||
            ((*(int *)(iVar2 + 0x130) != 0 || (*(int *)(iVar2 + 0x138) != 0)))))) {
          FUN_00020f5e(param_2[0x1f]);
          uVar5 = FUN_00020fe8(sVar10,uVar12);
          param_2[0x1f] = uVar5;
        }
      }
      else {
        FUN_000204c8(3,"EAP-PEAP: Unexpected code=%d in Phase 2 EAP header",cVar1);
      }
LAB_00067bc6:
      FUN_00020f5e(local_b4);
      if (local_b0 == (size_t *)0x0) {
        return 0;
      }
      FUN_000208a8(2,"EAP-PEAP: Encrypting Phase 2 data",local_b0[2],local_b0[1]);
      if ((local_b0[1] < 5) || (*(char *)local_b0[2] != '\x02')) {
        bVar31 = false;
      }
      else {
        iVar2 = FUN_000c5792();
        bVar31 = iVar2 == 0x21;
      }
      psVar3 = local_b0;
      if (param_2[0xd] == 0 && !bVar31) {
        local_78 = local_b0[1] - 4;
        local_74[1] = local_b0[2] + 4;
        local_74[2] = 1;
        psVar3 = &local_78;
        local_74[0] = local_78;
      }
      iVar2 = FUN_000ac774(param_1,param_2,0x19,param_2[0xd],param_4[1],psVar3,param_6);
      if (iVar2 != 0) {
        FUN_000204c8(3,"EAP-PEAP: Failed to encrypt a Phase 2 frame");
      }
      psVar3 = local_b0;
      goto LAB_00067302;
    }
    FUN_000204c8(3,"EAP-PEAP: Length mismatch in Phase 2 EAP frame (len=%lu hdr->length=%lu)",uVar11
                 ,uVar23);
  }
  psVar3 = local_b4;
LAB_00067302:
  FUN_00020f5e(psVar3);
  return 0;
}
