// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020888、FUN_000b3970、FUN_000b3910、FUN_000b3574、SET，使用字符串 "DPP: DPPEnvelopedData"，并访问全局量 LAB_000322c8，根据条件分支处理。
// 名称：FUN_00032274
// 地址：0x32274
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00032274(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 **ppuVar5;
  undefined1 *puVar6;
  int *piVar7;
  void *pvVar8;
  char *pcVar9;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *local_1e4;
  undefined1 *local_1e0;
  undefined1 *local_1dc;
  undefined1 *local_1d8;
  undefined1 *local_1d4;
  undefined1 *local_1d0;
  undefined1 *local_1cc;
  undefined1 *local_1c8 [3];
  int local_1bc;
  undefined1 *local_1b8;
  char local_1b3;
  char local_1b2;
  int local_1b0;
  size_t local_1ac;
  undefined1 *local_1a8;
  undefined1 *puStack_1a4;
  undefined1 *local_1a0;
  undefined1 *local_19c;
  undefined1 *puStack_198;
  undefined1 *local_194;
  undefined4 local_190;
  undefined1 *local_18c [16];
  undefined1 *local_14c;
  char local_147;
  int local_144;
  int local_140;
  undefined1 *local_10c;
  char local_107;
  char local_106;
  int local_104;
  undefined1 *local_100;
  undefined1 auStack_cc [80];
  undefined1 auStack_7c [88];

  FUN_00020888(2,"DPP: DPPEnvelopedData",param_2,param_3);
  puStack_1a4 = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_1a0 = *(undefined1 **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1a8 = (undefined1 *)0x0;
  local_19c = (undefined1 *)0x0;
  puStack_198 = puStack_1a4;
  local_194 = local_1a0;
  iVar4 = FUN_000b3970(param_2,param_3,&local_14c,&local_1e0);
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  local_1e4 = local_14c;
  if (local_1e0 < (undefined1 *)(param_2 + param_3)) {
    iVar4 = (param_2 + param_3) - (int)local_1e0;
    pcVar9 = "DPP: Unexpected extra data after DPPEnvelopedData";
LAB_000322c8:
    FUN_00020888(2,pcVar9,local_1e0,iVar4);
    return 0xffffffff;
  }
  iVar4 = FUN_000b3910(local_14c,(int)local_1e0 - (int)local_14c,&local_1dc,&local_1e4);
  if (iVar4 < 0) {
    return 0xffffffff;
  }
  if (local_1dc != (undefined1 *)0x3) {
    pcVar9 = "DPP: EnvelopedData.version != 3";
    goto LAB_000322e6;
  }
  iVar4 = FUN_000b3574(local_1e4,(int)local_1e0 - (int)local_1e4,&local_14c);
  if (((iVar4 < 0) || (local_147 != '\0')) || (local_144 != 0x11)) {
    pcVar9 = "DPP: Expected SET (RecipientInfos)";
    ppuVar5 = &local_14c;
  }
  else {
    local_1d4 = local_14c + local_140;
    local_1d8 = local_14c;
    FUN_00020888(1,"DPP: RecipientInfos");
    iVar4 = FUN_000b3574(local_1d8,(int)local_1d4 - (int)local_1d8,&local_10c);
    if (((iVar4 < 0) || (local_106 == '\0')) || ((local_107 != '\x02' || (local_104 != 3)))) {
      pcVar9 = "DPP: Expected CHOICE [3] (pwri)";
    }
    else {
      FUN_00020888(1,"DPP: PasswordRecipientInfo",local_10c,local_100);
      local_1d4 = local_10c + (int)local_100;
      local_1d8 = local_10c;
      iVar4 = FUN_000b3970(local_10c,local_100,&local_10c,&local_1d4);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
      local_1d8 = local_10c;
      iVar4 = FUN_000b3910(local_10c,(int)local_1d4 - (int)local_10c,local_1c8,&local_1d8);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
      if (local_1c8[0] != (undefined1 *)0x0) {
        pcVar9 = "DPP: pwri.version != 0";
        goto LAB_000322e6;
      }
      FUN_00020888(1,"DPP: Remaining PasswordRecipientInfo after version",local_1d8,
                   (int)local_1d4 - (int)local_1d8);
      iVar4 = FUN_000b3574(local_1d8,(int)local_1d4 - (int)local_1d8,&local_10c);
      if (((iVar4 < 0) || (local_106 == '\0')) || ((local_107 != '\x02' || (local_104 != 0)))) {
        pcVar9 = "DPP: Expected keyDerivationAlgorithm [0]";
      }
      else {
        local_1cc = local_10c + (int)local_100;
        local_1d8 = local_10c;
        iVar4 = FUN_000b39ac(local_10c,local_100,auStack_7c,&local_1b8,local_18c,&local_1d0);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fde0);
        if (iVar4 == 0) {
          FUN_000b3820(auStack_7c,auStack_cc,0x50);
          pcVar9 = "DPP: Unexpected KeyDerivationAlgorithmIdentifier %s";
          local_100 = auStack_cc;
          goto LAB_000323fa;
        }
        if (local_1b8 == (undefined1 *)0x0) {
          return 0xffffffff;
        }
        iVar4 = FUN_000b3970(local_1b8,local_18c[0],&local_10c,&local_1cc);
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        local_1d8 = local_10c;
        iVar4 = FUN_000b3574(local_10c,(int)local_1cc - (int)local_10c,&local_10c);
        if (((iVar4 < 0) || (local_107 != '\0')) || (local_104 != 4)) {
          pcVar9 = "DPP: Expected OCTETSTRING (salt.specified)";
        }
        else {
          FUN_00020888(1,"DPP: salt.specified",local_10c,local_100);
          puVar14 = local_10c;
          if (local_100 != (undefined1 *)0x40) {
            pcVar9 = "DPP: Unexpected salt length %u";
LAB_000323fa:
            FUN_000204c8(2,pcVar9,local_100);
            return 0xffffffff;
          }
          local_1d8 = local_10c + 0x40;
          puStack_198 = local_10c;
          iVar4 = FUN_000b3910(local_1d8,(int)local_1cc - (int)local_1d8,local_1c8,&local_1d8);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          if (local_1c8[0] != (undefined1 *)0x3e8) {
            pcVar9 = "DPP: Unexpected iterationCount %d";
            local_100 = local_1c8[0];
            goto LAB_000323fa;
          }
          iVar4 = FUN_000b3910(local_1d8,(int)local_1cc - (int)local_1d8,local_1c8,&local_1d8);
          puVar6 = local_1c8[0];
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          if ((((uint)local_1c8[0] & 0xffffffef) != 0x20) && (local_1c8[0] != (undefined1 *)0x40)) {
            pcVar9 = "DPP: Unexpected keyLength %d";
            local_100 = local_1c8[0];
            goto LAB_000323fa;
          }
          local_194 = local_1c8[0];
          iVar4 = FUN_000b3970(local_1d8,(int)local_1cc - (int)local_1d8,&local_10c,0);
          if ((iVar4 < 0) ||
             (iVar4 = FUN_000b37dc(local_10c,local_100,auStack_7c,&local_1d8), iVar4 < 0)) {
            pcVar9 = "DPP: Could not parse prf";
            goto LAB_000322e6;
          }
          iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fd8c);
          if (iVar4 == 0) {
            iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fd38);
            if (iVar4 == 0) {
              iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fce4);
              if (iVar4 == 0) {
                FUN_000b3820(auStack_7c,auStack_cc,0x50);
                pcVar9 = "DPP: Unexpected PBKDF2-params.prf %s";
                local_100 = auStack_cc;
                goto LAB_000323fa;
              }
              local_190 = 0x40;
            }
            else {
              local_190 = 0x30;
            }
          }
          else {
            local_190 = 0x20;
          }
          local_1d8 = local_1d0;
          iVar4 = FUN_000b39ac(local_1d0,(int)local_1d4 - (int)local_1d0,auStack_7c,0,0,&local_1d8);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fedc);
          if (((iVar4 == 0) && (iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fe88), iVar4 == 0)) &&
             (iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fe34), iVar4 == 0)) {
            FUN_000b3820(auStack_7c,auStack_cc,0x50);
            pcVar9 = "DPP: Unexpected KeyEncryptionAlgorithmIdentifier %s";
            local_100 = auStack_cc;
            goto LAB_000323fa;
          }
          iVar4 = FUN_000b3574(local_1d8,(int)local_1d4 - (int)local_1d8,&local_10c);
          if (((-1 < iVar4) && (local_107 == '\0')) && (local_104 == 4)) {
            FUN_00020888(1,"DPP: pwri.encryptedKey",local_10c,local_100);
            puVar3 = local_100;
            puVar2 = local_10c;
            puVar13 = local_1e0;
            local_1a0 = local_10c;
            local_18c[0] = local_14c + local_140;
            local_19c = local_100;
            iVar4 = FUN_000b3970(local_18c[0],(int)local_1e0 - (int)local_18c[0],&local_10c,
                                 local_18c);
            if (iVar4 < 0) {
              return 0xffffffff;
            }
            FUN_00020888(1,"DPP: EncryptedContentInfo",local_10c,local_100);
            puVar1 = local_18c[0];
            if (local_18c[0] < puVar13) {
              pcVar9 = "DPP: Unexpected extra data after EncryptedContentInfo";
              iVar4 = (int)puVar13 - (int)local_18c[0];
              local_1e0 = local_18c[0];
              goto LAB_000322c8;
            }
            iVar4 = (int)local_18c[0] - (int)local_10c;
            local_18c[0] = local_10c;
            iVar4 = FUN_000b37dc(local_10c,iVar4,auStack_7c,local_18c);
            if (iVar4 < 0) {
              pcVar9 = "DPP: Could not parse ContentType";
LAB_000322e6:
              FUN_000204c8(2,pcVar9);
              return 0xffffffff;
            }
            iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fc3c);
            if (iVar4 == 0) {
              FUN_000b3820(auStack_7c,auStack_cc,0x50);
              pcVar9 = "DPP: Unexpected ContentType %s";
              local_100 = auStack_cc;
            }
            else {
              iVar4 = FUN_000b39ac(local_18c[0],(int)puVar1 - (int)local_18c[0],auStack_7c,0,0,
                                   local_18c);
              if (iVar4 < 0) {
                return 0xffffffff;
              }
              iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fedc);
              if (((iVar4 != 0) || (iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fe88), iVar4 != 0)) ||
                 (iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fe34), iVar4 != 0)) {
                ppuVar5 = &local_10c;
                iVar4 = FUN_000b3574(local_18c[0],(int)puVar1 - (int)local_18c[0],ppuVar5);
                if (((iVar4 < 0) || (local_106 != '\0')) ||
                   ((local_107 != '\x02' || (local_104 != 0)))) {
                  pcVar9 = "DPP: Expected [0] IMPLICIT (EncryptedContent)";
                  goto LAB_00032338;
                }
                FUN_00020888(1,"DPP: EncryptedContent",local_10c,local_100);
                local_1a8 = local_10c;
                puStack_1a4 = local_100;
                uVar11 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
                iVar4 = FUN_00032dcc(uVar11,param_1 + 0x328,uVar11,"Enveloped Data Password",
                                     local_18c,uVar11);
                if (iVar4 < 0) {
                  return 0xffffffff;
                }
                FUN_000208a8(2,"DPP: PBKDF2 key",local_18c,uVar11);
                iVar4 = FUN_00032e80(local_190,local_18c,uVar11,puVar14,0x40,1000,&local_14c,puVar6)
                ;
                if (iVar4 == 0) {
                  puVar14 = puVar3 + -0x10;
                  FUN_000208a8(2,"DPP: key-encryption key from PBKDF2",&local_14c,puVar6);
                  if (puVar14 < (undefined1 *)0x41) {
                    iVar4 = FUN_000b2b8e(&local_14c,puVar6,puVar2,puVar3,0,0,0,ppuVar5);
                    FUN_000202ce(&local_14c,puVar6);
                    if (iVar4 < 0) {
                      pcVar9 = "DPP: AES-SIV decryption of encryptedKey failed";
                    }
                    else {
                      FUN_000208a8(2,"DPP: content-encryption key",ppuVar5,puVar14);
                      if (local_100 < (undefined1 *)0x10) {
                        return 0xffffffff;
                      }
                      puVar13 = local_100 + -0x10;
                      puVar6 = malloc((size_t)puVar13);
                      if (puVar6 == (undefined1 *)0x0) {
                        return 0xffffffff;
                      }
                      piVar10 = (int *)0x0;
                      iVar4 = FUN_000b2b8e(&local_10c,puVar14,local_10c,local_100,0,0,0,puVar6);
                      FUN_000202ce(&local_10c,puVar14);
                      if (-1 < iVar4) {
                        local_1e4 = puVar6;
                        FUN_000208a8(1,"DPP: DPPAsymmetricKeyPackage",puVar6,puVar13);
                        piVar12 = (int *)0x0;
                        do {
                          piVar7 = piVar10;
                          if (puVar6 + (int)puVar13 <= local_1e4) {
LAB_0003290e:
                            FUN_000202fa(puVar6,puVar13);
                            FUN_00031c7a(*(undefined4 *)(param_1 + 0xa7c));
                            *(int **)(param_1 + 0xa7c) = piVar7;
                            return (uint)(piVar7 != (int *)0x0);
                          }
                          iVar4 = FUN_000b3970(local_1e4,
                                               (int)(puVar6 + (int)puVar13) - (int)local_1e4,
                                               local_1c8,&local_1e4);
                          if (iVar4 < 0) {
LAB_00032906:
                            piVar7 = (int *)0x0;
                            FUN_00031c7a(piVar10);
                            goto LAB_0003290e;
                          }
                          local_1dc = local_1c8[0] + local_1bc;
                          local_1e0 = local_1c8[0];
                          FUN_000208a8(1,"DPP: OneAsymmetricKey");
                          piVar7 = (int *)FUN_000252ba(0x14);
                          if (piVar7 == (int *)0x0) goto LAB_00032906;
                          iVar4 = FUN_000b3970(local_1e0,(int)local_1dc - (int)local_1e0,&local_1b8,
                                               &local_1dc);
                          if (iVar4 < 0) {
LAB_000328f8:
                            FUN_000204c8(2,"DPP: Failed to parse OneAsymmetricKey");
                            FUN_00031c7a(piVar7);
                            goto LAB_00032906;
                          }
                          local_1e0 = local_1b8;
                          iVar4 = FUN_000b3910(local_1b8,(int)local_1dc - (int)local_1b8,&local_1d4,
                                               &local_1e0);
                          if (iVar4 < 0) goto LAB_000328f8;
                          if ((undefined1 *)0x1 < local_1d4) {
                            pcVar9 = "DPP: Unsupported DPPAsymmetricKeyPackage version %d";
                            puVar14 = local_1d4;
LAB_0003289c:
                            FUN_000204c8(2,pcVar9,puVar14);
                            goto LAB_000328f8;
                          }
                          iVar4 = FUN_000b39ac(local_1e0,(int)local_1dc - (int)local_1e0,auStack_7c,
                                               &local_1d0,&local_1cc,&local_1e0);
                          if (iVar4 < 0) goto LAB_000328f8;
                          iVar4 = FUN_000b38e8(auStack_7c,&DAT_00140128);
                          if (iVar4 == 0) {
                            FUN_000b3820(auStack_7c,auStack_cc,0x50);
                            pcVar9 = "DPP: Unsupported PrivateKeyAlgorithmIdentifier %s";
                            puVar14 = auStack_cc;
                            goto LAB_0003289c;
                          }
                          FUN_00020888(1,"DPP: PrivateKeyAlgorithmIdentifier params",local_1d0,
                                       local_1cc);
                          if ((local_1d0 == (undefined1 *)0x0) ||
                             (iVar4 = FUN_000b37dc(local_1d0,local_1cc,auStack_7c,&local_1d8),
                             iVar4 < 0)) {
                            FUN_000204c8(2,"DPP: Could not parse ECParameters.namedCurve");
                            goto LAB_000328f8;
                          }
                          FUN_000b3820(auStack_7c,auStack_cc,0x50);
                          FUN_000204c8(1,"DPP: namedCurve %s",auStack_cc);
                          iVar4 = FUN_000b3574(local_1e0,(int)local_1dc - (int)local_1e0,&local_1b8)
                          ;
                          if (((iVar4 < 0) || (local_1b3 != '\0')) || (local_1b0 != 4)) {
LAB_00032a80:
                            pcVar9 = "DPP: Expected OCTETSTRING (PrivateKey)";
                            goto LAB_00032a82;
                          }
                          FUN_000208a8(1,"DPP: PrivateKey",local_1b8,local_1ac);
                          local_1e0 = local_1b8 + local_1ac;
                          iVar4 = FUN_000b1eae();
                          piVar7[1] = iVar4;
                          if (iVar4 == 0) goto LAB_000328f8;
                          if (DAT_00172458 != 0) {
                            FUN_00032d88("DPP: Received c-sign-key",iVar4);
                          }
                          iVar4 = FUN_000b3574(local_1e0,(int)local_1dc - (int)local_1e0,&local_1b8)
                          ;
                          if (((iVar4 < 0) || (local_1b2 == '\0')) ||
                             ((local_1b3 != '\x02' || (local_1b0 != 0)))) {
                            pcVar9 = "DPP: Expected [0] Attributes";
LAB_00032a82:
                            FUN_000b3738(&local_1b8,pcVar9);
                            goto LAB_000328f8;
                          }
                          FUN_000208a8(1,"DPP: Attributes",local_1b8,local_1ac);
                          puVar14 = local_1b8 + local_1ac;
                          if (puVar14 < local_1dc) {
                            FUN_000208a8(1,
                                         "DPP: Ignore additional data at the end of OneAsymmetricKey"
                                         ,puVar14,(int)local_1dc - (int)puVar14);
                          }
                          local_1e0 = local_1b8;
                          local_1dc = local_1b8 + local_1ac;
                          iVar4 = FUN_000b3574(local_1b8,local_1ac,&local_1b8);
                          if (((iVar4 < 0) || (local_1b3 != '\0')) || (local_1b0 != 0x11)) {
                            pcVar9 = "DPP: Expected SET (Attributes)";
                            goto LAB_00032a82;
                          }
                          puVar14 = local_1b8 + local_1ac;
                          if (puVar14 < local_1dc) {
                            FUN_000208a8(1,
                                         "DPP: Ignore additional data at the end of OneAsymmetricKey (after SET)"
                                         ,puVar14,(int)local_1dc - (int)puVar14);
                          }
                          local_1dc = local_1b8 + local_1ac;
                          local_1e0 = local_1b8;
                          iVar4 = FUN_000b3970(local_1b8,local_1ac,&local_1b8,&local_1e0);
                          if (iVar4 < 0) goto LAB_000328f8;
                          if (local_1e0 < local_1dc) {
                            FUN_000208a8(1,"DPP: Ignore additional data at the end of ATTRIBUTE",
                                         local_1e0,(int)local_1dc - (int)local_1e0);
                          }
                          local_1dc = local_1e0;
                          iVar4 = (int)local_1e0 - (int)local_1b8;
                          local_1e0 = local_1b8;
                          iVar4 = FUN_000b37dc(local_1b8,iVar4,auStack_7c,&local_1e0);
                          if (iVar4 < 0) goto LAB_000328f8;
                          iVar4 = FUN_000b38e8(auStack_7c,&DAT_0013fc90);
                          if (iVar4 == 0) {
                            FUN_000b3820(auStack_7c,auStack_cc,0x50);
                            pcVar9 = "DPP: Unexpected Attribute identifier %s";
                            puVar14 = auStack_cc;
                            goto LAB_0003289c;
                          }
                          iVar4 = FUN_000b3574(local_1e0,(int)local_1dc - (int)local_1e0,&local_1b8)
                          ;
                          if (((iVar4 < 0) || (local_1b3 != '\0')) || (local_1b0 != 0x11)) {
                            pcVar9 = "DPP: Expected SET (Attribute)";
                            goto LAB_00032a82;
                          }
                          local_1dc = local_1b8 + local_1ac;
                          local_1e0 = local_1b8;
                          FUN_000208a8(1,"DPP: DPPConfigurationParameters");
                          iVar4 = FUN_000b3970(local_1e0,(int)local_1dc - (int)local_1e0,&local_1b8,
                                               &local_1e0);
                          if (iVar4 < 0) goto LAB_000328f8;
                          if (local_1e0 < local_1dc) {
                            FUN_000208a8(1,
                                         "DPP: Ignore additional data after DPPConfigurationParameters"
                                         ,local_1e0,(int)local_1dc - (int)local_1e0);
                          }
                          local_1dc = local_1e0;
                          iVar4 = (int)local_1e0 - (int)local_1b8;
                          local_1e0 = local_1b8;
                          iVar4 = FUN_000b3574(local_1b8,iVar4,&local_1b8);
                          if (((iVar4 < 0) || (local_1b3 != '\0')) || (local_1b0 != 4))
                          goto LAB_00032a80;
                          FUN_000208a8(1,"DPP: privacyProtectionKey",local_1b8,local_1ac);
                          local_1e0 = local_1b8 + local_1ac;
                          iVar4 = FUN_000b1eae();
                          piVar7[2] = iVar4;
                          if (iVar4 == 0) goto LAB_000328f8;
                          if (DAT_00172458 != 0) {
                            FUN_00032d88("DPP: Received privacyProtectionKey",iVar4);
                          }
                          iVar4 = FUN_000b3574(local_1e0,(int)local_1dc - (int)local_1e0,&local_1b8)
                          ;
                          if (((iVar4 < 0) || (local_1b3 != '\0')) || (local_1b0 != 0xc)) {
                            pcVar9 = "DPP: Expected UTF8STRING (configurationTemplate)";
                            goto LAB_00032a82;
                          }
                          FUN_000208e8(1,"DPP: configurationTemplate",local_1b8,local_1ac);
                          pvVar8 = (void *)FUN_000252ba(local_1ac + 1);
                          piVar7[3] = (int)pvVar8;
                          if (pvVar8 == (void *)0x0) goto LAB_000328f8;
                          memcpy(pvVar8,local_1b8,local_1ac);
                          local_1e0 = local_1b8 + local_1ac;
                          if (local_1e0 < local_1dc) {
                            iVar4 = FUN_000b3574(local_1e0,(int)local_1dc - (int)local_1e0,
                                                 &local_1b8);
                            if (((iVar4 < 0) || (local_1b3 != '\0')) || (local_1b0 != 0xc)) {
                              pcVar9 = "DPP: Expected UTF8STRING (connectorTemplate)";
                              goto LAB_00032a82;
                            }
                            FUN_000208e8(1,"DPP: connectorTemplate",local_1b8,local_1ac);
                            pvVar8 = (void *)FUN_000252ba(local_1ac + 1);
                            piVar7[4] = (int)pvVar8;
                            if (pvVar8 == (void *)0x0) goto LAB_000328f8;
                            memcpy(pvVar8,local_1b8,local_1ac);
                          }
                          if (piVar12 == (int *)0x0) {
                            piVar10 = piVar7;
                          }
                          else {
                            *piVar12 = (int)piVar7;
                          }
                          piVar12 = piVar7;
                        } while( true );
                      }
                      FUN_000202fa(puVar6,puVar13);
                      pcVar9 = "DPP: AES-SIV decryption of encryptedContent failed";
                    }
                  }
                  else {
                    pcVar9 = "DPP: Invalid encryptedKey length";
                  }
                }
                else {
                  pcVar9 = "DPP: PBKDF2 failed";
                }
                goto LAB_000322e6;
              }
              FUN_000b3820(auStack_7c,auStack_cc,0x50);
              pcVar9 = "DPP: Unexpected ContentEncryptionAlgorithmIdentifier %s";
              local_100 = auStack_cc;
            }
            goto LAB_000323fa;
          }
          pcVar9 = "DPP: Expected OCTETSTRING (pwri.encryptedKey)";
        }
      }
    }
    ppuVar5 = &local_10c;
  }
LAB_00032338:
  FUN_000b3738(ppuVar5,pcVar9);
  return 0xffffffff;
}
