// 功能：功能未能确认；可见对 OPENSSL_sk_push、OPENSSL_LH_insert 的调用。
// 名称：FUN_000a0e78
// 地址：0xa0e78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0e78(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  void *ptr;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = param_2[2];
  *param_3 = *param_2;
  iVar1 = OPENSSL_sk_push(uVar3,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    ptr = (void *)OPENSSL_LH_insert(*(undefined4 *)(param_1 + 8),param_3);
    uVar2 = 1;
    if (ptr != (void *)0x0) {
      OPENSSL_sk_delete_ptr(uVar3,ptr);
      CRYPTO_free(*(void **)((int)ptr + 4));
      CRYPTO_free(*(void **)((int)ptr + 8));
      CRYPTO_free(ptr);
      return 1;
    }
  }
  return uVar2;
}
