// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000ac774、FUN_000ac724、FUN_000ac38c、FUN_00020888，使用字符串 "EAP-FAST: Received %lu bytes encrypted data f…"，并访问全局量 LAB_0006b3c2，按多分支选择处理路径。
// 名称：FUN_0006b2a8
// 地址：0x6b2a8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0006b2a8(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  ushort uVar4;
  int *__src;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined *puVar12;
  int *piVar13;
  int *piVar14;
  char **ppcVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  undefined4 uVar19;
  int iVar20;
  int *piVar21;
  undefined4 *puVar22;
  uint uVar23;
  ushort *puVar24;
  ushort *puVar25;
  ushort *puVar26;
  char *pcVar27;
  char *pcVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  int iVar31;
  int *piVar32;
  undefined4 *puVar33;
  ushort *puVar34;
  bool bVar35;
  int iVar36;
  int local_e4;
  char *local_e0;
  ushort *puStack_dc;
  char *pcStack_d8;
  ushort *puStack_d4;
  char *local_d0;
  int local_cc;
  char *pcStack_c8;
  int local_c4;
  undefined4 uStack_c0;
  int local_bc [4];
  char *local_ac;
  char *pcStack_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  char *pcStack_98;
  undefined4 local_94;
  ushort *puStack_90;
  char *local_8c;
  char *local_88 [11];
  ushort *local_5c;
  char *local_58;
  ushort *local_54;
  char *local_50;
  ushort *local_4c;
  char *pcStack_48;
  ushort *local_44;
  char *pcStack_40;
  ushort local_3c;

  FUN_000204c8(2,"EAP-FAST: Received %lu bytes encrypted data for Phase 2",
               *(undefined4 *)(param_5 + 4));
  if (*(int *)(param_2 + 0x134) == 0) {
    if (*(int *)(param_5 + 4) == 0) {
      iVar5 = FUN_000ac774(param_1,param_2,0x2b,*(undefined4 *)(param_2 + 0x34),param_4,0,param_6);
      return iVar5;
    }
    iVar5 = FUN_000ac724(param_1,param_2,param_5,&local_e4);
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  else {
    FUN_000204c8(2,"EAP-FAST: Pending Phase 2 request - skip decryption and use old data");
    FUN_000ac38c(param_2);
    local_e4 = *(int *)(param_2 + 0x134);
    *(undefined4 *)(param_2 + 0x134) = 0;
  }
  if (local_e4 == 0) {
    uVar11 = 0;
    uVar19 = 0;
  }
  else {
    uVar19 = *(undefined4 *)(local_e4 + 4);
    uVar11 = *(undefined4 *)(local_e4 + 8);
  }
  FUN_00020888(1,"EAP-FAST: Decrypted Phase 2 TLV(s)",uVar11,uVar19);
  if (*(uint *)(local_e4 + 4) < 4) {
    FUN_000204c8(3,"EAP-FAST: Too short Phase 2 TLV frame (len=%lu)");
    FUN_00020f5e(local_e4);
    return -1;
  }
  iVar5 = 0;
  pcVar9 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar36 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_ac = (char *)0x0;
  local_94 = 0;
  local_9c = 0;
  puStack_90 = (ushort *)0x0;
  iVar20 = *(int *)(local_e4 + 4);
  pcVar27 = *(char **)(local_e4 + 8);
  pcStack_a8 = pcVar9;
  local_a4 = iVar36;
  local_a0 = uVar11;
  pcStack_98 = pcVar9;
  local_8c = pcVar9;
  for (pcVar18 = pcVar27; 4 < (int)(pcVar27 + (iVar20 - (int)pcVar18));
      pcVar18 = pcVar28 + (int)pcVar18) {
    pcVar28 = pcVar18 + 4;
    cVar2 = *pcVar18;
    cVar3 = pcVar18[1];
    pcVar18 = (char *)(uint)CONCAT11(pcVar18[2],pcVar18[3]);
    pcVar10 = pcVar27 + (iVar20 - (int)pcVar28);
    uVar8 = CONCAT11(cVar2,cVar3) & 0x3fff;
    if (pcVar18 >= pcVar10 && pcVar18 != pcVar10) {
      FUN_000204c8(3,"EAP-FAST: TLV overflow");
      goto LAB_0006b3c2;
    }
    puVar12 = (undefined *)((int)cVar2 >> 0x20 & 0x117bfc);
    if (pcVar18 < pcVar10) {
      puVar12 = &DAT_00157976;
    }
    FUN_000204c8(2,"EAP-FAST: Received Phase 2: TLV type %d length %u%s",uVar8,pcVar18,puVar12);
    iVar31 = FUN_0006d368(&local_ac,uVar8,pcVar28,pcVar18);
    iVar7 = iVar31 + 2;
    if (iVar7 == 0) break;
    if (iVar31 < 0) {
      if (cVar2 < 0) {
        FUN_000204c8(2,"EAP-FAST: Nak unknown mandatory TLV type %d",uVar8,iVar7,puVar12);
        iVar20 = FUN_00020e90(10);
        if (iVar20 != 0) {
          puVar6 = (undefined1 *)FUN_00020f7a(iVar20,10);
          puVar6[2] = 0;
          *puVar6 = 0x80;
          puVar6[4] = 0;
          puVar6[1] = 4;
          puVar6[5] = 0;
          puVar6[3] = 6;
          puVar6[6] = 0;
          puVar6[7] = 0;
          *(ushort *)(puVar6 + 8) =
               (ushort)((CONCAT11(cVar2,cVar3) & 0xff) << 8) | (ushort)(uVar8 >> 8);
          goto LAB_0006b38c;
        }
        break;
      }
      FUN_000204c8(2,"EAP-FAST: ignored unknown optional TLV type %d",uVar8,iVar7,puVar12);
    }
  }
  uVar19 = local_a0;
  iVar20 = local_a4;
  if (pcStack_98 == (char *)0x2) {
    uVar11 = 0;
LAB_0006b37e:
    iVar20 = FUN_0006af4c(2,uVar11);
    if (iVar20 == 0) goto LAB_0006b3c2;
  }
  else {
    if (local_9c == 2) {
      uVar11 = 1;
      goto LAB_0006b37e;
    }
    if (local_a4 == 0) {
      iVar20 = 0;
      iVar31 = 0;
    }
    else {
      uVar8 = (uint)*(byte *)(local_a4 + 7);
      puVar30 = (undefined4 *)(local_a4 + 8);
      piVar32 = (int *)(local_a4 + 0x28);
      FUN_000204c8(2,"EAP-FAST: Crypto-Binding TLV: Version %d Received Version %d SubType %d",
                   *(undefined1 *)(local_a4 + 5),*(undefined1 *)(local_a4 + 6),uVar8);
      FUN_00020888(1,"EAP-FAST: NONCE",puVar30,0x20);
      FUN_00020888(1,"EAP-FAST: Compound MAC",piVar32,0x14);
      if (((*(char *)(iVar20 + 5) == '\x01') && (*(char *)(iVar20 + 6) == '\x01')) &&
         (*(char *)(iVar20 + 7) == '\0')) {
        FUN_000204c8(2,"EAP-FAST: Determining CMK[%d] for Compound MIC calculation",
                     *(int *)(param_2 + 0x130) + 1,1,uVar8);
        local_bc[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        iVar31 = *(int *)(param_2 + 0x38);
        local_bc[0] = 0;
        local_bc[2] = 0;
        local_cc = iVar5;
        pcStack_c8 = pcVar9;
        local_c4 = iVar36;
        uStack_c0 = uVar11;
        local_bc[3] = local_bc[1];
        if ((iVar31 == 0) || (*(int *)(param_2 + 0x3c) == 0)) {
          pcVar18 = "EAP-FAST: Phase 2 method not available";
LAB_0006b4e2:
          FUN_000204c8(2,pcVar18);
        }
        else {
          if ((*(code **)(iVar31 + 0x18) != (code *)0x0) && (*(int *)(iVar31 + 0x1c) != 0)) {
            iVar31 = (**(code **)(iVar31 + 0x18))(param_1);
            if ((iVar31 == 0) ||
               (__src = (int *)(**(code **)(*(int *)(param_2 + 0x38) + 0x1c))
                                         (param_1,*(undefined4 *)(param_2 + 0x3c),local_88),
               __src == (int *)0x0)) {
              pcVar18 = "EAP-FAST: Could not get key material from Phase 2";
              goto LAB_0006b4e2;
            }
            if ((char *)0x20 < local_88[0]) {
              local_88[0] = (char *)0x20;
            }
            if (((local_88[0] == (char *)0x20) && (**(int **)(param_2 + 0x38) == 0)) &&
               ((*(int **)(param_2 + 0x38))[1] == 0x1a)) {
              piVar21 = &local_cc;
              piVar13 = __src + 4;
              do {
                piVar14 = piVar13 + 2;
                iVar31 = piVar13[1];
                *piVar21 = *piVar13;
                piVar21[1] = iVar31;
                piVar21 = piVar21 + 2;
                piVar13 = piVar14;
              } while (piVar14 != __src + 8);
              piVar21 = local_bc;
              piVar13 = __src;
              do {
                piVar14 = piVar13 + 2;
                iVar31 = piVar13[1];
                *piVar21 = *piVar13;
                piVar21[1] = iVar31;
                piVar21 = piVar21 + 2;
                piVar13 = piVar14;
              } while (piVar14 != __src + 4);
            }
            else {
              memcpy(&local_cc,__src,(size_t)local_88[0]);
            }
            free(__src);
          }
          puVar33 = (undefined4 *)(param_2 + 0x108);
          ppcVar15 = local_88;
          FUN_000208a8(1,"EAP-FAST: ISK[j]",&local_cc,0x20);
          iVar31 = FUN_000c5846(puVar33,0x28,"Inner Methods Compound Keys",&local_cc,0x20,ppcVar15,
                                0x3c);
          if (-1 < iVar31) {
            *(int *)(param_2 + 0x130) = *(int *)(param_2 + 0x130) + 1;
            puVar29 = puVar33;
            do {
              pcVar18 = *ppcVar15;
              pcVar27 = ppcVar15[1];
              ppcVar15 = ppcVar15 + 2;
              *puVar29 = pcVar18;
              puVar29[1] = pcVar27;
              puVar29 = puVar29 + 2;
            } while (ppcVar15 != local_88 + 10);
            FUN_000208a8(1,"EAP-FAST: S-IMCK[j]",puVar33,0x28);
            local_e0 = local_88[10];
            puStack_dc = local_5c;
            pcStack_d8 = local_58;
            puStack_d4 = local_54;
            local_d0 = local_50;
            FUN_000208a8(1,"EAP-FAST: CMK[j]",&local_e0,0x14);
            ppcVar15 = local_88;
            puVar29 = (undefined4 *)(iVar20 + 0x28);
            do {
              puVar22 = puVar29 + 2;
              pcVar18 = (char *)puVar29[1];
              *ppcVar15 = (char *)*puVar29;
              ppcVar15[1] = pcVar18;
              ppcVar15 = ppcVar15 + 2;
              puVar29 = puVar22;
            } while (puVar22 != (undefined4 *)(iVar20 + 0x38));
            *ppcVar15 = (char *)*puVar22;
            *piVar32 = iVar5;
            *(char **)(iVar20 + 0x2c) = pcVar9;
            *(int *)(iVar20 + 0x30) = iVar36;
            *(undefined4 *)(iVar20 + 0x34) = uVar11;
            *(int *)(iVar20 + 0x34) = iVar5;
            *(char **)(iVar20 + 0x38) = pcVar9;
            FUN_00020888(1,"EAP-FAST: Crypto-Binding TLV for Compound MAC calculation",iVar20,uVar19
                        );
            FUN_000b128c(&local_e0,0x14,iVar20,uVar19,piVar32);
            iVar31 = FUN_000252fa(local_88,piVar32,0x14);
            FUN_00020888(1,"EAP-FAST: Received Compound MAC",local_88,0x14);
            FUN_00020888(1,"EAP-FAST: Calculated Compound MAC",piVar32,0x14);
            if (iVar31 == 0) {
              iVar31 = FUN_00020e90(0x3c);
              if (iVar31 != 0) {
                if ((*(int *)(param_2 + 100) == 0) && (*(int *)(param_2 + 0x40) != 0)) {
                  iVar7 = FUN_0006d2e8(puVar33,param_2 + 0x6c);
                  if ((iVar7 < 0) || (iVar7 = FUN_0006d328(puVar33,param_2 + 0xb4), iVar7 < 0)) {
                    FUN_000204c8(3,"EAP-FAST: Failed to generate MSK");
                    *(undefined4 *)(param_3 + 4) = 4;
                    *(undefined4 *)(param_3 + 8) = 0;
                    *(undefined4 *)(param_2 + 0x40) = 0;
                    FUN_00020f5e(iVar31);
                    goto LAB_0006b7d0;
                  }
                  *(undefined4 *)(param_2 + 0xf4) = 1;
                  if ((*(int *)(param_2 + 100) == 0) && (*(int *)(param_2 + 0x40) != 0)) {
                    free(*(void **)(param_2 + 0xac));
                    iVar7 = FUN_000ac106(param_1,param_2,0x2b,param_2 + 0xb0);
                    *(int *)(param_2 + 0xac) = iVar7;
                    if (iVar7 == 0) {
                      FUN_000204c8(5,"EAP-FAST: Failed to derive Session-Id",0);
                      FUN_00020f5e(iVar31);
                      goto LAB_0006b7d0;
                    }
                    FUN_00020888(2,"EAP-FAST: Derived Session-Id",iVar7,
                                 *(undefined4 *)(param_2 + 0xb0));
                  }
                }
                puVar6 = (undefined1 *)FUN_00020f7a(iVar31,0x3c);
                *puVar6 = 0x80;
                puVar6[1] = 0xc;
                puVar6[2] = 0;
                puVar6[3] = 0x38;
                puVar6[5] = 1;
                uVar1 = *(undefined1 *)(iVar20 + 5);
                puVar29 = (undefined4 *)(puVar6 + 8);
                puVar6[7] = 1;
                puVar6[6] = uVar1;
                puVar33 = puVar29;
                do {
                  puVar22 = puVar30 + 1;
                  *puVar33 = *puVar30;
                  puVar33 = puVar33 + 1;
                  puVar30 = puVar22;
                } while (puVar22 != (undefined4 *)(iVar20 + 0x28));
                FUN_0001f9a4(puVar29,0x20);
                FUN_000b128c(&local_e0,0x14,puVar6,0x3c,puVar6 + 0x28);
                FUN_000204c8(2,
                             "EAP-FAST: Reply Crypto-Binding TLV: Version %d Received Version %d SubType %d"
                             ,puVar6[5],puVar6[6],puVar6[7]);
                FUN_00020888(1,"EAP-FAST: NONCE",puVar29,0x20);
                FUN_00020888(1,"EAP-FAST: Compound MAC",puVar6 + 0x28,0x14);
                iVar20 = FUN_00021006(0,iVar31);
                iVar31 = 0;
                goto LAB_0006b7d4;
              }
            }
            else {
              FUN_000204c8(3,"EAP-FAST: Compound MAC did not match");
              ppcVar15 = local_88;
              puVar30 = (undefined4 *)(iVar20 + 0x28);
              do {
                puVar33 = puVar30 + 2;
                pcVar18 = *ppcVar15;
                pcVar27 = ppcVar15[1];
                ppcVar15 = ppcVar15 + 2;
                *puVar30 = pcVar18;
                puVar30[1] = pcVar27;
                puVar30 = puVar33;
              } while (ppcVar15 != local_88 + 4);
              *puVar33 = *ppcVar15;
            }
          }
        }
      }
      else {
        FUN_000204c8(3,
                     "EAP-FAST: Invalid version/subtype in Crypto-Binding TLV: Version %d Received Version %d SubType %d"
                     ,*(char *)(iVar20 + 5),*(char *)(iVar20 + 6),*(char *)(iVar20 + 7));
      }
LAB_0006b7d0:
      iVar20 = 0;
      iVar31 = 1;
    }
LAB_0006b7d4:
    if (local_9c == 1) {
      uVar19 = FUN_0006af4c(iVar31 + 1);
      iVar20 = FUN_00021006(iVar20,uVar19);
    }
    pcVar18 = local_ac;
    if (local_ac != (char *)0x0) {
      uVar8 = 0;
      local_e0 = (char *)0x0;
      if (pcStack_a8 < (char *)0x4) {
        pcVar9 = "EAP-FAST: too short EAP Payload TLV (len=%lu)";
        uVar11 = 2;
LAB_0006b804:
        FUN_000204c8(uVar11,pcVar9);
      }
      else {
        pcVar27 = (char *)((*(ushort *)(local_ac + 2) & 0xff) << 8 |
                          (uint)(*(ushort *)(local_ac + 2) >> 8));
        if (pcStack_a8 < pcVar27) {
          FUN_000204c8(2,"EAP-FAST: EAP packet overflow in EAP Payload TLV");
        }
        else {
          if (*local_ac != '\x01') {
            pcVar9 = "EAP-FAST: Unexpected code=%d in Phase 2 EAP header";
            uVar11 = 3;
            goto LAB_0006b804;
          }
          iVar7 = FUN_0008451a(param_1);
          if (pcVar27 < (char *)0x5) {
            pcVar9 = "EAP-FAST: too short Phase 2 request (len=%lu)";
LAB_0006b9da:
            FUN_000204c8(3,pcVar9,pcVar27);
          }
          else {
            uVar23 = (uint)(byte)pcVar18[4];
            if (uVar23 == 0xfe) {
              if (pcVar27 < (char *)0xc) {
                pcVar9 = "EAP-FAST: Too short Phase 2 request (expanded header) (len=%lu)";
                goto LAB_0006b9da;
              }
              uVar8 = *(uint *)(pcVar18 + 8);
              uVar23 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18;
              uVar8 = (uint)(byte)pcVar18[6] << 8 | (uint)(byte)pcVar18[5] << 0x10 |
                      (uint)(byte)pcVar18[7];
            }
            FUN_000204c8(2,"EAP-FAST: Phase 2 Request: type=%u:%u",uVar8);
            if ((uVar8 == 0) && (uVar23 == 1)) {
              local_e0 = (char *)FUN_00084746(param_1,pcVar18[1],1);
LAB_0006ba3c:
              uVar8 = FUN_0006d1f0(local_e0);
              goto LAB_0006b8a6;
            }
            if (((*(int *)(param_2 + 0x3c) == 0) || (*(int *)(param_2 + 0x38) == 0)) ||
               ((uVar8 == *(uint *)(param_2 + 0x44) && (uVar23 == *(uint *)(param_2 + 0x48))))) {
              if ((*(uint *)(param_2 + 0x44) == 0) && (*(int *)(param_2 + 0x48) == 0))
              goto LAB_0006ba7a;
            }
            else {
              FUN_000204c8(2,"EAP-FAST: Phase 2 EAP sequence - deinitialize previous method");
              (**(code **)(*(int *)(param_2 + 0x38) + 0x10))
                        (param_1,*(undefined4 *)(param_2 + 0x3c));
              *(undefined4 *)(param_2 + 0x38) = 0;
              *(undefined4 *)(param_2 + 0x3c) = 0;
              *(undefined4 *)(param_2 + 0x44) = 0;
              *(undefined4 *)(param_2 + 0x48) = 0;
LAB_0006ba7a:
              if (*(int *)(param_2 + 100) != 0) {
                if ((uVar8 == 0) && (uVar23 == 0x1a)) goto LAB_0006ba86;
                FUN_000204c8(3,
                             "EAP-FAST: Only EAP-MSCHAPv2 is allowed during unauthenticated provisioning; reject phase2 type %u:%u"
                             ,uVar8);
LAB_0006badc:
                iVar5 = FUN_000ac8ec(*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(param_2 + 0x50)
                                     ,pcVar18,&local_e0);
                if (iVar5 != 0) goto LAB_0006b9e0;
                goto LAB_0006ba3c;
              }
              if ((uVar8 == 0) && (uVar23 == 0x26)) {
                *(undefined4 *)(param_2 + 0x48) = 0x26;
                FUN_000204c8(2,"EAP-FAST: Selected Phase 2 EAP vendor %d method %d for TNC",0);
              }
              else {
LAB_0006ba86:
                for (iVar16 = 0; iVar16 != *(int *)(param_2 + 0x50); iVar16 = iVar16 + 1) {
                  if ((uVar8 == *(uint *)(*(int *)(param_2 + 0x4c) + iVar16 * 8)) &&
                     (uVar23 == *(uint *)(*(int *)(param_2 + 0x4c) + iVar16 * 8 + 4))) {
                    *(uint *)(param_2 + 0x44) = uVar8;
                    *(uint *)(param_2 + 0x48) = uVar23;
                    FUN_000204c8(2,"EAP-FAST: Selected Phase 2 EAP vendor %d method %d",uVar8);
                    break;
                  }
                }
                if (((uVar8 != *(uint *)(param_2 + 0x44)) || (uVar23 != *(uint *)(param_2 + 0x48)))
                   || (uVar23 == 0 && uVar8 == 0)) goto LAB_0006badc;
              }
            }
            if (*(int *)(param_2 + 0x3c) == 0) {
              iVar16 = FUN_00085730(*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48))
              ;
              *(int *)(param_2 + 0x38) = iVar16;
              if (iVar16 != 0) {
                iVar17 = *(int *)(param_2 + 0x58);
                if (iVar17 != 0) {
                  *(int *)(param_1 + 0xb8) = iVar17 + 0x28;
                  *(int *)(param_1 + 0xb4) = iVar17 + 0x38;
                }
                *(undefined4 *)(param_1 + 100) = 1;
                iVar16 = (**(code **)(iVar16 + 0xc))(param_1);
                *(int *)(param_2 + 0x3c) = iVar16;
                *(undefined4 *)(param_1 + 100) = 0;
                *(undefined4 *)(param_1 + 0xb4) = 0;
                *(undefined4 *)(param_1 + 0xb8) = 0;
                if (iVar16 != 0) goto LAB_0006bab6;
              }
            }
            else {
LAB_0006bab6:
              if (*(int *)(param_2 + 0x38) != 0) {
                local_88[2] = pcVar18;
                local_88[3] = (char *)0x1;
                local_cc = iVar5;
                pcStack_c8 = pcVar9;
                local_c4 = iVar36;
                uStack_c0 = uVar11;
                local_88[0] = pcVar27;
                local_88[1] = pcVar27;
                local_e0 = (char *)(**(code **)(*(int *)(param_2 + 0x38) + 0x14))
                                             (param_1,*(undefined4 *)(param_2 + 0x3c),&local_cc,
                                              local_88);
                if (local_e0 == (char *)0x0) {
LAB_0006bbd6:
                  *(undefined4 *)(param_3 + 4) = 4;
                  *(undefined4 *)(param_3 + 8) = 0;
                  if (local_e0 == (char *)0x0) {
                    if ((iVar7 == 0) ||
                       (((*(int *)(iVar7 + 0x124) == 0 && (*(int *)(iVar7 + 0x128) == 0)) &&
                        ((*(int *)(iVar7 + 0x13c) == 0 &&
                         ((*(int *)(iVar7 + 0x130) == 0 && (*(int *)(iVar7 + 0x138) == 0))))))))
                    goto LAB_0006b9e0;
                    FUN_00020f5e(*(undefined4 *)(param_2 + 0x134));
                    uVar11 = FUN_00020fe8(pcVar18,pcVar27);
                    *(undefined4 *)(param_2 + 0x134) = uVar11;
                  }
                }
                else {
                  if (pcStack_c8 == (char *)0x4) {
                    if (local_c4 == 0) goto LAB_0006bbd6;
                  }
                  else if ((char *)0x1 < pcStack_c8 + -3) goto LAB_0006ba3c;
                  if (local_c4 - 1U < 2) {
                    *(undefined4 *)(param_2 + 0x40) = 1;
                  }
                }
                goto LAB_0006ba3c;
              }
            }
            FUN_000204c8(3,"EAP-FAST: Failed to initialize Phase 2 EAP method %u:%u",uVar8,uVar23);
            *(undefined4 *)(param_3 + 4) = 4;
            *(undefined4 *)(param_3 + 8) = 0;
          }
LAB_0006b9e0:
          FUN_000204c8(3,"EAP-FAST: Phase2 Request processing failed");
          uVar8 = 0;
        }
      }
LAB_0006b8a6:
      iVar20 = FUN_00021006(iVar20,uVar8);
    }
    pcVar9 = local_8c;
    puVar26 = puStack_90;
    if (puStack_90 != (ushort *)0x0) {
      if (pcStack_98 == (char *)0x1) {
        iVar5 = FUN_0008451a(param_1);
        memset(local_88,0,0x50);
        bVar35 = false;
        for (; (char *)0x4 < pcVar9; pcVar9 = pcVar9 + -(int)pcVar27) {
          pcVar9 = pcVar9 + -4;
          puVar34 = puVar26 + 2;
          pcVar27 = (char *)((puVar26[1] & 0xff) << 8 | (uint)(puVar26[1] >> 8));
          uVar8 = (uint)(*puVar26 >> 8);
          uVar23 = (*puVar26 & 0xff) << 8;
          pcVar18 = (char *)(uVar23 | uVar8);
          if (pcVar9 < pcVar27) {
            pcVar10 = "EAP-FAST: PAC TLV overrun (type=%d len=%lu left=%lu)";
            goto LAB_0006bc9c;
          }
          uVar8 = uVar23 & 0x7fff | uVar8;
          if (uVar8 == 2) {
            FUN_00020888(2,"EAP-FAST: PAC-Opaque",puVar34,pcVar27);
            local_88[9] = (char *)puVar34;
            local_88[10] = pcVar27;
          }
          else if (uVar8 == 9) {
            FUN_00020888(2,"EAP-FAST: PAC-Info",puVar34,pcVar27);
            local_5c = puVar34;
            local_58 = pcVar27;
          }
          else {
            if (uVar8 == 1) {
              FUN_000208a8(2,"EAP-FAST: PAC-Key",puVar34,pcVar27);
              if (pcVar27 == (char *)0x20) {
                ppcVar15 = local_88 + 1;
                puVar24 = puVar34;
                do {
                  puVar25 = puVar24 + 4;
                  pcVar18 = *(char **)(puVar24 + 2);
                  *ppcVar15 = *(char **)puVar24;
                  ppcVar15[1] = pcVar18;
                  ppcVar15 = ppcVar15 + 2;
                  puVar24 = puVar25;
                } while (puVar25 != puVar26 + 0x12);
                bVar35 = true;
                goto LAB_0006bcfc;
              }
              pcVar10 = "EAP-FAST: Invalid PAC-Key length %lu";
              pcVar18 = pcVar27;
            }
            else {
              pcVar10 = "EAP-FAST: Ignored unknown PAC type %d";
            }
            FUN_000204c8(2,pcVar10,pcVar18);
          }
LAB_0006bcfc:
          puVar26 = (ushort *)((int)puVar34 + (int)pcVar27);
        }
        if (((!bVar35) || ((ushort *)local_88[9] == (ushort *)0x0)) || (local_5c == (ushort *)0x0))
        {
          pcVar9 = "EAP-FAST: PAC TLV does not include all the required fields";
LAB_0006bc6e:
          FUN_000204c8(2,pcVar9);
LAB_0006bca2:
          iVar5 = 0;
        }
        else {
          local_3c = 1;
          puVar26 = local_5c;
          for (pcVar9 = local_58; (char *)0x4 < pcVar9; pcVar9 = pcVar9 + -(int)pcVar27) {
            pcVar9 = pcVar9 + -4;
            puVar34 = puVar26 + 2;
            pcVar27 = (char *)((puVar26[1] & 0xff) << 8 | (uint)(puVar26[1] >> 8));
            uVar8 = (uint)(*puVar26 >> 8);
            uVar23 = (*puVar26 & 0xff) << 8;
            pcVar18 = (char *)(uVar23 | uVar8);
            if (pcVar9 < pcVar27) {
              pcVar10 = "EAP-FAST: PAC-Info overrun (type=%d len=%lu left=%lu)";
LAB_0006bc9c:
              FUN_000204c8(2,pcVar10,pcVar18,pcVar27,pcVar9);
              goto LAB_0006bca2;
            }
            switch(uVar23 & 0x7fff | uVar8) {
            case 3:
              if (pcVar27 == (char *)0x4) {
                uVar8 = *(uint *)(puVar26 + 2);
                uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                        uVar8 >> 0x18;
                FUN_00024f7a(&local_cc);
                FUN_000204c8(2,"EAP-FAST: PAC-Info - CRED_LIFETIME %d (%d days)",uVar8,
                             (uVar8 - local_cc) / 0x15180);
              }
              else {
                FUN_00020888(2,"EAP-FAST: PAC-Info - Invalid CRED_LIFETIME length - ignored",puVar34
                             ,pcVar27);
              }
              break;
            case 4:
              FUN_000208cc(2,"EAP-FAST: PAC-Info - A-ID",puVar34,pcVar27);
              local_54 = puVar34;
              local_50 = pcVar27;
              break;
            case 5:
              FUN_000208cc(2,"EAP-FAST: PAC-Info - I-ID",puVar34,pcVar27);
              local_4c = puVar34;
              pcStack_48 = pcVar27;
              break;
            default:
              FUN_000204c8(2,"EAP-FAST: Ignored unknown PAC-Info type %d");
              break;
            case 7:
              FUN_000208cc(2,"EAP-FAST: PAC-Info - A-ID-Info",puVar34,pcVar27);
              local_44 = puVar34;
              pcStack_40 = pcVar27;
              break;
            case 10:
              if (pcVar27 != (char *)0x2) {
                FUN_000204c8(3,"EAP-FAST: Invalid PAC-Type length %lu (expected 2)",pcVar27);
                FUN_000208cc(2,"EAP-FAST: PAC-Info - PAC-Type",puVar34,pcVar27);
                goto LAB_0006bca2;
              }
              uVar4 = CONCAT11((char)puVar26[2],*(undefined1 *)((int)puVar26 + 5));
              if (2 < uVar4 - 1) {
                FUN_000204c8(3,"EAP-FAST: Unsupported PAC Type %d");
                goto LAB_0006bca2;
              }
              FUN_000204c8(2,"EAP-FAST: PAC-Info - PAC-Type %d");
              local_3c = uVar4;
            }
            puVar26 = (ushort *)((int)puVar34 + (int)pcVar27);
          }
          if ((local_54 == (ushort *)0x0) || (local_44 == (ushort *)0x0)) {
            pcVar9 = "EAP-FAST: PAC-Info does not include all the required fields";
            goto LAB_0006bc6e;
          }
          FUN_0006c864(param_2 + 0xf8,param_2 + 0xfc,local_88);
          FUN_0006ce34(*(undefined4 *)(param_2 + 0xf8),*(undefined4 *)(param_2 + 0x100));
          if (*(int *)(param_2 + 0x104) == 0) {
            FUN_0006cc8c(param_1,*(undefined4 *)(param_2 + 0xf8),*(undefined4 *)(iVar5 + 0x144));
          }
          else {
            FUN_0006d0a0(param_1,*(undefined4 *)(param_2 + 0xf8),*(undefined4 *)(iVar5 + 0x144));
          }
          if (*(int *)(param_2 + 0x60) == 0) {
            FUN_000204c8(2,
                         "EAP-FAST: Send PAC-Acknowledgement TLV - PAC refreshing completed successfully"
                        );
            *(undefined4 *)(param_3 + 8) = 1;
          }
          else {
            bVar35 = *(int *)(param_2 + 100) == 0;
            if (!bVar35) {
              *(undefined4 *)(param_2 + 0xf4) = 0;
            }
            *(uint *)(param_3 + 8) = (uint)bVar35;
            FUN_000204c8(2,
                         "EAP-FAST: Send PAC-Acknowledgement TLV - Provisioning completed successfully"
                        );
            *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) | 1;
          }
          *(undefined4 *)(param_3 + 4) = 4;
          iVar5 = FUN_00020e90(0x10);
          if (iVar5 != 0) {
            FUN_000204c8(2,"EAP-FAST: Add PAC TLV (ack)");
            puVar6 = (undefined1 *)FUN_00020f7a(iVar5,10);
            puVar6[2] = 0;
            *puVar6 = 0x80;
            puVar6[4] = 0;
            puVar6[1] = 0xb;
            puVar6[6] = 0;
            puVar6[3] = 6;
            puVar6[8] = 0;
            puVar6[5] = 8;
            puVar6[9] = 1;
            puVar6[7] = 2;
          }
        }
        iVar20 = FUN_00021006(iVar20,iVar5);
      }
      else {
        FUN_000204c8(2,"EAP-FAST: PAC TLV without Result TLV acknowledging success");
        iVar31 = 1;
      }
    }
    if ((((*(int *)(param_2 + 0xfc) == 0) && (*(int *)(param_2 + 0x60) != 0)) &&
        ((*(int *)(param_2 + 100) == 0 && (puStack_90 == (ushort *)0x0)))) &&
       ((local_9c == 1 || (pcStack_98 == (char *)0x1)))) {
      FUN_000204c8(2,"EAP-FAST: Request Tunnel PAC");
      iVar5 = FUN_00020e90(0x10);
      if (iVar5 != 0) {
        puVar6 = (undefined1 *)FUN_00020f7a(iVar5,0);
        puVar6[1] = 0x13;
        puVar6[3] = 2;
        puVar6[7] = 0xb;
        puVar6[0xd] = 2;
        puVar6[9] = 6;
        *puVar6 = 0;
        puVar6[2] = 0;
        puVar6[4] = 0;
        puVar6[5] = 1;
        puVar6[6] = 0;
        puVar6[8] = 0;
        puVar6[10] = 0;
        puVar6[0xb] = 10;
        puVar6[0xc] = 0;
        puVar6[0xe] = 0;
        puVar6[0xf] = 1;
        FUN_00020f7a(iVar5,0x10);
      }
      iVar20 = FUN_00021006(iVar20,iVar5);
    }
    if (pcStack_98 == (char *)0x1) {
      if (iVar31 != 0) goto LAB_0006bf18;
      uVar11 = 1;
LAB_0006b960:
      uVar11 = FUN_0006af4c(uVar11,0);
      iVar20 = FUN_00021006(uVar11,iVar20);
      if (iVar20 == 0) {
LAB_0006bf42:
        FUN_000204c8(2,"EAP-FAST: No recognized TLVs - send empty response packet");
        iVar20 = FUN_00020e90(1);
        if (iVar20 == 0) goto LAB_0006b3c2;
      }
      else if ((((pcStack_98 == (char *)0x1) && (iVar31 == 0)) && (local_a4 != 0)) &&
              (*(int *)(param_2 + 0x40) != 0)) {
        if (*(int *)(param_2 + 100) == 0) {
          FUN_000204c8(2,"EAP-FAST: Authentication completed successfully.");
          if (*(int *)(param_2 + 0x60) == 0) {
            uVar11 = 4;
          }
          else {
            uVar11 = 3;
          }
          *(undefined4 *)(param_3 + 4) = uVar11;
          *(undefined4 *)(param_3 + 8) = 2;
        }
        else {
          FUN_000204c8(2,"EAP-FAST: Unauthenticated provisioning completed successfully.");
          *(undefined4 *)(param_3 + 8) = 0;
          *(undefined4 *)(param_3 + 4) = 4;
          *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) | 1;
        }
      }
    }
    else {
      if (iVar31 != 0) {
LAB_0006bf18:
        uVar11 = 2;
        goto LAB_0006b960;
      }
      if (iVar20 == 0) goto LAB_0006bf42;
    }
  }
LAB_0006b38c:
  FUN_0006b254(param_1,param_2,iVar20,param_4,param_6);
LAB_0006b3c2:
  FUN_00020f5e(local_e4);
  return 0;
}
