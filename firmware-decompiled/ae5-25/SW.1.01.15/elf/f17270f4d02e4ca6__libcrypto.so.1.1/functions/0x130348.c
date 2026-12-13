// 功能：功能未能确认；可见对 EVP_PKEY_CTX_get_data、EVP_PKEY_CTX_get0_pkey 的调用。
// 名称：FUN_00130348
// 地址：0x130348
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00130348(EVP_PKEY_CTX *param_1,int param_2,int param_3,void *param_4)

{
  ASN1_STRING *str;
  undefined4 uVar1;
  int iVar2;
  EVP_PKEY *pEVar3;
  int local_1c;

  str = EVP_PKEY_CTX_get_data(param_1);
  if (param_2 == 1) {
    return 1;
  }
  if (param_2 - 6U < 2) {
    if (param_2 == 6) {
      local_1c = param_3;
    }
    else {
      pEVar3 = EVP_PKEY_CTX_get0_pkey(param_1);
      param_4 = (void *)EVP_PKEY_get0_poly1305(pEVar3,&local_1c);
    }
    if (((param_4 != (void *)0x0) && (local_1c == 0x20)) &&
       (iVar2 = ASN1_OCTET_STRING_set(str,param_4,0x20), iVar2 != 0)) {
      uVar1 = ASN1_STRING_get0_data(str);
      FUN_00130164(str + 1,uVar1);
      return 1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
