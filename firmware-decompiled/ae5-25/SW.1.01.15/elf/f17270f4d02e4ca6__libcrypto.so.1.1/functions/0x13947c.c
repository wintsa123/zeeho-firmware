// 功能：功能未能确认；可见对 RSA_get_multi_prime_extra_count、OPENSSL_sk_value 的调用。
// 名称：RSA_get0_multi_prime_factors
// 地址：0x13947c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_get0_multi_prime_factors(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  iVar1 = RSA_get_multi_prime_extra_count();
  uVar5 = 0;
  if (iVar1 != 0) {
    if (0 < iVar1) {
      puVar4 = (undefined4 *)(param_2 + -4);
      iVar3 = 0;
      do {
        puVar2 = (undefined4 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x30),iVar3);
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar2;
      } while (iVar1 != iVar3);
    }
    uVar5 = 1;
  }
  return uVar5;
}
