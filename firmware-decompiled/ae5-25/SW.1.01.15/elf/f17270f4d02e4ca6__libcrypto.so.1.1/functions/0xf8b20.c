// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS8_pkey_get0、d2i_ASN1_OCTET_STRING、ASN1_STRING_get0_data、ASN1_STRING_length、CRYPTO_zalloc，使用字符串 "crypto/ec/ecx_meth.c"，并访问全局量 LAB_000f8c70，根据条件分支处理。
// 名称：FUN_000f8b20
// 地址：0xf8b20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000f8b20(EVP_PKEY *param_1,PKCS8_PRIV_KEY_INFO *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  ASN1_OCTET_STRING *x;
  uchar *puVar4;
  void *ptr;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uchar *puVar8;
  undefined4 *puVar9;
  uchar *puVar10;
  undefined4 uVar11;
  uchar *local_30;
  uchar *local_2c;
  X509_ALGOR *local_28;
  int local_24;

  iVar3 = PKCS8_pkey_get0((ASN1_OBJECT **)0x0,&local_30,(int *)&local_2c,&local_28,param_2);
  if (iVar3 == 0) {
    return 0;
  }
  x = d2i_ASN1_OCTET_STRING((ASN1_OCTET_STRING **)0x0,&local_30,(long)local_2c);
  if (x == (ASN1_OCTET_STRING *)0x0) {
    iVar3 = *(int *)param_1->ameth;
    local_30 = (uchar *)0x0;
    local_2c = local_30;
    if (local_28 != (X509_ALGOR *)0x0) goto LAB_000f8c70;
LAB_000f8c4c:
    iVar3 = 0x40;
  }
  else {
    local_30 = (uchar *)ASN1_STRING_get0_data();
    puVar4 = (uchar *)ASN1_STRING_length(x);
    iVar3 = *(int *)param_1->ameth;
    puVar10 = local_30;
    local_2c = puVar4;
    if (local_28 == (X509_ALGOR *)0x0) {
LAB_000f8b72:
      if (puVar10 != (uchar *)0x0) {
        if (iVar3 == 0x40a || iVar3 == 0x43f) {
          bVar1 = false;
          puVar8 = (uchar *)0x20;
        }
        else {
          bVar1 = true;
          if (iVar3 == 0x40b) {
            puVar8 = (uchar *)0x38;
          }
          else {
            puVar8 = (uchar *)0x39;
          }
        }
        if (puVar8 == puVar4) {
          ptr = (void *)CRYPTO_zalloc(0x40,"crypto/ec/ecx_meth.c",0x45);
          if (ptr == (void *)0x0) {
            ERR_put_error(0x10,0x10a,0x41,"crypto/ec/ecx_meth.c",0x47);
            uVar6 = 0;
            goto LAB_000f8c62;
          }
          if (bVar1) {
            if (iVar3 == 0x40b) {
              puVar5 = (undefined4 *)CRYPTO_secure_malloc(0x38,"crypto/ec/ecx_meth.c",0x4f);
              *(undefined4 **)((int)ptr + 0x3c) = puVar5;
              puVar2 = puVar5;
              puVar4 = puVar10;
              if (puVar5 == (undefined4 *)0x0) goto LAB_000f8cee;
              do {
                puVar8 = puVar4;
                puVar9 = puVar2;
                puVar4 = puVar8 + 0x10;
                uVar11 = *(undefined4 *)(puVar8 + 4);
                uVar6 = *(undefined4 *)(puVar8 + 8);
                uVar7 = *(undefined4 *)(puVar8 + 0xc);
                *puVar9 = *(undefined4 *)puVar8;
                puVar9[1] = uVar11;
                puVar9[2] = uVar6;
                puVar9[3] = uVar7;
                puVar2 = puVar9 + 4;
              } while (puVar4 != puVar10 + 0x30);
              uVar6 = *(undefined4 *)(puVar8 + 0x14);
              puVar9[4] = *(undefined4 *)puVar4;
              puVar9[5] = uVar6;
LAB_000f8ce6:
              thunk_FUN_000c02b8(ptr,puVar5);
            }
            else {
              puVar5 = (undefined4 *)CRYPTO_secure_malloc(0x39,"crypto/ec/ecx_meth.c",0x4f);
              *(undefined4 **)((int)ptr + 0x3c) = puVar5;
              puVar2 = puVar5;
              puVar4 = puVar10;
              if (puVar5 == (undefined4 *)0x0) {
LAB_000f8cee:
                uVar6 = 0;
                ERR_put_error(0x10,0x10a,0x41,"crypto/ec/ecx_meth.c",0x51);
                CRYPTO_free(ptr);
                goto LAB_000f8c62;
              }
              do {
                puVar8 = puVar4;
                puVar9 = puVar2;
                puVar4 = puVar8 + 0x10;
                uVar11 = *(undefined4 *)(puVar8 + 4);
                uVar6 = *(undefined4 *)(puVar8 + 8);
                uVar7 = *(undefined4 *)(puVar8 + 0xc);
                *puVar9 = *(undefined4 *)puVar8;
                puVar9[1] = uVar11;
                puVar9[2] = uVar6;
                puVar9[3] = uVar7;
                puVar2 = puVar9 + 4;
              } while (puVar4 != puVar10 + 0x30);
              uVar6 = *(undefined4 *)puVar4;
              puVar9[5] = *(undefined4 *)(puVar8 + 0x14);
              puVar9[4] = uVar6;
              *(uchar *)(puVar9 + 6) = puVar8[0x18];
LAB_000f8c1a:
              if (iVar3 < 0x440) {
                if (iVar3 == 0x40a) {
                  FUN_000bc424(ptr);
                }
                else if (iVar3 == 0x40b) goto LAB_000f8ce6;
              }
              else if (iVar3 == 0x440) {
                FUN_000c1764(ptr,puVar5);
              }
            }
          }
          else {
            puVar5 = (undefined4 *)CRYPTO_secure_malloc(0x20,"crypto/ec/ecx_meth.c",0x4f);
            *(undefined4 **)((int)ptr + 0x3c) = puVar5;
            if (puVar5 == (undefined4 *)0x0) goto LAB_000f8cee;
            uVar6 = *(undefined4 *)(puVar10 + 4);
            uVar7 = *(undefined4 *)(puVar10 + 8);
            uVar11 = *(undefined4 *)(puVar10 + 0xc);
            *puVar5 = *(undefined4 *)puVar10;
            puVar5[1] = uVar6;
            puVar5[2] = uVar7;
            puVar5[3] = uVar11;
            uVar6 = *(undefined4 *)(puVar10 + 0x14);
            uVar7 = *(undefined4 *)(puVar10 + 0x18);
            uVar11 = *(undefined4 *)(puVar10 + 0x1c);
            puVar5[4] = *(undefined4 *)(puVar10 + 0x10);
            puVar5[5] = uVar6;
            puVar5[6] = uVar7;
            puVar5[7] = uVar11;
            if (iVar3 != 0x43f) goto LAB_000f8c1a;
            FUN_000bc378(ptr);
          }
          uVar6 = 1;
          EVP_PKEY_assign(param_1,iVar3,ptr);
          goto LAB_000f8c62;
        }
      }
      goto LAB_000f8c4c;
    }
LAB_000f8c70:
    puVar4 = local_2c;
    puVar10 = local_30;
    X509_ALGOR_get0((ASN1_OBJECT **)0x0,&local_24,(void **)0x0,local_28);
    if (local_24 == -1) goto LAB_000f8b72;
    iVar3 = 0x3a;
  }
  ERR_put_error(0x10,0x10a,0x66,"crypto/ec/ecx_meth.c",iVar3);
  uVar6 = 0;
LAB_000f8c62:
  ASN1_OCTET_STRING_free(x);
  return uVar6;
}
