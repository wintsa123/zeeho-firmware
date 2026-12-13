// 功能：功能未能确认；可见对 CMAC_CTX_new、CMAC_CTX_copy 的调用。
// 名称：FUN_0009aa08
// 地址：0x9aa08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009aa08(int param_1,EVP_PKEY *param_2)

{
  CMAC_CTX *out;
  int iVar1;

  out = CMAC_CTX_new();
  if (out == (CMAC_CTX *)0x0) {
    return 0;
  }
  iVar1 = CMAC_CTX_copy(out,*(CMAC_CTX **)(param_1 + 0x14));
  if (iVar1 == 0) {
    CMAC_CTX_free(out);
    return 0;
  }
  EVP_PKEY_assign(param_2,0x37e,out);
  return 1;
}
