// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_ALGOR_get0、OBJ_obj2nid、ERR_put_error、EVP_DigestVerifyInit，使用字符串 "crypto/ec/ecx_meth.c"，根据条件分支处理。
// 名称：FUN_000f86fc
// 地址：0xf86fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000f86fc(EVP_MD_CTX *param_1,undefined4 param_2,undefined4 param_3,X509_ALGOR *param_4,
            undefined4 param_5,EVP_PKEY *param_6)

{
  int iVar1;
  undefined4 uVar2;
  ASN1_OBJECT *local_10;
  int local_c;

  X509_ALGOR_get0(&local_10,&local_c,(void **)0x0,param_4);
  iVar1 = OBJ_obj2nid(local_10);
  if ((1 < iVar1 - 0x43fU) || (local_c != -1)) {
    ERR_put_error(0x10,0x10e,0x66,"crypto/ec/ecx_meth.c",0x204);
    return 0;
  }
  iVar1 = EVP_DigestVerifyInit(param_1,(EVP_PKEY_CTX **)0x0,(EVP_MD *)0x0,(ENGINE *)0x0,param_6);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 2;
  }
  return uVar2;
}
