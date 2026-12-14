// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_MONT_CTX_free、OPENSSL_sk_num、OPENSSL_sk_value，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0013a658
// 地址：0x13a658
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0013a658(int param_1)

{
  int iVar1;
  int iVar2;

  BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x44));
  BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x48));
  BN_MONT_CTX_free(*(BN_MONT_CTX **)(param_1 + 0x4c));
  iVar2 = 0;
  while( true ) {
    iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x30));
    if (iVar1 <= iVar2) break;
    iVar1 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x30),iVar2);
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(iVar1 + 0x10));
    iVar2 = iVar2 + 1;
  }
  return 1;
}
