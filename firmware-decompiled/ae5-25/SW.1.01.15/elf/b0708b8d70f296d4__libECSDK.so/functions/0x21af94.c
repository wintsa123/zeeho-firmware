// 功能：实现 cms_RecipientInfo_pwri_crypt：处理相关业务逻辑；调用 EVP_CIPHER_CTX_init、ERR_put_error、OBJ_obj2nid、d2i_X509_ALGOR、OBJ_nid2sn，使用字符串 "cms_pwri.c"，并访问全局量 LAB_0021aff4，根据条件分支处理。
// 名称：cms_RecipientInfo_pwri_crypt
// 地址：0x21af94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 cms_RecipientInfo_pwri_crypt(int param_1,int param_2,int param_3)

{
  int iVar1;
  X509_ALGOR *a;
  char *name;
  EVP_CIPHER *cipher;
  int iVar2;
  uint uVar3;
  uchar *out;
  int extraout_r1;
  uchar *in;
  long *plVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  uchar *local_bc;
  int iStack_b8;
  EVP_CIPHER_CTX EStack_b4;

  iVar9 = *(int *)(param_2 + 4);
  iVar6 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  local_bc = (uchar *)0x0;
  EVP_CIPHER_CTX_init(&EStack_b4);
  if (*(int *)(iVar9 + 0x10) == 0) {
    ERR_put_error(0x2e,0xa7,0xb2,"cms_pwri.c",0x152);
    return 0;
  }
  puVar7 = *(undefined4 **)(iVar9 + 8);
  if ((puVar7 == (undefined4 *)0x0) || (iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar7), iVar1 != 0x37d)
     ) {
    ERR_put_error(0x2e,0xa7,0xb3,"cms_pwri.c",0x159);
    return 0;
  }
  if (*(int *)puVar7[1] != 0x10) {
LAB_0021aff4:
    ERR_put_error(0x2e,0xa7,0xb0,"cms_pwri.c",0x164);
    return 0;
  }
  plVar4 = (long *)((int *)puVar7[1])[1];
  local_bc = (uchar *)plVar4[2];
  a = d2i_X509_ALGOR((X509_ALGOR **)0x0,&local_bc,*plVar4);
  if (a == (X509_ALGOR *)0x0) goto LAB_0021aff4;
  iVar1 = OBJ_obj2nid(a->algorithm);
  name = OBJ_nid2sn(iVar1);
  cipher = EVP_get_cipherbyname(name);
  if (cipher == (EVP_CIPHER *)0x0) {
    ERR_put_error(0x2e,0xa7,0x94,"cms_pwri.c",0x16b);
    uVar10 = 0;
  }
  else {
    iVar1 = EVP_CipherInit_ex(&EStack_b4,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,param_3);
    if (iVar1 == 0) {
LAB_0021b052:
      uVar10 = 0;
    }
    else {
      EVP_CIPHER_CTX_set_padding(&EStack_b4,0);
      iVar1 = EVP_CIPHER_asn1_to_param(&EStack_b4,a->parameter);
      if (iVar1 < 0) {
        uVar10 = 0;
        ERR_put_error(0x2e,0xa7,0x66,"cms_pwri.c",0x175);
      }
      else {
        iVar1 = EVP_PBE_CipherInit((ASN1_OBJECT *)**(undefined4 **)(iVar9 + 4),
                                   *(char **)(iVar9 + 0x10),*(int *)(iVar9 + 0x14),
                                   (ASN1_TYPE *)(*(undefined4 **)(iVar9 + 4))[1],&EStack_b4,param_3)
        ;
        if (-1 < iVar1) {
          if (param_3 == 0) {
            out = CRYPTO_malloc(**(int **)(iVar9 + 0xc),"cms_pwri.c",0x195);
            if (out == (uchar *)0x0) {
              ERR_put_error(0x2e,0xa7,0x41,"cms_pwri.c",0x198);
              uVar10 = 0;
              goto LAB_0021b056;
            }
            in = (uchar *)(*(uint **)(iVar9 + 0xc))[2];
            uVar3 = **(uint **)(iVar9 + 0xc);
            iVar9 = EVP_CIPHER_CTX_block_size(&EStack_b4);
            if ((((uint)(iVar9 * 2) <= uVar3) && (__aeabi_uidivmod(uVar3,iVar9), extraout_r1 == 0))
               && (pbVar11 = CRYPTO_malloc(uVar3,"cms_pwri.c",0xec), pbVar11 != (byte *)0x0)) {
              iVar1 = uVar3 + iVar9 * -2;
              EVP_DecryptUpdate(&EStack_b4,pbVar11 + iVar1,&iStack_b8,in + iVar1,iVar9 * 2);
              EVP_DecryptUpdate(&EStack_b4,pbVar11,&iStack_b8,pbVar11 + iVar1 + iVar9,iVar9);
              EVP_DecryptUpdate(&EStack_b4,pbVar11,&iStack_b8,in,iVar1 + iVar9);
              EVP_DecryptInit_ex(&EStack_b4,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,
                                 (uchar *)0x0);
              EVP_DecryptUpdate(&EStack_b4,pbVar11,&iStack_b8,pbVar11,uVar3);
              if (((byte)((pbVar11[1] ^ pbVar11[4]) & (pbVar11[2] ^ pbVar11[5]) &
                         (pbVar11[3] ^ pbVar11[6])) == 0xff) &&
                 (uVar8 = (uint)*pbVar11, uVar8 - 4 <= uVar3)) {
                uVar10 = 1;
                memcpy(out,pbVar11 + 4,uVar8);
                OPENSSL_cleanse(pbVar11,uVar3);
                CRYPTO_free(pbVar11);
                *(uchar **)(iVar6 + 0x10) = out;
                *(uint *)(iVar6 + 0x14) = uVar8;
                goto LAB_0021b056;
              }
              OPENSSL_cleanse(pbVar11,uVar3);
              CRYPTO_free(pbVar11);
            }
            ERR_put_error(0x2e,0xa7,0xb4,"cms_pwri.c",0x19e);
          }
          else {
            uVar8 = *(uint *)(iVar6 + 0x14);
            iVar1 = EVP_CIPHER_CTX_block_size(&EStack_b4);
            iVar2 = __aeabi_uidiv(uVar8 + 3 + iVar1,iVar1);
            uVar3 = iVar2 * iVar1;
            bVar13 = uVar3 <= (uint)(iVar1 * 2);
            bVar12 = iVar1 * 2 == uVar3;
            if (!bVar13 || bVar12) {
              bVar13 = 0xfe < uVar8;
              bVar12 = uVar8 == 0xff;
            }
            if ((bVar13 && !bVar12) ||
               (out = CRYPTO_malloc(uVar3,"cms_pwri.c",0x18b), out == (uchar *)0x0))
            goto LAB_0021b052;
            uVar8 = *(uint *)(iVar6 + 0x14);
            pbVar11 = *(byte **)(iVar6 + 0x10);
            iVar6 = EVP_CIPHER_CTX_block_size(&EStack_b4);
            iVar1 = __aeabi_uidiv(uVar8 + 3 + iVar6,iVar6);
            uVar3 = iVar1 * iVar6;
            if (((uint)(iVar6 << 1) <= uVar3) && (uVar8 < 0x100)) {
              *out = (uchar)uVar8;
              out[1] = ~*pbVar11;
              out[2] = ~pbVar11[1];
              out[3] = ~pbVar11[2];
              memcpy(out + 4,pbVar11,uVar8);
              if ((uVar3 <= uVar8 + 4) ||
                 (iVar6 = RAND_bytes(out + uVar8 + 4,(uVar3 - uVar8) + -4), 0 < iVar6)) {
                EVP_EncryptUpdate(&EStack_b4,out,&iStack_b8,out,uVar3);
                uVar10 = 1;
                EVP_EncryptUpdate(&EStack_b4,out,&iStack_b8,out,uVar3);
                puVar5 = *(uint **)(iVar9 + 0xc);
                puVar5[2] = (uint)out;
                *puVar5 = uVar3;
                goto LAB_0021b056;
              }
            }
          }
          uVar10 = 0;
          EVP_CIPHER_CTX_cleanup(&EStack_b4);
          CRYPTO_free(out);
          goto LAB_0021b05c;
        }
        uVar10 = 0;
        ERR_put_error(0x2e,0xa7,6,"cms_pwri.c",0x180);
      }
    }
  }
LAB_0021b056:
  EVP_CIPHER_CTX_cleanup(&EStack_b4);
LAB_0021b05c:
  X509_ALGOR_free(a);
  return uVar10;
}
