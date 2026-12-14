// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new_null、ERR_put_error、OPENSSL_sk_num、OPENSSL_sk_value、OPENSSL_sk_push，使用字符串 "crypto/x509/x_name.c"，并访问全局量 LAB_001629d0，根据条件分支处理。
// 名称：FUN_00162934
// 地址：0x162934
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00162934(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  X509_NAME_ENTRY *a;
  ASN1_OBJECT *pAVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  ASN1_STRING *in;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  ASN1_STRING *dst;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int local_44;
  uchar *local_30;
  ASN1_VALUE *local_2c [2];

  iVar2 = OPENSSL_sk_new_null();
  if (iVar2 == 0) {
    ERR_put_error(0xb,0x9c,0x41,"crypto/x509/x_name.c",0x13d);
    uVar9 = 0;
    a = (X509_NAME_ENTRY *)0x0;
  }
  else {
    local_44 = -1;
    iVar14 = 0;
    iVar16 = 0;
    iVar3 = OPENSSL_sk_num(*param_1);
    if (0 < iVar3) {
      do {
        puVar4 = (undefined4 *)OPENSSL_sk_value(*param_1,iVar14);
        if (puVar4[2] != local_44) {
          iVar16 = OPENSSL_sk_new_null();
          if (iVar16 == 0) {
            uVar9 = 0;
            a = (X509_NAME_ENTRY *)0x0;
            goto LAB_001629d0;
          }
          iVar3 = OPENSSL_sk_push(iVar2,iVar16);
          if (iVar3 == 0) {
            OPENSSL_sk_free(iVar16);
            ERR_put_error(0xb,0x9c,0x41,"crypto/x509/x_name.c",0x148);
            uVar9 = 0;
            a = (X509_NAME_ENTRY *)0x0;
            goto LAB_001629d0;
          }
          local_44 = puVar4[2];
        }
        a = X509_NAME_ENTRY_new();
        if (a == (X509_NAME_ENTRY *)0x0) {
          ERR_put_error(0xb,0x9c,0x41,"crypto/x509/x_name.c",0x14f);
          uVar9 = 0;
          goto LAB_001629d0;
        }
        pAVar5 = OBJ_dup((ASN1_OBJECT *)*puVar4);
        a->object = pAVar5;
        if (pAVar5 == (ASN1_OBJECT *)0x0) {
          iVar3 = 0x154;
LAB_00162bc6:
          uVar9 = 0;
          ERR_put_error(0xb,0x9c,0x41,"crypto/x509/x_name.c",iVar3);
          goto LAB_001629d0;
        }
        in = (ASN1_STRING *)puVar4[1];
        dst = a->value;
        uVar6 = ASN1_tag2bit(in->type);
        if ((uVar6 & 0x2956) == 0) {
          iVar3 = ASN1_STRING_copy(dst,in);
          if (iVar3 == 0) {
            uVar9 = 0;
            goto LAB_001629d0;
          }
        }
        else {
          dst->type = 0xc;
          iVar3 = ASN1_STRING_to_UTF8(&dst->data,in);
          dst->length = iVar3;
          if (iVar3 == -1) {
            uVar9 = 0;
            goto LAB_001629d0;
          }
          pbVar10 = dst->data;
          if (0 < iVar3) {
            do {
              iVar7 = FUN_000a5114(*pbVar10,8);
              if (iVar7 == 0) {
                pbVar12 = pbVar10 + iVar3;
                goto LAB_00162b10;
              }
              iVar3 = iVar3 + -1;
              pbVar10 = pbVar10 + 1;
            } while (iVar3 != 0);
          }
LAB_00162ba0:
          iVar3 = 0;
LAB_001629f6:
          dst->length = iVar3;
        }
        iVar3 = OPENSSL_sk_push(iVar16,a);
        if (iVar3 == 0) {
          iVar3 = 0x15a;
          goto LAB_00162bc6;
        }
        iVar14 = iVar14 + 1;
        iVar3 = OPENSSL_sk_num(*param_1);
      } while (iVar14 < iVar3);
    }
    iVar16 = 0;
    iVar3 = 0;
    do {
      iVar14 = OPENSSL_sk_num(iVar2);
      if (iVar14 <= iVar3) {
        param_1[4] = iVar16;
        local_30 = CRYPTO_malloc(iVar16,"crypto/x509/x_name.c",0x166);
        if (local_30 != (uchar *)0x0) {
          param_1[3] = local_30;
          iVar3 = 0;
          goto LAB_00162ab6;
        }
        ERR_put_error(0xb,0x9c,0x41,"crypto/x509/x_name.c",0x168);
        uVar9 = 0;
        a = (X509_NAME_ENTRY *)0x0;
        goto LAB_001629d0;
      }
      local_2c[0] = (ASN1_VALUE *)OPENSSL_sk_value(iVar2,iVar3);
      iVar14 = ASN1_item_ex_i2d(local_2c,(uchar **)0x0,(ASN1_ITEM *)&DAT_001d5608,-1,-1);
      iVar16 = iVar16 + iVar14;
      iVar3 = iVar3 + 1;
    } while (-1 < iVar14);
    uVar9 = 0;
    a = (X509_NAME_ENTRY *)0x0;
  }
  goto LAB_001629d0;
LAB_00162b10:
  pbVar12 = pbVar12 + -1;
  iVar7 = FUN_000a5114(*pbVar12,8);
  if (iVar7 != 0) goto LAB_00162b0c;
  pbVar11 = (byte *)0x0;
  pbVar12 = dst->data;
  do {
    pbVar13 = pbVar12 + 1;
    bVar1 = *pbVar10;
    if ((int)((uint)bVar1 << 0x18) < 0) {
      pbVar15 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
      *pbVar12 = bVar1;
    }
    else {
      iVar7 = FUN_000a5114(bVar1,8);
      if (iVar7 == 0) {
        pbVar15 = pbVar10 + 1;
        pbVar11 = pbVar11 + 1;
        bVar1 = FUN_000a5134(*pbVar10);
        *pbVar12 = bVar1;
      }
      else {
        iVar7 = (int)pbVar11 - (int)pbVar10;
        *pbVar12 = 0x20;
        pbVar15 = pbVar10;
        do {
          pbVar15 = pbVar15 + 1;
          iVar8 = FUN_000a5114(*pbVar15,8);
          pbVar11 = pbVar15 + iVar7;
        } while (iVar8 != 0);
      }
    }
    pbVar10 = pbVar15;
    pbVar12 = pbVar13;
  } while ((int)pbVar11 < iVar3);
  iVar3 = (int)pbVar13 - (int)dst->data;
  goto LAB_001629f6;
LAB_00162b0c:
  iVar3 = iVar3 + -1;
  if (iVar3 == 0) goto LAB_00162ba0;
  goto LAB_00162b10;
  while( true ) {
    local_2c[0] = (ASN1_VALUE *)OPENSSL_sk_value(iVar2,iVar3);
    iVar16 = ASN1_item_ex_i2d(local_2c,&local_30,(ASN1_ITEM *)&DAT_001d5608,-1,-1);
    iVar3 = iVar3 + 1;
    if (iVar16 < 0) break;
LAB_00162ab6:
    iVar16 = OPENSSL_sk_num(iVar2);
    if (iVar16 <= iVar3) break;
  }
  uVar9 = 1;
  a = (X509_NAME_ENTRY *)0x0;
LAB_001629d0:
  X509_NAME_ENTRY_free(a);
  OPENSSL_sk_pop_free(iVar2,&LAB_00162818_1);
  return uVar9;
}
