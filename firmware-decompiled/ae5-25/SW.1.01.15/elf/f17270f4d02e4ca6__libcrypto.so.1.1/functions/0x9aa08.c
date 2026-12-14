// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CMAC_CTX_new、CMAC_CTX_copy、CMAC_CTX_free、EVP_PKEY_assign，根据条件分支处理，读写参数对象字段，返回处理结果。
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
