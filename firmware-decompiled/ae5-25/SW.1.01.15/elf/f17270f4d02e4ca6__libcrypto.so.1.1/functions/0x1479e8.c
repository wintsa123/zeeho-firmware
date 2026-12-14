// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get_data、EVP_PKEY_CTX_get0_pkey、EVP_PKEY_get0_siphash、ASN1_OCTET_STRING_set、ASN1_STRING_get0_data，根据条件分支处理，返回处理结果。
// 名称：FUN_001479e8
// 地址：0x1479e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001479e8(EVP_PKEY_CTX *param_1,int param_2,int param_3,void *param_4)

{
  ASN1_STRING *str;
  undefined4 uVar1;
  EVP_PKEY *pEVar2;
  int iVar3;
  int local_1c;

  str = EVP_PKEY_CTX_get_data(param_1);
  if (param_2 < 8) {
    if (param_2 < 6) {
      if (param_2 == 1) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0xfffffffe;
      }
    }
    else {
      if (param_2 == 6) {
        local_1c = param_3;
      }
      else {
        pEVar2 = EVP_PKEY_CTX_get0_pkey(param_1);
        param_4 = (void *)EVP_PKEY_get0_siphash(pEVar2,&local_1c);
      }
      if (((param_4 == (void *)0x0) || (local_1c != 0x10)) ||
         (iVar3 = ASN1_OCTET_STRING_set(str,param_4,0x10), iVar3 == 0)) {
        return 0;
      }
      uVar1 = ASN1_STRING_get0_data(str);
      uVar1 = FUN_00147148(str + 1,uVar1,0);
    }
  }
  else {
    if (param_2 == 0xe) {
      uVar1 = FUN_00147130(str + 1,param_3);
      return uVar1;
    }
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
