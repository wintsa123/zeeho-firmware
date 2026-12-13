// 功能：功能未能确认；可见对 BN_MONT_CTX_free、OPENSSL_sk_num 的调用。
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
