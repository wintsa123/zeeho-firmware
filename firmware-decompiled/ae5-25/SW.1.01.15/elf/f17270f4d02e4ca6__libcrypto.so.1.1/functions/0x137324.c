// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get0_pkey、EVP_PKEY_CTX_ctrl、RSA_pkey_ctx_ctrl、EVP_MD_size、EVP_PKEY_size，根据条件分支处理，返回处理结果。
// 名称：FUN_00137324
// 地址：0x137324
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_STRING * FUN_00137324(EVP_PKEY_CTX *param_1)

{
  EVP_PKEY *pkey;
  int iVar1;
  RSA_PSS_PARAMS *a;
  ASN1_STRING *pAVar2;
  int iVar3;
  uint uVar4;
  EVP_MD *local_24;
  undefined4 uStack_20;
  int local_1c [2];

  pkey = EVP_PKEY_CTX_get0_pkey(param_1);
  iVar1 = EVP_PKEY_CTX_ctrl(param_1,-1,0xf8,0xd,0,&local_24);
  if (((0 < iVar1) && (iVar1 = RSA_pkey_ctx_ctrl(param_1,0x3f8,0x1008,0,&uStack_20), 0 < iVar1)) &&
     (iVar1 = RSA_pkey_ctx_ctrl(param_1,0x18,0x1007,0,local_1c), iVar1 != 0)) {
    if (local_1c[0] == -1) {
      local_1c[0] = EVP_MD_size(local_24);
    }
    else if (local_1c[0] == -2) {
      iVar1 = EVP_PKEY_size(pkey);
      iVar3 = EVP_MD_size(local_24);
      local_1c[0] = (iVar1 - iVar3) + -2;
      uVar4 = EVP_PKEY_bits(pkey);
      if ((uVar4 & 7) == 1) {
        local_1c[0] = local_1c[0] + -1;
      }
    }
    a = (RSA_PSS_PARAMS *)FUN_0013729c(local_24,uStack_20,local_1c[0]);
    if (a != (RSA_PSS_PARAMS *)0x0) {
      pAVar2 = ASN1_item_pack(a,(ASN1_ITEM *)RSA_PSS_PARAMS_it,(ASN1_OCTET_STRING **)0x0);
      RSA_PSS_PARAMS_free(a);
      return pAVar2;
    }
  }
  return (ASN1_STRING *)0x0;
}
