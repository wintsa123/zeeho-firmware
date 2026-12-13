// 功能：功能未能确认；可见对 OPENSSL_sk_num 的调用。
// 名称：RSA_get_multi_prime_extra_count
// 地址：0x13946c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint RSA_get_multi_prime_extra_count(int param_1)

{
  uint uVar1;

  uVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x30));
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
