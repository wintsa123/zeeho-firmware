// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002beda、FUN_00020a34、FUN_00020888、FUN_0002c708、FUN_0002cf3c，使用字符串 "DPP-FAIL Missing or invalid required Wrapped …"，并访问全局量 LAB_000308f2，根据条件分支处理。
// 名称：FUN_00030868
// 地址：0x30868
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00030868(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                int param_6,undefined4 param_7,undefined4 param_8,int param_9,undefined4 param_10)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  EVP_PKEY *pEVar7;
  void *__src;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar12;
  undefined4 *puVar11;
  EVP_PKEY *pkey;
  EVP_PKEY *__size;
  byte bVar13;
  int iVar14;
  ushort local_8e;
  undefined2 local_8c;
  ushort local_8a;
  short local_88;
  short local_86;
  ushort local_84;
  short local_82;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 uStack_74;
  int local_70;
  undefined1 local_6c [72];

  iVar1 = FUN_0002beda(param_9,param_10,0x1004,&local_8e);
  if ((iVar1 == 0) || (local_8e < 0x10)) {
    FUN_00020a34(param_2,3,"DPP-FAIL Missing or invalid required Wrapped Data attribute");
    return 0;
  }
  FUN_00020888(1,"DPP: Wrapped Data",iVar1);
  iVar14 = (iVar1 + -4) - param_9;
  iVar2 = FUN_0002c708(param_1,param_2);
  if ((iVar2 != 0) &&
     (((param_5 == 0 || (*(int *)(param_5 + 0xfc) == 0)) || (iVar6 = FUN_0002cf3c(), -1 < iVar6))))
  {
    *(int *)(iVar2 + 0x10) = param_5;
    *(int *)(iVar2 + 0x14) = param_6;
    uVar10 = *(undefined4 *)(param_6 + 0xf0);
    *(undefined4 *)(iVar2 + 0x180) = param_7;
    *(undefined4 *)(iVar2 + 0xc) = uVar10;
    *(undefined1 *)(iVar2 + 8) = 1;
    pcVar3 = (char *)FUN_0002beda(param_9,iVar14,0x1019,&local_82);
    if (pcVar3 == (char *)0x0) {
LAB_000308f2:
      puVar4 = (undefined1 *)FUN_0002beda(param_9,iVar14,0x1018,&local_84);
      if (puVar4 == (undefined1 *)0x0) {
LAB_0003099e:
        iVar6 = FUN_0002beda(param_9,iVar14,0x1003,&local_8c);
        if (iVar6 == 0) {
          pcVar3 = "Missing required Initiator Protocol Key attribute";
          pkey = (EVP_PKEY *)0x0;
        }
        else {
          FUN_00020888(1,"DPP: Initiator Protocol Key",iVar6,local_8c);
          pkey = (EVP_PKEY *)FUN_00032f50(*(undefined4 *)(param_6 + 0xac),iVar6,local_8c);
          if (pkey != (EVP_PKEY *)0x0) {
            FUN_00032d88("Peer (Initiator) Protocol Key",pkey);
            iVar5 = iVar2 + 400;
            iVar6 = FUN_000331f8(*(undefined4 *)(param_6 + 0xac),pkey,iVar5,&local_80);
            if (iVar6 < 0) {
LAB_00030ce8:
              __size = (EVP_PKEY *)0x0;
            }
            else {
              *(undefined4 *)(iVar2 + 0x18c) = local_80;
              FUN_000208a8(2,"DPP: ECDH shared secret (M.x)",iVar5);
              *(undefined4 *)(iVar2 + 0x1d4) = *(undefined4 *)(iVar2 + 0x18c);
              iVar6 = FUN_00033010(iVar5,*(undefined4 *)(iVar2 + 0x18c),iVar2 + 0x268,
                                   *(undefined4 *)(*(int *)(iVar2 + 0xc) + 4));
              if (iVar6 < 0) goto LAB_00030ce8;
              local_7c = param_8;
              local_78 = param_9;
              uStack_74 = 6;
              local_70 = iVar14;
              FUN_00020888(2,"DDP: AES-SIV AD[0]",param_8);
              FUN_00020888(2,"DDP: AES-SIV AD[1]",local_78,local_70);
              FUN_00020888(2,"DPP: AES-SIV ciphertext",iVar1,local_8e);
              __size = (EVP_PKEY *)(local_8e - 0x10);
              pEVar7 = malloc((size_t)__size);
              if (pEVar7 == (EVP_PKEY *)0x0) goto LAB_0003092a;
              iVar1 = FUN_000b2b8e(iVar2 + 0x268,*(undefined4 *)(*(int *)(iVar2 + 0xc) + 4),iVar1,
                                   (uint)local_8e,2,&local_7c,&uStack_74,pEVar7);
              if (iVar1 < 0) {
                pcVar3 = "AES-SIV decryption failed";
LAB_00030aa4:
                FUN_0002be7c(iVar2,pcVar3);
                goto LAB_0003092a;
              }
              FUN_00020888(2,"DPP: AES-SIV cleartext",pEVar7,__size);
              iVar1 = FUN_0002bf12(pEVar7,__size);
              if (iVar1 < 0) {
                pcVar3 = "Invalid attribute in unwrapped data";
                goto LAB_00030aa4;
              }
              __src = (void *)FUN_0002beda(pEVar7,__size,0x1005,&local_8a);
              if ((__src == (void *)0x0) ||
                 ((uint)local_8a != *(uint *)(*(int *)(iVar2 + 0xc) + 0xc))) {
                pcVar3 = "Missing or invalid I-nonce";
                goto LAB_00030aa4;
              }
              FUN_00020888(2,"DPP: I-nonce",__src);
              memcpy((void *)(iVar2 + 0x5e),__src,(uint)local_8a);
              puVar4 = (undefined1 *)FUN_0002beda(pEVar7,__size,0x1006,&local_88);
              if ((puVar4 == (undefined1 *)0x0) || (local_88 == 0)) {
                pcVar3 = "Missing or invalid I-capabilities";
                goto LAB_00030aa4;
              }
              *(undefined1 *)(iVar2 + 0xde) = *puVar4;
              FUN_000204c8(2,"DPP: I-capabilities: 0x%02x");
              FUN_000202fa(pEVar7,__size);
              bVar13 = *(byte *)(iVar2 + 0xde) & 3;
              if (bVar13 == 2) {
                if ((int)(param_3 << 0x1f) < 0) {
LAB_00030c3a:
                  FUN_000204c8(2,"DPP: Acting as Enrollee");
                  uVar10 = 0;
                  goto LAB_00030c44;
                }
                pcVar3 = "DPP: Local policy does not allow Enrollee role";
LAB_00030b52:
                FUN_000204c8(2,pcVar3);
                FUN_00020a34(*(undefined4 *)(iVar2 + 4),3,"DPP-NOT-COMPATIBLE i-capab=0x%02x",
                             *(undefined1 *)(iVar2 + 0xde));
                *(EVP_PKEY **)(iVar2 + 0xe8) = pkey;
                *(uint *)(iVar2 + 0x380) = (param_3 & 3) >> 1;
                iVar1 = FUN_00030644(iVar2,1);
                if (-1 < iVar1) {
                  *(undefined4 *)(iVar2 + 900) = 1;
                  return iVar2;
                }
LAB_00030c24:
                pkey = (EVP_PKEY *)0x0;
                pEVar7 = (EVP_PKEY *)0x0;
                goto LAB_0003092a;
              }
              if (bVar13 == 3) {
                if ((int)(param_3 << 0x1f) < 0) goto LAB_00030c3a;
                if (-1 < (int)(param_3 << 0x1e)) {
                  pcVar3 = "DPP: Local policy does not allow Configurator/Enrollee role";
                  goto LAB_00030b52;
                }
                FUN_000204c8(2,"DPP: Acting as Configurator");
                uVar10 = 1;
LAB_00030c44:
                *(undefined4 *)(iVar2 + 0x380) = uVar10;
LAB_00030bf8:
                *(EVP_PKEY **)(iVar2 + 0xe8) = pkey;
                if (((param_4 == 0) || (param_5 != 0)) || (*(int *)(param_6 + 0xc) != 0)) {
                  iVar1 = FUN_000304c0(iVar2);
                  if (-1 < iVar1) {
                    return iVar2;
                  }
                  pEVar7 = (EVP_PKEY *)0x0;
                  pkey = (EVP_PKEY *)0x0;
                  goto LAB_0003092a;
                }
                FUN_000204c8(2,
                             "DPP: Mutual authentication required with QR Codes, but peer info is not yet available - request more time"
                            );
                iVar1 = FUN_00030644(iVar2,6);
                if (-1 < iVar1) {
                  puVar8 = (undefined4 *)FUN_0002beda(param_9,iVar14,0x1001,&local_86);
                  if ((puVar8 == (undefined4 *)0x0) || (local_86 != 0x20)) {
                    local_6c[0] = 0;
                  }
                  else {
                    *(undefined4 *)(iVar2 + 0x40) = 1;
                    puVar9 = (undefined4 *)(iVar2 + 0x20);
                    puVar11 = puVar8;
                    do {
                      puVar12 = puVar11 + 1;
                      *puVar9 = *puVar11;
                      puVar9 = puVar9 + 1;
                      puVar11 = puVar12;
                    } while (puVar12 != puVar8 + 8);
                    FUN_0001faa0(local_6c,0x41,puVar8,0x20);
                  }
                  FUN_00020a34(*(undefined4 *)(iVar2 + 4),3,"DPP-SCAN-PEER-QR-CODE %s",local_6c);
                  return iVar2;
                }
                goto LAB_00030c24;
              }
              if (bVar13 == 1) {
                if (-1 < (int)(param_3 << 0x1e)) {
                  pcVar3 = "DPP: Local policy does not allow Configurator role";
                  goto LAB_00030b52;
                }
                FUN_000204c8(2,"DPP: Acting as Configurator");
                *(undefined4 *)(iVar2 + 0x380) = 1;
                goto LAB_00030bf8;
              }
              FUN_000204c8(2,"DPP: Unexpected role in I-capabilities");
              FUN_00020a34(*(undefined4 *)(iVar2 + 4),3,
                           "DPP-FAIL Invalid role in I-capabilities 0x%02x",
                           *(byte *)(iVar2 + 0xde) & 3);
            }
            pEVar7 = (EVP_PKEY *)0x0;
            goto LAB_0003092a;
          }
          pcVar3 = "Invalid Initiator Protocol Key";
        }
        FUN_0002be7c(iVar2,pcVar3);
        __size = pkey;
        pEVar7 = pkey;
        goto LAB_0003092a;
      }
      if (local_84 < 2) {
        pcVar3 = "Too short Channel attribute";
      }
      else {
        iVar5 = FUN_000c3f24(0,*puVar4,puVar4[1]);
        iVar6 = iVar5;
        FUN_000204c8(2,
                     "DPP: Initiator requested different channel for negotiation: op_class=%u channel=%u --> freq=%d"
                     ,*puVar4,puVar4[1],iVar5);
        if (-1 < iVar5) {
          if (*(int *)(iVar2 + 0x180) != iVar5) {
            FUN_000204c8(2,"DPP: Changing negotiation channel from %u MHz to %u MHz",param_7,iVar5,
                         iVar6);
            *(int *)(iVar2 + 0x180) = iVar5;
          }
          goto LAB_0003099e;
        }
        pcVar3 = "Unsupported Channel attribute value";
      }
    }
    else {
      if ((local_82 != 0) && (*pcVar3 != '\0')) {
        *(char *)(iVar2 + 8) = *pcVar3;
        FUN_000204c8(2,"DPP: Peer protocol version %u");
        goto LAB_000308f2;
      }
      pcVar3 = "Invalid Protocol Version attribute";
    }
    FUN_0002be7c(iVar2,pcVar3);
  }
  pkey = (EVP_PKEY *)0x0;
  __size = (EVP_PKEY *)0x0;
  pEVar7 = (EVP_PKEY *)0x0;
LAB_0003092a:
  FUN_000202fa(pEVar7,__size);
  EVP_PKEY_free(pkey);
  FUN_0002d0bc(iVar2);
  return 0;
}
