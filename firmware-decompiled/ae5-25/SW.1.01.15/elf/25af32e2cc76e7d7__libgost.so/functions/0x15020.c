// 功能：实现 pkey_GOST01cp_encrypt：转换、编码或序列化数据；调用 EVP_PKEY_CTX_get0_pkey、EVP_PKEY_CTX_get_data、get_encryption_params、EVP_PKEY_CTX_get0_peerkey、RAND_bytes，使用字符串 "gost2001_keyx.c"，并访问全局量 LAB_000152d0，根据条件分支处理。
// 名称：pkey_GOST01cp_encrypt
// 地址：0x15020
// 组件：libgost.so
// 反编译器：Ghidra 12.2

uint pkey_GOST01cp_encrypt(EVP_PKEY_CTX *param_1,int param_2,int *param_3,undefined4 param_4)

{
  EVP_PKEY *pkey;
  void *pvVar1;
  int *piVar2;
  EVP_PKEY *pkey_00;
  int iVar3;
  EC_KEY *pEVar4;
  EC_POINT *pEVar5;
  int *piVar6;
  ASN1_OBJECT *pAVar7;
  bool bVar8;
  undefined4 *puVar9;
  int aiStack_10a4 [2];
  undefined4 local_109c;
  undefined4 uStack_1098;
  undefined1 auStack_1094 [32];
  undefined1 auStack_1074 [8];
  uchar auStack_106c [32];
  uchar auStack_104c [4];
  undefined1 auStack_1048 [4132];

  aiStack_10a4[0] = param_2;
  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  pvVar1 = EVP_PKEY_CTX_get_data(param_1);
  piVar2 = (int *)get_encryption_params(0);
  pkey_00 = EVP_PKEY_CTX_get0_peerkey(param_1);
  puVar9 = *(undefined4 **)((int)pvVar1 + 8);
  if (puVar9 == (undefined4 *)0x0) {
    if ((aiStack_10a4[0] != 0) && (iVar3 = RAND_bytes((uchar *)&local_109c,8), iVar3 < 1)) {
      ERR_GOST_error(0x77,0x7c,"gost2001_keyx.c",0x86);
      return 0;
    }
  }
  else {
    local_109c = *puVar9;
    uStack_1098 = puVar9[1];
  }
  if (pkey_00 == (EVP_PKEY *)0x0) {
    if (aiStack_10a4[0] == 0) {
LAB_000152d0:
      bVar8 = true;
      iVar3 = get_gost_engine_param(0);
      goto joined_r0x000152e0;
    }
    pkey_00 = EVP_PKEY_new();
    if (pkey_00 == (EVP_PKEY *)0x0) {
      piVar6 = (int *)0x0;
      goto LAB_00015328;
    }
    iVar3 = EVP_PKEY_base_id(pkey);
    pEVar4 = EC_KEY_new();
    EVP_PKEY_assign(pkey_00,iVar3,pEVar4);
    EVP_PKEY_copy_parameters(pkey_00,pkey);
    EVP_PKEY_get0(pkey_00);
    iVar3 = gost2001_keygen();
    if (iVar3 != 0) goto LAB_000152d0;
    piVar6 = (int *)0x0;
  }
  else {
    iVar3 = gost_get0_priv_key(pkey_00);
    if (iVar3 == 0) {
      ERR_GOST_error(0x77,0x79,"gost2001_keyx.c",0x8f);
      piVar6 = (int *)0x0;
      goto LAB_00015328;
    }
    bVar8 = false;
    iVar3 = get_gost_engine_param(0);
joined_r0x000152e0:
    if ((iVar3 == 0) && (piVar2 == (int *)gost_cipher_list)) {
      piVar2 = (int *)(gost_cipher_list + 0xc);
    }
    if (aiStack_10a4[0] != 0) {
      pEVar4 = EVP_PKEY_get0(pkey);
      pEVar5 = EC_KEY_get0_public_key(pEVar4);
      pvVar1 = EVP_PKEY_get0(pkey_00);
      FUN_00014d8c(auStack_1094,pEVar5,pvVar1,&local_109c);
      gost_init(auStack_1048,piVar2[1]);
      keyWrapCryptoPro(auStack_1048,auStack_1094,&local_109c,param_4,auStack_1074);
    }
    piVar6 = (int *)GOST_KEY_TRANSPORT_new();
    if ((((piVar6 != (int *)0x0) &&
         (iVar3 = ASN1_OCTET_STRING_set
                            (*(ASN1_OCTET_STRING **)(piVar6[1] + 8),(uchar *)&local_109c,8),
         iVar3 != 0)) &&
        (iVar3 = ASN1_OCTET_STRING_set(*(ASN1_OCTET_STRING **)(*piVar6 + 4),auStack_104c,4),
        iVar3 != 0)) &&
       (iVar3 = ASN1_OCTET_STRING_set(*(ASN1_OCTET_STRING **)*piVar6,auStack_106c,0x20), iVar3 != 0)
       ) {
      if (!bVar8) {
        ASN1_OBJECT_free(*(ASN1_OBJECT **)piVar6[1]);
        puVar9 = (undefined4 *)piVar6[1];
        pAVar7 = OBJ_nid2obj(*piVar2);
        *puVar9 = pAVar7;
        iVar3 = EVP_PKEY_CTX_ctrl(param_1,-1,-1,2,3,(void *)0x0);
        if (0 < iVar3) goto LAB_00015218;
        ERR_GOST_error(0x77,0x84,"gost2001_keyx.c",200);
        goto LAB_00015328;
      }
      if (aiStack_10a4[0] == 0) {
      }
      else {
        pkey = pkey_00;
      }
      iVar3 = X509_PUBKEY_set((X509_PUBKEY **)(piVar6[1] + 4),pkey);
      if (iVar3 != 0) {
        ASN1_OBJECT_free(*(ASN1_OBJECT **)piVar6[1]);
        puVar9 = (undefined4 *)piVar6[1];
        pAVar7 = OBJ_nid2obj(*piVar2);
        *puVar9 = pAVar7;
        if (pkey_00 != (EVP_PKEY *)0x0) {
          EVP_PKEY_free(pkey_00);
        }
LAB_00015218:
        piVar2 = (int *)0x0;
        if (aiStack_10a4[0] != 0) {
          piVar2 = aiStack_10a4;
        }
        iVar3 = i2d_GOST_KEY_TRANSPORT(piVar6,piVar2);
        *param_3 = iVar3;
        GOST_KEY_TRANSPORT_free(piVar6);
        return (uint)(iVar3 != 0);
      }
      bVar8 = true;
      ERR_GOST_error(0x77,0x65,"gost2001_keyx.c",0xbc);
    }
    if (pkey_00 == (EVP_PKEY *)0x0) {
      bVar8 = false;
    }
    if (!bVar8) goto LAB_00015328;
  }
  EVP_PKEY_free(pkey_00);
LAB_00015328:
  GOST_KEY_TRANSPORT_free(piVar6);
  return 0xffffffff;
}
