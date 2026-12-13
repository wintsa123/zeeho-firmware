// 功能：将调用转交给 BN_bin2bn。
// 名称：BN_get_rfc2409_prime_1024
// 地址：0x8bd2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_get_rfc2409_prime_1024(BIGNUM *param_1)

{
  BN_bin2bn(&DAT_001770a8,0x80,param_1);
  return;
}
