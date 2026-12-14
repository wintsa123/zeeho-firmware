// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002be7c、FUN_0002beda、FUN_00020888、memcmp、FUN_000204c8，使用字符串 "Unexpected Authentication Response"，并访问全局量 LAB_000310e4，根据条件分支处理。
// 名称：FUN_000310c0
// 地址：0x310c0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000310c0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  byte *pbVar5;
  void *pvVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  EVP_PKEY *pkey;
  void *__s1;
  char *pcVar9;
  undefined *puVar10;
  size_t sVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  short local_92;
  short local_90;
  ushort local_8e;
  short local_8c;
  undefined2 local_8a;
  ushort local_88;
  ushort local_86;
  short local_84;
  ushort local_82;
  ushort local_80;
  short local_7e;
  ushort local_7c [2];
  uint local_78;
  int local_74;
  uint local_70;
  int local_6c;
  undefined4 uStack_68;
  int local_64;

  if (((*(int *)(param_1 + 0x368) == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
     (*(int *)(param_1 + 0x44) != 0)) {
    pcVar9 = "Unexpected Authentication Response";
LAB_000310e4:
    FUN_0002be7c(param_1,pcVar9);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x36c) = 0;
  iVar2 = FUN_0002beda(param_3,param_4,0x1004,&local_8e);
  if ((iVar2 == 0) || (local_8e < 0x10)) {
    pcVar9 = "Missing or invalid required Wrapped Data attribute";
    goto LAB_000310e4;
  }
  iVar12 = (iVar2 + -4) - param_3;
  FUN_00020888(2,"DPP: Wrapped data",iVar2);
  pvVar3 = (void *)FUN_0002beda(param_3,iVar12,0x1002,&local_92);
  if ((pvVar3 == (void *)0x0) || (local_92 != 0x20)) {
    pcVar9 = "Missing or invalid required Responder Bootstrapping Key Hash attribute";
    goto LAB_000310e4;
  }
  FUN_00020888(2,"DPP: Responder Bootstrapping Key Hash",pvVar3,0x20);
  iVar4 = memcmp(pvVar3,(void *)(*(int *)(param_1 + 0x10) + 0xb0),0x20);
  if (iVar4 != 0) {
    FUN_0002be7c(param_1,"Unexpected Responder Bootstrapping Key Hash value");
    FUN_00020888(2,"DPP: Expected Responder Bootstrapping Key Hash",*(int *)(param_1 + 0x10) + 0xb0,
                 0x20);
    return 0;
  }
  pvVar3 = (void *)FUN_0002beda(param_3,iVar12,0x1001,&local_90);
  if (pvVar3 == (void *)0x0) {
    iVar4 = *(int *)(param_1 + 0x14);
    if ((iVar4 != 0) &&
       ((*(int *)(iVar4 + 0xc) == 1 ||
        ((*(int *)(iVar4 + 0xc) == 2 && (*(int *)(iVar4 + 0xf8) != 0)))))) {
      pcVar9 = "Missing Initiator Bootstrapping Key Hash attribute";
      goto LAB_000311c0;
    }
  }
  else {
    if (local_90 != 0x20) {
      pcVar9 = "Invalid Initiator Bootstrapping Key Hash attribute";
      goto LAB_000310e4;
    }
    FUN_00020888(1,"DPP: Initiator Bootstrapping Key Hash",pvVar3,0x20);
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (iVar4 = memcmp(pvVar3,(void *)(*(int *)(param_1 + 0x14) + 0xb0),0x20), iVar4 != 0)) {
      pcVar9 = "Initiator Bootstrapping Key Hash attribute did not match";
      goto LAB_000310e4;
    }
  }
  *(undefined1 *)(param_1 + 8) = 1;
  pcVar9 = (char *)FUN_0002beda(param_3,iVar12,0x1019,&local_7e);
  if (pcVar9 != (char *)0x0) {
    if ((local_7e == 0) || (*pcVar9 == '\0')) {
      pcVar9 = "Invalid Protocol Version attribute";
      goto LAB_000310e4;
    }
    *(char *)(param_1 + 8) = *pcVar9;
    FUN_000204c8(2,"DPP: Peer protocol version %u");
  }
  pbVar5 = (byte *)FUN_0002beda(param_3,iVar12,0x1000,&local_8c);
  if ((pbVar5 == (byte *)0x0) || (local_8c == 0)) {
    pcVar9 = "Missing or invalid required DPP Status attribute";
    goto LAB_000310e4;
  }
  FUN_000204c8(2,"DPP: Status %u",*pbVar5);
  *(uint *)(param_1 + 0x4c) = (uint)*pbVar5;
  bVar1 = *pbVar5;
  if (bVar1 != 0) {
    uVar15 = (uint)local_8e;
    if (bVar1 == 1) {
      pcVar9 = "DPP: Responder reported incompatible roles";
    }
    else {
      if (bVar1 != 6) {
        FUN_000204c8(2,"DPP: Responder reported failure (status %d)",bVar1);
        pcVar9 = "Responder reported failure";
        goto LAB_000310e4;
      }
      pcVar9 = "DPP: Responder reported more time needed";
    }
    FUN_000204c8(2,pcVar9);
    uStack_68 = 6;
    sVar11 = uVar15 - 0x10;
    local_70 = param_2;
    local_6c = param_3;
    local_64 = iVar12;
    FUN_00020888(2,"DDP: AES-SIV AD[0]",param_2);
    FUN_00020888(2,"DDP: AES-SIV AD[1]",local_6c,local_64);
    FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar2,uVar15);
    pvVar3 = malloc(sVar11);
    if (pvVar3 == (void *)0x0) goto LAB_000312be;
    iVar2 = FUN_000b2b8e(param_1 + 0x268,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),iVar2,uVar15,2
                         ,&local_70,&uStack_68,pvVar3);
    if (iVar2 < 0) {
      pcVar9 = "AES-SIV decryption failed";
    }
    else {
      FUN_00020888(2,"DPP: AES-SIV cleartext",pvVar3,sVar11);
      iVar2 = FUN_0002bf12(pvVar3,sVar11);
      if (iVar2 < 0) {
        pcVar9 = "Invalid attribute in unwrapped data";
      }
      else {
        pvVar6 = (void *)FUN_0002beda(pvVar3,sVar11,0x1005,local_7c);
        if ((pvVar6 == (void *)0x0) ||
           ((uint)local_7c[0] != *(uint *)(*(int *)(param_1 + 0xc) + 0xc))) {
          pcVar9 = "Missing or invalid I-nonce";
        }
        else {
          FUN_00020888(2,"DPP: I-nonce",pvVar6);
          iVar2 = memcmp((void *)(param_1 + 0x5e),pvVar6,(uint)local_7c[0]);
          if (iVar2 == 0) {
            puVar7 = (undefined1 *)FUN_0002beda(pvVar3,sVar11,0x1008,&local_78);
            if ((puVar7 != (undefined1 *)0x0) && ((local_78 & 0xffff) != 0)) {
              *(undefined1 *)(param_1 + 0xdf) = *puVar7;
              FUN_000204c8(2,"DPP: R-capabilities: 0x%02x");
              if (bVar1 == 1) {
                puVar10 = (undefined *)(uint)*(byte *)(param_1 + 0xdf);
                pcVar9 = "DPP-NOT-COMPATIBLE r-capab=0x%02x";
LAB_00031370:
                uVar8 = *(undefined4 *)(param_1 + 4);
              }
              else {
                if (bVar1 != 6) goto LAB_000312be;
                puVar10 = (undefined *)(*(byte *)(param_1 + 0xdf) & 3);
                if (*(int *)(param_1 + 0x380) == 0) {
                  bVar16 = puVar10 == (undefined *)0x2;
                }
                else {
                  bVar16 = puVar10 == (undefined *)0x1;
                }
                if (!bVar16) {
                  pcVar9 = "DPP-FAIL Unexpected role in R-capabilities 0x%02x";
                  goto LAB_00031370;
                }
                FUN_000204c8(2,"DPP: Continue waiting for full DPP Authentication Response");
                uVar8 = *(undefined4 *)(param_1 + 4);
                if (*(int *)(param_1 + 0x18) == 0) {
                  puVar10 = &DAT_00157976;
                }
                else {
                  puVar10 = *(undefined **)(*(int *)(param_1 + 0x18) + 0x10);
                }
                pcVar9 = "DPP-RESPONSE-PENDING %s";
              }
              FUN_00020a34(uVar8,3,pcVar9,puVar10);
              goto LAB_000312be;
            }
            pcVar9 = "Missing or invalid R-capabilities";
          }
          else {
            pcVar9 = "I-nonce mismatch";
          }
        }
      }
    }
    FUN_0002be7c(param_1,pcVar9);
LAB_000312be:
    FUN_000202fa(pvVar3,sVar11);
    return 0;
  }
  if ((pvVar3 == (void *)0x0) && (*(int *)(param_1 + 0x14) != 0)) {
    FUN_000204c8(2,"DPP: Responder decided not to use mutual authentication");
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  FUN_00020a34(*(undefined4 *)(param_1 + 4),3,"DPP-AUTH-DIRECTION mutual=%d",
               *(int *)(param_1 + 0x14) != 0);
  iVar4 = FUN_0002beda(param_3,iVar12,0x1009,&local_8a);
  if (iVar4 == 0) {
    pcVar9 = "Missing required Responder Protocol Key attribute";
LAB_000311c0:
    FUN_0002be7c(param_1,pcVar9);
    return 0;
  }
  FUN_00020888(1,"DPP: Responder Protocol Key",iVar4,local_8a);
  pkey = (EVP_PKEY *)FUN_00032f50(*(undefined4 *)(param_1 + 0xe4),iVar4,local_8a);
  if (pkey == (EVP_PKEY *)0x0) {
    pcVar9 = "Invalid Responder Protocol Key";
    goto LAB_000311c0;
  }
  iVar14 = param_1 + 0x1d8;
  FUN_00032d88("Peer (Responder) Protocol Key",pkey);
  iVar4 = FUN_000331f8(*(undefined4 *)(param_1 + 0xe4),pkey,iVar14,local_7c);
  if (iVar4 < 0) {
    FUN_0002be7c(param_1,"Failed to derive ECDH shared secret");
    pvVar3 = (void *)0x0;
    sVar11 = 0;
    pvVar6 = (void *)0x0;
    pvVar13 = (void *)0x0;
    goto LAB_000314c2;
  }
  EVP_PKEY_free(*(EVP_PKEY **)(param_1 + 0xe8));
  *(EVP_PKEY **)(param_1 + 0xe8) = pkey;
  FUN_000208a8(2,"DPP: ECDH shared secret (N.x)",iVar14,*(undefined4 *)(param_1 + 0x18c));
  *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_1 + 0x18c);
  iVar4 = FUN_00033090(iVar14,*(undefined4 *)(param_1 + 0x18c),param_1 + 0x2a8,
                       *(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
  if (iVar4 < 0) {
    pvVar3 = (void *)0x0;
    sVar11 = 0;
    pvVar6 = (void *)0x0;
    pvVar13 = (void *)0x0;
  }
  else {
    local_70 = 6;
    local_78 = param_2;
    local_74 = param_3;
    local_6c = iVar12;
    FUN_00020888(2,"DDP: AES-SIV AD[0]",param_2);
    FUN_00020888(2,"DDP: AES-SIV AD[1]",local_74,local_6c);
    FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar2,local_8e);
    sVar11 = local_8e - 0x10;
    pvVar13 = malloc(sVar11);
    if (pvVar13 == (void *)0x0) {
      pkey = (EVP_PKEY *)0x0;
      pvVar3 = (void *)0x0;
      pvVar6 = (void *)0x0;
      goto LAB_000314c2;
    }
    iVar2 = FUN_000b2b8e(param_1 + 0x2a8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),iVar2,
                         (uint)local_8e,2,&local_78,&local_70,pvVar13);
    if (iVar2 < 0) {
      pcVar9 = "AES-SIV decryption failed";
LAB_0003157c:
      FUN_0002be7c(param_1,pcVar9);
    }
    else {
      FUN_00020888(2,"DPP: AES-SIV cleartext",pvVar13,sVar11);
      iVar2 = FUN_0002bf12(pvVar13,sVar11);
      if (iVar2 < 0) {
        pcVar9 = "Invalid attribute in unwrapped data";
        goto LAB_0003157c;
      }
      pvVar3 = (void *)FUN_0002beda(pvVar13,sVar11,0x1007,&local_88);
      if ((pvVar3 == (void *)0x0) || ((uint)local_88 != *(uint *)(*(int *)(param_1 + 0xc) + 0xc))) {
        pcVar9 = "DPP: Missing or invalid R-nonce";
        goto LAB_0003157c;
      }
      FUN_00020888(2,"DPP: R-nonce",pvVar3);
      memcpy((void *)(param_1 + 0x7e),pvVar3,(uint)local_88);
      pvVar3 = (void *)FUN_0002beda(pvVar13,sVar11,0x1005,&local_86);
      if ((pvVar3 == (void *)0x0) || ((uint)local_86 != *(uint *)(*(int *)(param_1 + 0xc) + 0xc))) {
        pcVar9 = "Missing or invalid I-nonce";
        goto LAB_0003157c;
      }
      FUN_00020888(2,"DPP: I-nonce",pvVar3);
      iVar2 = memcmp((void *)(param_1 + 0x5e),pvVar3,(uint)local_86);
      if (iVar2 != 0) {
        pcVar9 = "I-nonce mismatch";
        goto LAB_0003157c;
      }
      if ((*(int *)(param_1 + 0x14) == 0) || (iVar2 = FUN_00033d08(param_1), -1 < iVar2)) {
        puVar7 = (undefined1 *)FUN_0002beda(pvVar13,sVar11,0x1008,&local_84);
        if ((puVar7 == (undefined1 *)0x0) || (local_84 == 0)) {
          pcVar9 = "Missing or invalid R-capabilities";
        }
        else {
          *(undefined1 *)(param_1 + 0xdf) = *puVar7;
          FUN_000204c8(2,"DPP: R-capabilities: 0x%02x");
          uVar15 = *(byte *)(param_1 + 0xdf) & 3;
          if ((*(char *)(param_1 + 0x37c) == '\x03') && (uVar15 - 1 < 2)) {
            pcVar9 = "Configurator";
            *(uint *)(param_1 + 0x380) = (uint)(uVar15 == 1);
            if (uVar15 != 1) {
              pcVar9 = "Enrollee";
            }
            FUN_000204c8(2,"DPP: Acting as %s",pcVar9);
          }
          else {
            if (*(int *)(param_1 + 0x380) == 0) {
              bVar16 = uVar15 == 2;
            }
            else {
              bVar16 = uVar15 == 1;
            }
            if (!bVar16) {
              FUN_000204c8(2,"DPP: Incompatible role selection");
              FUN_00020a34(*(undefined4 *)(param_1 + 4),3,
                           "DPP-FAIL Unexpected role in R-capabilities 0x%02x",uVar15);
              if (uVar15 - 1 < 2) {
                FUN_000202fa(pvVar13,sVar11);
                uVar8 = 1;
                *(undefined4 *)(param_1 + 900) = 1;
                goto LAB_000316e4;
              }
              goto LAB_00031642;
            }
          }
          iVar2 = FUN_0002beda(pvVar13,sVar11,0x1004,&local_82);
          if ((iVar2 != 0) && (0xf < local_82)) {
            FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar2);
            iVar12 = FUN_00033110(param_1);
            if (-1 < iVar12) {
              pkey = (EVP_PKEY *)0x0;
              pvVar3 = (void *)(local_82 - 0x10);
              pvVar6 = malloc((size_t)pvVar3);
              if (pvVar6 == (void *)0x0) {
                pkey = (EVP_PKEY *)0x0;
                goto LAB_000314c2;
              }
              iVar2 = FUN_000b2b8e(param_1 + 0x2e8,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                                   iVar2,(uint)local_82,0,0,0,pvVar6);
              if (iVar2 < 0) {
                pcVar9 = "AES-SIV decryption failed";
              }
              else {
                FUN_00020888(2,"DPP: AES-SIV cleartext",pvVar6,pvVar3);
                iVar2 = FUN_0002bf12(pvVar6,pvVar3);
                if (-1 < iVar2) {
                  __s1 = (void *)FUN_0002beda(pvVar6,pvVar3,0x100b,&local_80);
                  if ((__s1 != (void *)0x0) &&
                     ((uint)local_80 == *(uint *)(*(int *)(param_1 + 0xc) + 4))) {
                    FUN_00020888(2,"DPP: Received Responder Authenticating Tag",__s1);
                    iVar2 = FUN_000338e4(param_1,&uStack_68);
                    if (-1 < iVar2) {
                      FUN_00020888(2,"DPP: Calculated Responder Authenticating Tag",&uStack_68,
                                   local_80);
                      iVar2 = memcmp(__s1,&uStack_68,(uint)local_80);
                      if (iVar2 == 0) {
                        FUN_000202fa(pvVar13,sVar11);
                        FUN_000202fa(pvVar6,pvVar3);
                        uVar8 = 0;
                      }
                      else {
                        FUN_0002be7c(param_1,"Mismatching Responder Authenticating Tag");
                        FUN_000202fa(pvVar13,sVar11);
                        FUN_000202fa(pvVar6,pvVar3);
                        uVar8 = 2;
                        *(undefined4 *)(param_1 + 900) = 1;
                      }
LAB_000316e4:
                      uVar8 = FUN_000306ac(param_1,uVar8);
                      return uVar8;
                    }
                    goto LAB_000314c2;
                  }
                  FUN_0002be7c(param_1,"Missing or invalid Responder Authenticating Tag");
                  goto LAB_00031800;
                }
                pcVar9 = "Invalid attribute in secondary unwrapped data";
              }
              FUN_0002be7c(param_1,pcVar9);
              goto LAB_000314c2;
            }
            goto LAB_00031642;
          }
          pcVar9 = "Missing or invalid Secondary Wrapped Data";
        }
        goto LAB_0003157c;
      }
    }
LAB_00031642:
    pvVar3 = (void *)0x0;
    pvVar6 = pvVar3;
  }
LAB_00031800:
  pkey = (EVP_PKEY *)0x0;
LAB_000314c2:
  FUN_000202fa(pvVar13,sVar11);
  FUN_000202fa(pvVar6,pvVar3);
  EVP_PKEY_free(pkey);
  return 0;
}
