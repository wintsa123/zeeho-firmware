// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_new、EVP_shake256、EVP_DigestInit_ex、EVP_DigestUpdate、EVP_DigestFinalXOF，操作全局量 DAT_001db9c4，根据条件分支处理，返回处理结果。
// 名称：FUN_000c1180
// 地址：0xc1180
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c1180(undefined4 param_1,void *param_2)

{
  EVP_MD_CTX *ctx;
  EVP_MD *type;
  int iVar1;
  undefined1 auStack_194 [56];
  byte local_15c [55];
  byte local_125;
  undefined1 local_124;
  undefined1 auStack_120 [264];

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    type = (EVP_MD *)EVP_shake256();
    iVar1 = EVP_DigestInit_ex(ctx,type,(ENGINE *)0x0);
    if ((iVar1 != 0) && (iVar1 = EVP_DigestUpdate(ctx,param_2,0x39), iVar1 != 0)) {
      iVar1 = EVP_DigestFinalXOF(ctx,local_15c,0x39);
      if (iVar1 != 0) {
        EVP_MD_CTX_free(ctx);
        local_15c[0] = local_15c[0] & 0xfc;
        local_125 = local_125 | 0x80;
        local_124 = 0;
        FUN_000c3a00(auStack_194,local_15c,0x39);
        FUN_000c3da8(auStack_194,auStack_194);
        FUN_000c3da8(auStack_194,auStack_194);
        FUN_000be61c(auStack_120,DAT_001db9c4,auStack_194);
        FUN_000c00cc(param_1,auStack_120);
        FUN_000c39f8(auStack_194);
        FUN_000c00c4(auStack_120);
        OPENSSL_cleanse(local_15c,0x39);
        return 0xffffffff;
      }
    }
    EVP_MD_CTX_free(ctx);
  }
  return 0;
}
