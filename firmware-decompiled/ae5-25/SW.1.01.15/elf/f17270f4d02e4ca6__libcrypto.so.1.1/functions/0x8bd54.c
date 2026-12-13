// 功能：将调用转交给 BN_bin2bn。
// 名称：BN_get_rfc3526_prime_2048
// 地址：0x8bd54
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_get_rfc3526_prime_2048(BIGNUM *param_1)

{
  BN_bin2bn(&DAT_001771e8,0x100,param_1);
  return;
}
