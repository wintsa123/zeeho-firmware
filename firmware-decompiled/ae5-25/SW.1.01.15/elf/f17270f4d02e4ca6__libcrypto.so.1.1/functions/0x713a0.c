// 功能：实现 PKCS5_pbe2_set_scrypt：设置、写入或发送数据；调用 ERR_put_error、EVP_PBE_scrypt、EVP_CIPHER_type、PBE2PARAM_new、OBJ_nid2obj，使用字符串 "crypto/asn1/p5_scrypt.c"，并访问全局量 LAB_00071576，根据条件分支处理。
// 名称：PKCS5_pbe2_set_scrypt
// 地址：0x713a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_CIPHER_CTX *
PKCS5_pbe2_set_scrypt
          (EVP_CIPHER *param_1,void *param_2,int param_3,void *param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
          undefined4 param_10)

{
  int iVar1;
  EVP_CIPHER_CTX *a;
  ASN1_OBJECT *pAVar2;
  ASN1_TYPE *pAVar3;
  int iVar4;
  size_t __n;
  EVP_CIPHER_CTX *ctx;
  int *piVar5;
  ASN1_INTEGER *pAVar6;
  EVP_CIPHER *pEVar7;
  EVP_CIPHER_CTX *a_00;
  int iVar8;
  X509_ALGOR *pXVar9;
  undefined8 uVar10;
  uchar auStack_38 [20];

  if (param_1 == (EVP_CIPHER *)0x0) {
    ERR_put_error(0xd,0xe7,0x43,"crypto/asn1/p5_scrypt.c",0x34);
    a = (EVP_CIPHER_CTX *)0x0;
    a_00 = (EVP_CIPHER_CTX *)0x0;
    ctx = (EVP_CIPHER_CTX *)0x0;
    goto LAB_00071576;
  }
  iVar1 = EVP_PBE_scrypt(0,0,0,0,param_5,param_6,param_7,param_8,param_9,param_10,0,0,0);
  if (iVar1 == 0) {
    iVar1 = 0x39;
    iVar4 = 0xe3;
  }
  else {
    iVar1 = EVP_CIPHER_type(param_1);
    if (iVar1 != 0) {
      a = (EVP_CIPHER_CTX *)PBE2PARAM_new();
      if (a == (EVP_CIPHER_CTX *)0x0) {
LAB_00071560:
        a_00 = (EVP_CIPHER_CTX *)0x0;
      }
      else {
        pXVar9 = (X509_ALGOR *)a->engine;
        pAVar2 = OBJ_nid2obj(iVar1);
        pXVar9->algorithm = pAVar2;
        pAVar3 = ASN1_TYPE_new();
        pXVar9->parameter = pAVar3;
        if (pAVar3 == (ASN1_TYPE *)0x0) goto LAB_00071560;
        iVar4 = EVP_CIPHER_iv_length(param_1);
        if (iVar4 != 0) {
          if (param_4 == (void *)0x0) {
            iVar4 = EVP_CIPHER_iv_length(param_1);
            iVar4 = RAND_bytes(auStack_38,iVar4);
            if (iVar4 < 1) {
              a_00 = (EVP_CIPHER_CTX *)0x0;
              ctx = (EVP_CIPHER_CTX *)0x0;
              goto LAB_00071576;
            }
          }
          else {
            __n = EVP_CIPHER_iv_length(param_1);
            memcpy(auStack_38,param_4,__n);
          }
        }
        ctx = EVP_CIPHER_CTX_new();
        if (ctx == (EVP_CIPHER_CTX *)0x0) goto LAB_00071560;
        iVar8 = 0;
        iVar4 = EVP_CipherInit_ex(ctx,param_1,(ENGINE *)0x0,(uchar *)0x0,auStack_38,0);
        if (iVar4 == 0) {
          a_00 = (EVP_CIPHER_CTX *)0x0;
          goto LAB_00071576;
        }
        iVar4 = EVP_CIPHER_param_to_asn1(ctx,pXVar9->parameter);
        if (iVar4 < 1) {
          ERR_put_error(0xd,0xe7,0x72,"crypto/asn1/p5_scrypt.c",0x61);
          a_00 = (EVP_CIPHER_CTX *)0x0;
          goto LAB_00071576;
        }
        EVP_CIPHER_CTX_free(ctx);
        if (iVar1 == 0x25) {
          iVar8 = EVP_CIPHER_key_length(param_1);
        }
        X509_ALGOR_free((X509_ALGOR *)a->cipher);
        piVar5 = (int *)SCRYPT_PARAMS_new();
        if (piVar5 == (int *)0x0) {
LAB_00071592:
          pEVar7 = (EVP_CIPHER *)0x0;
LAB_00071594:
          ERR_put_error(0xd,0xe8,0x41,"crypto/asn1/p5_scrypt.c",0xcd);
LAB_000715a6:
          SCRYPT_PARAMS_free(piVar5);
          X509_ALGOR_free((X509_ALGOR *)pEVar7);
          a_00 = (EVP_CIPHER_CTX *)0x0;
          a->cipher = (EVP_CIPHER *)0x0;
        }
        else {
          if (param_3 == 0) {
            param_3 = 8;
          }
          iVar1 = ASN1_STRING_set((ASN1_STRING *)*piVar5,param_2,param_3);
          if (iVar1 == 0) goto LAB_00071592;
          if ((param_2 == (void *)0x0) &&
             (iVar1 = RAND_bytes(*(uchar **)(*piVar5 + 8),param_3), iVar1 < 1)) {
            pEVar7 = (EVP_CIPHER *)0x0;
            goto LAB_000715a6;
          }
          uVar10 = ASN1_INTEGER_set_uint64(piVar5[1]);
          if ((int)uVar10 == 0) goto LAB_00071592;
          uVar10 = ASN1_INTEGER_set_uint64
                             (piVar5[2],(int)((ulonglong)uVar10 >> 0x20),param_7,param_8);
          if (((int)uVar10 == 0) ||
             (iVar1 = ASN1_INTEGER_set_uint64
                                (piVar5[3],(int)((ulonglong)uVar10 >> 0x20),param_9,param_10),
             iVar1 == 0)) goto LAB_00071592;
          if (iVar8 != 0) {
            pAVar6 = ASN1_INTEGER_new();
            piVar5[4] = (int)pAVar6;
            if ((pAVar6 == (ASN1_INTEGER *)0x0) || (iVar1 = ASN1_INTEGER_set_int64(), iVar1 == 0))
            goto LAB_00071592;
          }
          pEVar7 = (EVP_CIPHER *)X509_ALGOR_new();
          if (pEVar7 == (EVP_CIPHER *)0x0) goto LAB_00071592;
          pAVar2 = OBJ_nid2obj(0x3cd);
          pEVar7->nid = (int)pAVar2;
          iVar1 = ASN1_TYPE_pack_sequence(SCRYPT_PARAMS_it,piVar5,&pEVar7->block_size);
          if (iVar1 == 0) goto LAB_00071594;
          SCRYPT_PARAMS_free(piVar5);
          a->cipher = pEVar7;
          a_00 = (EVP_CIPHER_CTX *)X509_ALGOR_new();
          if (a_00 == (EVP_CIPHER_CTX *)0x0) goto LAB_00071560;
          pEVar7 = (EVP_CIPHER *)OBJ_nid2obj(0xa1);
          a_00->cipher = pEVar7;
          iVar1 = ASN1_TYPE_pack_sequence(PBE2PARAM_it,a,&a_00->engine);
          if (iVar1 != 0) {
            PBE2PARAM_free((PBE2PARAM *)a);
            return a_00;
          }
        }
      }
      ERR_put_error(0xd,0xe7,0x41,"crypto/asn1/p5_scrypt.c",0x8a);
      ctx = (EVP_CIPHER_CTX *)0x0;
      goto LAB_00071576;
    }
    iVar1 = 0x40;
    iVar4 = 0x6c;
  }
  a = (EVP_CIPHER_CTX *)0x0;
  ERR_put_error(0xd,0xe7,iVar4,"crypto/asn1/p5_scrypt.c",iVar1);
  a_00 = a;
  ctx = a;
LAB_00071576:
  PBE2PARAM_free((PBE2PARAM *)a);
  X509_ALGOR_free((X509_ALGOR *)a_00);
  EVP_CIPHER_CTX_free(ctx);
  return (EVP_CIPHER_CTX *)0x0;
}
