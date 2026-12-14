// 功能：实现 EVP_PKEY_paramgen：处理相关业务逻辑；调用 ERR_put_error、EVP_PKEY_new、EVP_PKEY_free，使用字符串 "crypto/evp/pmeth_gn.c"，根据条件分支处理，读写参数对象字段。
// 名称：EVP_PKEY_paramgen
// 地址：0x1105b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_paramgen(EVP_PKEY_CTX *ctx,EVP_PKEY **ppkey)

{
  int iVar1;
  EVP_PKEY *pEVar2;
  code *pcVar3;

  if (((ctx == (EVP_PKEY_CTX *)0x0) || (*(int *)ctx == 0)) ||
     (pcVar3 = *(code **)(*(int *)ctx + 0x18), pcVar3 == (code *)0x0)) {
    iVar1 = -2;
    ERR_put_error(6,0x94,0x96,"crypto/evp/pmeth_gn.c",0x28);
  }
  else if (*(int *)(ctx + 0x10) == 2) {
    if (ppkey == (EVP_PKEY **)0x0) {
      iVar1 = -1;
    }
    else {
      pEVar2 = *ppkey;
      if (pEVar2 == (EVP_PKEY *)0x0) {
        pEVar2 = EVP_PKEY_new();
        *ppkey = pEVar2;
        if (pEVar2 == (EVP_PKEY *)0x0) {
          ERR_put_error(6,0x94,0x41,"crypto/evp/pmeth_gn.c",0x39);
          return -1;
        }
        pcVar3 = *(code **)(*(int *)ctx + 0x18);
      }
      iVar1 = (*pcVar3)(ctx,pEVar2);
      if (iVar1 < 1) {
        EVP_PKEY_free(*ppkey);
        *ppkey = (EVP_PKEY *)0x0;
        return iVar1;
      }
    }
  }
  else {
    iVar1 = -1;
    ERR_put_error(6,0x94,0x97,"crypto/evp/pmeth_gn.c",0x2e);
  }
  return iVar1;
}
