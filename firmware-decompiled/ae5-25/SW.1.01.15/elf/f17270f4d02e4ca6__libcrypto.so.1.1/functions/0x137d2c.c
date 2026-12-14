// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_obj2nid、ERR_put_error、ASN1_TYPE_unpack_sequence、RSA_PSS_PARAMS_free、FUN_0013747c，使用字符串 "crypto/rsa/rsa_ameth.c"，并访问全局量 LAB_00137d9a，根据条件分支处理。
// 名称：FUN_00137d2c
// 地址：0x137d2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00137d2c(EVP_MD_CTX *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,EVP_PKEY *param_6)

{
  int iVar1;
  RSA_PSS_PARAMS *a;
  int iVar2;
  RSA_PSS_PARAMS *a_00;
  X509_ALGOR *pXVar3;
  EVP_PKEY_CTX *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  EVP_MD *local_20;
  EVP_MD *local_1c;

  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_4);
  if (iVar1 != 0x390) {
    ERR_put_error(4,0x94,0x9b,"crypto/rsa/rsa_ameth.c",0x2f9);
    return 0xffffffff;
  }
  local_2c = (EVP_PKEY_CTX *)0x0;
  local_24 = 0;
  local_20 = (EVP_MD *)0x0;
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_4);
  if (iVar1 != 0x390) {
    ERR_put_error(4,0x9b,0x9b,"crypto/rsa/rsa_ameth.c",0x289);
    return 0xffffffff;
  }
  a = (RSA_PSS_PARAMS *)ASN1_TYPE_unpack_sequence(RSA_PSS_PARAMS_it,param_4[1]);
  a_00 = a;
  if ((a != (RSA_PSS_PARAMS *)0x0) && (pXVar3 = a->maskGenAlgorithm, pXVar3 != (X509_ALGOR *)0x0)) {
    iVar1 = OBJ_obj2nid(pXVar3->algorithm);
    if (iVar1 == 0x38f) {
      pXVar3 = (X509_ALGOR *)ASN1_TYPE_unpack_sequence(X509_ALGOR_it,pXVar3->parameter);
      a[1].hashAlgorithm = pXVar3;
      if (pXVar3 != (X509_ALGOR *)0x0) goto LAB_00137d9a;
    }
    else {
      a[1].hashAlgorithm = (X509_ALGOR *)0x0;
    }
    a_00 = (RSA_PSS_PARAMS *)0x0;
    RSA_PSS_PARAMS_free(a);
  }
LAB_00137d9a:
  iVar1 = FUN_0013747c(a_00,&local_20,&local_24,&local_28);
  if (iVar1 == 0) {
    iVar2 = 0x290;
    iVar1 = 0x95;
LAB_00137e3a:
    ERR_put_error(4,0x9b,iVar1,"crypto/rsa/rsa_ameth.c",iVar2);
  }
  else {
    if (param_6 == (EVP_PKEY *)0x0) {
      iVar1 = EVP_PKEY_CTX_ctrl(local_2c,-1,0xf8,0xd,0,&local_1c);
      if (iVar1 < 1) goto LAB_00137e44;
      iVar1 = EVP_MD_type(local_20);
      iVar2 = EVP_MD_type(local_1c);
      if (iVar1 != iVar2) {
        iVar2 = 0x29d;
        iVar1 = 0x9e;
        goto LAB_00137e3a;
      }
    }
    else {
      iVar1 = EVP_DigestVerifyInit(param_1,&local_2c,local_20,(ENGINE *)0x0,param_6);
      if (iVar1 == 0) goto LAB_00137e44;
    }
    iVar1 = RSA_pkey_ctx_ctrl(local_2c,0xffffffff,0x1001,6,0);
    if (((0 < iVar1) && (iVar1 = RSA_pkey_ctx_ctrl(local_2c,0x18,0x1002,local_28,0), 0 < iVar1)) &&
       (iVar1 = RSA_pkey_ctx_ctrl(local_2c,0x3f8,0x1005,0,local_24), 0 < iVar1)) {
      RSA_PSS_PARAMS_free(a_00);
      return 2;
    }
  }
LAB_00137e44:
  RSA_PSS_PARAMS_free(a_00);
  return 0xffffffff;
}
